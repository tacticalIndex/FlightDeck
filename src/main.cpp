#include <Arduino.h>

void setup() {
    Serial.begin(115200);
    delay(1000);

    Serial.println();
    Serial.println("==============================");
    Serial.println("       FLIGHTWALL DIY");
    Serial.println("       System Starting");
    Serial.println("==============================");
}

void loop() {
    Serial.println("FlightWall is running!");
    delay(5000);
}
