// this is my 1st IOT program
// global declaration 
#define my_LED 4

void setup() {
  
  pinMode( my_LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
 // LED ON
 digitalWrite(my_LED, HIGH);
 Serial.println("LED turns ON");
 delay(1000);

 // LED OFF
 digitalWrite(my_LED, LOW);
 Serial.println("LED turns OFF");
 delay(1000);
}
