#include <DHTesp.h>
#include "thingProperties.h"


DHTesp dht;


void setup() {
 
  Serial.begin(9600);
  delay(1500); 

  initProperties();

  // Connect to Arduino IoT Cloud
  ArduinoCloud.begin(ArduinoIoTPreferredConnection);
  
  
  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();

  dht.setup(4,DHTesp::DHT11);
  
}

void loop() {
  ArduinoCloud.update();
  // Your code here 

  dht11_Temperatura = dht.getTemperature();
  dht11_Humedad = dht.getHumidity();
  
}


