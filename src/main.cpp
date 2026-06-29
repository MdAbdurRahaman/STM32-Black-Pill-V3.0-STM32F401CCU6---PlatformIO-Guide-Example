#include <Arduino.h>

// The onboard LED on the STM32F411 Black Pill is connected to PC13
// Note: It is active-low, meaning LOW turns it ON and HIGH turns it OFF.
#define LED_PIN PC13

void setup() {
  // Initialize the digital pin as an output
  pinMode(LED_PIN, OUTPUT);
  // Initialize USB Serial communication
  Serial.begin(115200);
}

void loop() {
  Serial.println("--- Sending SOS Signal ---");

  // 3 Short Blinks (S)
  Serial.print("S ");
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED_PIN, LOW);   // Turn ON
    delay(200);
    digitalWrite(LED_PIN, HIGH);  // Turn OFF
    delay(200);
  }

  delay(200); // Gap between letters

  // 3 Long Blinks (O)
  Serial.print("O ");
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED_PIN, LOW);   // Turn ON
    delay(600);
    digitalWrite(LED_PIN, HIGH);  // Turn OFF
    delay(200);
  }

  delay(200); // Gap between letters

  // 3 Short Blinks (S)
  Serial.println("S");
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED_PIN, LOW);   // Turn ON
    delay(200);
    digitalWrite(LED_PIN, HIGH);  // Turn OFF
    delay(200);
  }

  // 2-second pause before repeating the SOS sequence
  delay(2000);
}
