/*
 * 1-Channel 5V Relay Module Demo
 * -------------------------------
 * Switches a 5 V relay module on and off from an Arduino. No external
 * library required.
 *
 * Target board: Arduino Uno (or any 5V Arduino)
 * Wiring (typical 3-pin optocoupler-isolated relay module):
 *   Relay VCC -> Arduino 5V
 *   Relay GND -> Arduino GND
 *   Relay IN  -> Arduino D7
 *
 *   Load side (screw terminals):
 *   COM   = common
 *   NO    = normally open  (closes on trigger)
 *   NC    = normally closed (opens on trigger)
 *
 * !! IMPORTANT — most 5V relay modules are ACTIVE LOW. IN goes LOW to
 *    energize the relay, HIGH to release. If your module is active-HIGH
 *    instead, flip HIGH/LOW below.
 *
 * !! MAINS AC WARNING — the load side can carry mains voltage. If you
 *    switch mains, use a properly enclosed relay module, correct-gauge
 *    wire, and understand mains safety. Low-voltage DC loads (motor,
 *    LED strip, buzzer) are the safe use case for learning.
 *
 * (c) 2026 Circuitrocks. Released under the MIT License.
 * https://github.com/circuitrocks
 */

const uint8_t RELAY_PIN = 7;

// Change to HIGH/LOW depending on your module. Most cheap 3-pin modules
// with SRD-05VDC-SL-C relay + optocoupler are ACTIVE LOW.
const uint8_t RELAY_ON  = LOW;
const uint8_t RELAY_OFF = HIGH;

void setup() {
  Serial.begin(9600);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, RELAY_OFF);   // start OFF
  Serial.println(F("Relay demo — toggles every 2 seconds."));
}

void loop() {
  Serial.println(F("Relay ON  (LED on module lights, NO closed)"));
  digitalWrite(RELAY_PIN, RELAY_ON);
  delay(2000);

  Serial.println(F("Relay OFF (LED off, NO open)"));
  digitalWrite(RELAY_PIN, RELAY_OFF);
  delay(2000);
}
