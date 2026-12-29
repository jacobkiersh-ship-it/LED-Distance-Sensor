int echo = 13;
int trig = 12;
int LED1 = 2;
int LED2 = 4;
int LED3 = 7;
int LED4 = 9;

int duration = 0;
int distance = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trig,HIGH);
  delay(500);
  digitalWrite(trig,LOW);
  

  duration = pulseIn(echo,HIGH);
  distance = (duration/2)/28.5;
  if (distance < 0){
    digitalWrite(LED4, HIGH);
    delay(250);
    digitalWrite(LED4, LOW);
  }
  else if (distance<15){
    digitalWrite(LED3, HIGH);
    delay(250);
    digitalWrite(LED3, LOW);
  }
  else if (distance >= 15 && distance < 30){
    digitalWrite(LED2, HIGH);
    delay(250);
    digitalWrite(LED2, LOW);
  }
  else{
    digitalWrite(LED1, HIGH);
    delay(250);
    digitalWrite(LED1, LOW);
  }
  

  Serial.println(distance);
}
