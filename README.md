

\# Akıllı Asansör Doluluk Tahmini ve Optimizasyon Sistemi



\## Proje Hakkında



Bu proje, görüntü işleme ve yapay zekâ tekniklerinden yararlanarak asansör kabinlerinin doluluk oranını tahmin etmeyi ve gelen çağrılar doğrultusunda en uygun asansörü belirlemeyi amaçlayan bir bitirme projesidir.



Sistem, görüntüler üzerinden asansör içerisindeki dolu alanı analiz ederek doluluk yüzdesini hesaplar. Elde edilen veriler; asansörün mevcut konumu, hareket yönü ve ağırlık kapasitesi gibi kriterlerle birlikte değerlendirilerek uygun asansörün seçilmesini sağlar.



Proje kapsamında gerçek zamanlı sistemin çalışma mantığı demo verileri ve test görüntüleri üzerinden gerçekleştirilmiştir.



\## Kullanılan Teknolojiler



\- Python

\- YOLOv8 (Object Detection \& Segmentation)

\- OpenCV

\- NumPy

\- MQTT

\- Mosquitto

\- Node-RED

\- Arduino



\## Projenin Çalışma Mantığı



1\. Asansör kabinine ait görüntüler sisteme aktarılır.

2\. YOLOv8 ve görüntü işleme teknikleri kullanılarak kabin içerisindeki nesneler ve dolu alan analiz edilir.

3\. Zemin maskesi yardımıyla asansörün kullanılabilir alanı belirlenir.

4\. Doluluk yüzdesi hesaplanır.

5\. Asansörlerin doluluk oranı, konumu, hareket yönü ve ağırlık kapasitesi değerlendirilir.

6\. Karar mekanizması en uygun asansörü belirler.

7\. MQTT üzerinden karar ve doluluk bilgileri iletilir.

8\. Arduino ve Node-RED üzerinden donanım kontrolü ve görselleştirme gerçekleştirilir.



\## Proje Modülleri



\- \*\*Görüntü İşleme:\*\* YOLOv8 ve OpenCV ile doluluk analizi.

\- \*\*Maskeleme:\*\* Asansör zemin alanının belirlenmesi.

\- \*\*Karar Mekanizması:\*\* Doluluk, yön, konum ve ağırlık kriterlerine göre asansör seçimi.

\- \*\*MQTT Haberleşmesi:\*\* Sistem bileşenleri arasında veri aktarımı.

\- \*\*Donanım Kontrolü:\*\* Arduino üzerinden asansör durum göstergelerinin kontrolü.

\- \*\*Görselleştirme:\*\* Node-RED ile sistem bilgilerinin görüntülenmesi.



\## Önemli Not



Bu çalışma bir bitirme projesi ve demo uygulamasıdır. Analiz ve karar mekanizması test görüntüleri ve senaryo verileri üzerinden gerçekleştirilmiştir. Gerçek zamanlı kamera verisi ve fiziksel asansör entegrasyonu, sistemin geliştirilmesi için sonraki aşamalar olarak değerlendirilebilir.



