#include <dht.h>

#define dhtPin 12
#define relayPin1 11
#define relayPin2 10

dht mydht;

void setup() {
    pinMode(relayPin1, OUTPUT);
    pinMode(relayPin2, OUTPUT);

    Serial.begin(9600);
}

void loop() {

    // Temperature 
    if (temperature_data() >= 28.00) {
        digitalWrite(relayPin1, HIGH);
    }
    if (temperature_data() < 28.00) {
        digitalWrite(relayPin1, LOW);
    }

    // Humidity
    if (humidity_data() < 80) {
        digitalWrite(relayPin2, HIGH);
    }
    if(humidity_data() >=80) {
        digitalWrite(relayPin2, LOW);
    }

    //Delay Function
    delay(1000);
}


// Encapsulated Functions
float temperature_data() {
    int data = mydht.read11(dhtPin);

    float t = mydht.temperature;

    return t;
}

float humidity_data() {
    int data = mydht.read11(dhtPin);

    float h = mydht.humidity;

    return h;
}
