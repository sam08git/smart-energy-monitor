#include <stdio.h>
#include <assert.h>
#include <math.h>
#include <stdbool.h>
typedef struct { double wh, previous_w, previous_s; bool started; } Energy;
bool update(Energy *e, double seconds, double watts) {
  if (!isfinite(seconds) || !isfinite(watts) || seconds < 0 || watts < 0) return false;
  if (e->started) {
    if (seconds <= e->previous_s) return false;
    e->wh += (e->previous_w + watts) * 0.5 * (seconds-e->previous_s)/3600.0;
  }
  e->previous_w=watts; e->previous_s=seconds; e->started=true;
  return true;
}
int main(void) {
  Energy e={0};
  assert(update(&e,0,100)); assert(update(&e,1800,100));
  assert(update(&e,3600,100)); assert(fabs(e.wh-100)<1e-9);
  assert(!update(&e,3600,100)); assert(!update(&e,7200,-1));
  printf("Energy: %.2f Wh (tests passed)\n",e.wh); return 0;
}
