int line1 = A1;
int line2 = A2;
int line3 = A3;
int line4 = A4;
int line5 = A5;

int ena = 5;
int enb = 6;
int dc1 = 2;
int dc2 = 3;
int dc3 = 4;
int dc4 = 7;
void re_phai();
void re_trai();
void dung_lai();
void di_toi();

int sensor[5] = {0, 0, 0, 0, 0};
void setup() {
  Serial.begin(9600);
  pinMode(line1, INPUT);
  pinMode(line2, INPUT);
  pinMode(line3, INPUT);
  pinMode(line4, INPUT);
  pinMode(line5, INPUT);

  pinMode(ena, OUTPUT);
  pinMode(enb, OUTPUT);
  pinMode(dc1, OUTPUT);
  pinMode(dc2, OUTPUT);
  pinMode(dc3, OUTPUT);
  pinMode(dc4, OUTPUT);

  analogWrite(ena, 255);
  analogWrite(enb, 255);
  delay(2000);
}

void loop() {

  sensor[0] = digitalRead(line1);
  sensor[1] = digitalRead(line2);
  sensor[2] = digitalRead(line3);
  sensor[3] = digitalRead(line4);
  sensor[4] = digitalRead(line5);

  if ((sensor[0] == 0) && (sensor[1] == 1) && (sensor[2] == 1) && (sensor[3] == 1) && (sensor[4] == 1)){  // lệch trái 1
      analogWrite(ena, 90);
      re_trai();
      analogWrite(enb,255); 
      Serial.println("rẽ trái");
   }  
  else  if ((sensor[0] == 1) && (sensor[1] == 0) && (sensor[2] == 1) && (sensor[3] == 1) && (sensor[4] == 1)){  // lệch trái 2 // đi tới
     analogWrite(ena, 255);
     di_toi();
     analogWrite(enb,255);
     Serial.println("đi tới");
  }
  
   
  else if ((sensor[0] == 1) && (sensor[1] == 1) && (sensor[2] == 1) && (sensor[3] == 1) && (sensor[4] == 0)){    // lệch phải 5
      analogWrite(ena,255);
      re_phai();
      analogWrite(enb,90); 
      Serial.println("rẽ phải");
  }
    
  else if ((sensor[0] == 1) && (sensor[1] == 1) && (sensor[2] == 1) && (sensor[3] == 0) && (sensor[4] == 1)){  // lệch phải 4 // đi tới
    analogWrite(ena, 255);
    di_toi();
    analogWrite(enb,255); 
    Serial.println("đi tới");
  }  
  else if ((sensor[0] == 0) && (sensor[1] == 0) && (sensor[2] == 0) && (sensor[3] == 0) && (sensor[4] == 0)){ //dừng lại
    dung_lai();
    Serial.println("Dừng");
  } 
  else if ((sensor[0] == 1) && (sensor[1] == 1) && (sensor[2] == 0) && (sensor[3] == 1) && (sensor[4] == 1)){  // đi tới
    analogWrite(ena,255);
    di_toi();
    analogWrite(enb,255);
    Serial.println("đi tới");
  }
    else if ((sensor[0] == 0) && (sensor[1] == 0) && (sensor[2] == 1) && (sensor[3] == 1) && (sensor[4] == 1)){ //lệch trái 2 cảm biến
      analogWrite(ena, 255);
      re_phai();
      analogWrite(enb,0); 
      Serial.println("lệch trái 2 cảm biến");
   }  
  else if ((sensor[0] == 0) && (sensor[1] == 0) && (sensor[2] == 0) && (sensor[3] == 1) && (sensor[4] == 1)){ //lệch trái 3 cảm biến
      analogWrite(ena, 0);
      re_trai();
      analogWrite(enb,255); 
      Serial.println("lệch trái 3 cảm biến");
   }
   else if ((sensor[0] == 0) && (sensor[1] == 0) && (sensor[2] == 0) && (sensor[3] == 0) && (sensor[4] == 1)){ //lệch trái 4 cảm biến
      analogWrite(ena, 0);
      re_trai();
      analogWrite(enb,255); 
      Serial.println("lệch trái 4 cảm biến");
   }
   else if ((sensor[0] == 1) && (sensor[1] == 1) && (sensor[2] == 1) && (sensor[3] == 0) && (sensor[4] == 0)){ //lệch phải 2 cảm biến
      analogWrite(ena,0);
      re_phai();
      analogWrite(enb,255); 
      Serial.println("lệch phải 2 cảm biến");
   } 
   else if ((sensor[0] == 1) && (sensor[1] == 1) && (sensor[2] == 0) && (sensor[3] == 0) && (sensor[4] == 0)){ //lệch phải 3 cb
      analogWrite(ena,0);
      re_trai();
      analogWrite(enb,255); 
      Serial.println("lệch phải 3 cảm biến");
   } 
   else if ((sensor[0] == 1) && (sensor[1] == 0) && (sensor[2] == 0) && (sensor[3] == 0) && (sensor[4] == 0)){ //lệch phải 4 cb``
      analogWrite(ena,255);
      re_phai();
      analogWrite(enb,0); 
      Serial.println("lệch phải 4 cảm biến");
   } 
}
void di_toi(){
  digitalWrite(dc1,HIGH);
  digitalWrite(dc2,LOW);
  digitalWrite(dc3,HIGH);
  digitalWrite(dc4,LOW);
}
void dung_lai(){
  digitalWrite(dc1,LOW);
  digitalWrite(dc2,LOW);
  digitalWrite(dc3,LOW);
  digitalWrite(dc4,LOW);
}
void re_trai(){
  digitalWrite(dc1,LOW);
  digitalWrite(dc2,HIGH);
  digitalWrite(dc3,HIGH);
  digitalWrite(dc4,LOW);
}
void re_phai(){
  digitalWrite(dc1,HIGH);
  digitalWrite(dc2,LOW);
  digitalWrite(dc3,LOW);
  digitalWrite(dc4,HIGH);
}