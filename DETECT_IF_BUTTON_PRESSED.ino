#define BUTTON_PIN 2


void setup() {
  Serial.begin(9600);
  pinMode(BUTTON_PIN, INPUT);
  
  

}

void loop() {
  if(digitalRead(BUTTON_PIN)== HIGH){
    Serial.println("button is pressed!");  }
  else{
    Serial.println("button is not pressed!");
  }  
  delay(100);

}
