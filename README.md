# Relay 1-Channel 5V — optocoupler-isolated switch

Sample sketch for the **[1-Channel 5V Relay Module with Optocoupler](https://circuit.rocks/products/relay-module-channel-5v-with-optocoupler-projects-arduino-compatible)**, sold by [Circuitrocks](https://circuit.rocks/).

Toggles a relay ON and OFF every 2 seconds. **No external library required.** Serves as the "hello world" for anything you want to switch on and off from a microcontroller — lamps, motors, pumps, DC loads.

## What you need

- 1x 1-channel 5 V relay module
- 1x Arduino Uno (or compatible)
- 3x jumper wires
- Something to switch (an LED with battery, a small DC motor, whatever)

## Wiring

**Logic side (Arduino ↔ relay):**

| Relay pin | Arduino Uno pin |
|-----------|-----------------|
| VCC       | 5V              |
| GND       | GND             |
| IN        | D7              |

**Load side (screw terminals):**

- **COM** = common terminal (always connected to the switched load's power line).
- **NO** = normally open (closes to COM when relay is energized).
- **NC** = normally closed (opens from COM when relay is energized).

Wire your load through COM → NO for "on when triggered" behavior. Wire through COM → NC for "off when triggered".

## Active LOW vs Active HIGH

**Most cheap 3-pin optocoupler relay modules are ACTIVE LOW** — `IN` goes LOW to energize the relay. If yours is active-HIGH instead (some 5-pin modules), swap `RELAY_ON` and `RELAY_OFF` in the sketch.

Quick test: after upload, if the relay clicks OFF when the sketch says "ON", flip the constants.

## How to use

1. Wire per the tables. Don't connect the load yet.
2. Open `relay-1ch.ino` in the Arduino IDE.
3. Select **Tools → Board → Arduino Uno** and the correct COM port.
4. Click **Upload**.
5. Open **Tools → Serial Monitor**, baud rate **9600**.
6. The relay clicks + module LED toggles every 2 seconds.
7. Once you see it working, connect a low-voltage DC load through COM/NO and try again.

## Mains AC — read this before switching mains

The load side can carry mains voltage (240 VAC in PH). If that's your target:

- Use a fully enclosed relay module rated for your mains voltage.
- Use appropriate-gauge wire (16 AWG or thicker for anything >5 A).
- Never touch the load side while it's energized.
- Consider an all-in-one smart plug (Sonoff Basic, Shelly Plus 1) rather than a bare Arduino — the manufacturer has handled the isolation for you.

The relay itself typically handles 10 A at 250 VAC or 10 A at 30 VDC. Check the label on the black cube for exact ratings.

## Datasheet

[Relay 1-Channel 5V pinout & wiring (circuit.rocks)](https://circuit.rocks/products/relay-module-channel-5v-with-optocoupler-projects-arduino-compatible)

## Troubleshooting

- **Relay clicks OFF when sketch says ON, and vice versa** — your module is the opposite polarity. Swap `RELAY_ON` / `RELAY_OFF` constants.
- **Relay clicks but load doesn't switch** — load-side wiring is wrong. COM must be in the current path. Check with a multimeter.
- **Arduino resets when relay clicks** — inductive kickback from the relay coil is browning out the Arduino. Add a decoupling cap (100 nF ceramic + 100 µF electrolytic) across VCC/GND at the module, or power the module from a separate 5 V supply.
- **Relay chatters (clicks rapidly)** — VCC is too low (module needs ~5 V, not 3.3 V). Use a 3.3 V → 5 V level shifter, or use a mechanical-relay module rated for 3.3 V control.

## License

MIT — see [LICENSE](LICENSE).

## Got stuck?

Drop by [circuit.rocks](https://circuit.rocks/) — happy to help our customers get their modules working.
