# Arduino ile Ayarlanabilir Gece Lambası

## Proje Hakkında

Bu projede Arduino Uno ve potansiyometre kullanılarak LED parlaklığı ayarlanabilen bir gece lambası devresi tasarlanmıştır.

Potansiyometre çevrildiğinde Arduino, analog giriş üzerinden aldığı değeri işler ve PWM çıkışları aracılığıyla LED'lerin parlaklığını değiştirir.

Proje Tinkercad ortamında tasarlanmış ve simülasyon üzerinde test edilmiştir.

## Kullanılan Malzemeler

- Arduino Uno
- Potansiyometre
- Kırmızı LED
- Sarı LED
- Yeşil LED
- Dirençler
- Breadboard
- Jumper kablolar

## Pin Bağlantıları

- Potansiyometre orta bacağı: A0
- Kırmızı LED: 3
- Sarı LED: 5
- Yeşil LED: 6

## Projenin Çalışma Mantığı

1. Potansiyometreden 0–1023 aralığında analog değer okunur.
2. `map()` fonksiyonu ile bu değer 0–255 aralığına dönüştürülür.
3. `analogWrite()` fonksiyonu kullanılarak LED parlaklıkları ayarlanır.
4. Potansiyometre çevrildikçe üç LED'in parlaklığı birlikte artar veya azalır.
5. Potansiyometreden okunan değerler Seri Monitör üzerinden görüntülenebilir.

## Kullanılan Teknolojiler ve Fonksiyonlar

- Arduino
- C/C++
- Tinkercad
- `analogRead()`
- `analogWrite()`
- `map()`
- PWM (Pulse Width Modulation)

## Proje Görseli

![Ayarlanabilir Gece Lambası Devresi](images/devre_seması.png)

## Proje Dosyaları

- `code/ayarlanabilir_gece_lambasi.ino` – Arduino kaynak kodu
- `images/devre_semasi.png` – Devre şeması

