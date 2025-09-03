// CONNECT TO TEMPERATURE AND HUMIDITY SYSTEM
#include <dht.h>

#define dhtPin 11
#define relayPin 13

// Variable definition for DHT11 Library (similar to the servo decleration)
dht mydht;

void setup() {

  // Relay
  pinMode(relayPin, OUTPUT);

  Serial.begin(9600);

}

void loop() {
  // Read and store sensor data
  int data = mydht.read11(dhtPin);

  // Categorize and define temperature and humidity respectively
  float t = mydht.temperature;
  float h = mydht.humidity;


  // Sensor value to relay connection

  if (t >= 28.00) {
    digitalWrite(relayPin, HIGH);
  }

  delay(1000);

  if (t < 27.99) {
    digitalWrite(relayPin, LOW);
  }

  delay(1000);

   //Print Temperature on 1 line
  Serial.print("Temperature = ");
  Serial.print(t);
  Serial.print("˚C | ");

  //Print Humidity on another line
  Serial.print("Humidity = ");
  Serial.print(h);
  Serial.println("%");
}





