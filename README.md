# Embedded C Energy Monitor

Integrates timestamped real-power samples in watts using trapezoidal integration. Includes a host demo and assertions.

## Run

```sh
cc -std=c11 -Wall -Wextra -Werror energy.c -lm -o /tmp/energy-demo && /tmp/energy-demo
```

## Architecture

Input → validation / processing → output

## Files

- `energy.c`

## Scope and limitations

Synthetic low-voltage/software demonstration only. No mains connection, ADC or sensor integration. Not a revenue-grade meter. Hardware untested.

## Status

Independent learning portfolio prototype. See test instructions above. No employer material or claimed hardware validation.

[Engineering validation report](https://github.com/sam08git/sam08git/blob/main/VALIDATION.md)
