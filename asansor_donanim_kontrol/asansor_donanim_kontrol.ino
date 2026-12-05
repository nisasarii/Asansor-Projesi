// --- NAZLICAN & NİSA ASANSÖR NİHAİ DONANIM KODU ---
// Sizin çıkarttığınız tam pin listesine göre eşleme:
const int a1_yesil   = 26;
const int a1_kirmizi = 28;

const int a2_yesil   = 24;
const int a2_kirmizi = 30;

const int a3_yesil   = 22;
const int a3_kirmizi = 32;

void setup() {
  Serial.begin(9600); // Node-RED ile haberleşme hızı
  
  // Tüm pinleri çıkış yapıyoruz
  pinMode(a1_yesil, OUTPUT);   pinMode(a1_kirmizi, OUTPUT);
  pinMode(a2_yesil, OUTPUT);   pinMode(a2_kirmizi, OUTPUT);
  pinMode(a3_yesil, OUTPUT);   pinMode(a3_kirmizi, OUTPUT);
  
  // Başlangıçta jüri öncesi hepsi temiz (sönük) başlasın
  digitalWrite(a1_yesil, LOW);   digitalWrite(a1_kirmizi, LOW);
  digitalWrite(a2_yesil, LOW);   digitalWrite(a2_kirmizi, LOW);
  digitalWrite(a3_yesil, LOW);   digitalWrite(a3_kirmizi, LOW);
}

void loop() {
  if (Serial.available() > 0) {
    char komut = Serial.read();
    
    // 1. ASANSÖR
    if (komut == 'A') { 
      digitalWrite(a1_yesil, HIGH);  digitalWrite(a1_kirmizi, LOW); 
    } else if (komut == 'a') { 
      digitalWrite(a1_yesil, LOW);   digitalWrite(a1_kirmizi, HIGH); 
    }
    
    // 2. ASANSÖR
    else if (komut == 'B') { 
      digitalWrite(a2_yesil, HIGH);  digitalWrite(a2_kirmizi, LOW); 
    } else if (komut == 'b') { 
      digitalWrite(a2_yesil, LOW);   digitalWrite(a2_kirmizi, HIGH); 
    }
    
    // 3. ASANSÖR
    else if (komut == 'C') { 
      digitalWrite(a3_yesil, HIGH);  digitalWrite(a3_kirmizi, LOW); 
    } else if (komut == 'c') { 
      digitalWrite(a3_yesil, LOW);   digitalWrite(a3_kirmizi, HIGH); 
    }
  }
}