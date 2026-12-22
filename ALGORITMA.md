# Proje 1: Akıllı Kargo ve Ücret Hesaplama Motoru (C)

## 1. Girdi - İşlem - Çıktı (IPO) Tablosu

| Girdiler (Input) | İşlemler (Process) | Çıktılar (Output) |
| :--- | :--- | :--- |
| 'agirlik' (kg - ondalıklı)<br>'mesafe' (km - ondalıklı) | 1. Değerler '<- 0' mı kontrol et.<br>2. 'temelUcret = (agirlik * 15) + (mesafe * 0.50)'<br>3. Eğer 'agirlik> 10' ise 'ekUcret = 30', değilse '0'.<br>4. 'toplamUcret = temelUcret + ekUcret' | Geçersiz giriş uyarısı VEYA<br>Temel Ücret, Ek Ücret ve Toplam Tutar |

## 2. Türkçe Sözde Kod (Pseudocode)
1. BAŞLA
2. Kullanıcıdan 'agirlik' ve 'mesafe' değerlerini oku.
3. EĞER 'agirlik <= 0' VEYA 'mesafe <= 0' İSE>:
3.1. Ekrana "Hata: Ağırlık ve mesafe 0'dan büyük olmalıdır!" yaz.
3.2. PROGRAMI BİTİR.
4. DEĞİLSE:
4.1. 'temelUcret = (agirlik * 15.0) + (mesafe * 0.50)' hesapla.
4.2. EĞER 'agirlik > 10.0' İSE:
'ekUcret = 30.0'
4.3. DEĞİLSE:
'ekUcret = 0.0'
4.4. 'toplamUcret = temelUcret + ekUcret' hesapla.
4.5. Ekrana 'temelUcret', 'ekUcret' ve 'toplamUcret' değerlerini yazdır.
5. BİTİR

## 3. Mermaid Akış Diyagramı 
'''mermaid
flowchart ID
A([Başla]) --> B[/Ağırlık ve Mesafe Gir/]
B --> C{Ağırlık <= 0 veya<br>Mesafe <= 0 mı?}
C --> Evet ---> D[Hata Mesajı Yazdır]
D --> Z([Bitir])
C --> Hayır --> E[temelUcret Hesapla]
E --> F{Ağırlık > 10 kg mı?}
F --> Evet --> G[ekUcret = 30.0 TL]
F --> Hayır --> H[ekUcret = 0.0 TL]
G --> I[toplamUcret = temelUcret + ekUcret]
H --> I
I --> J[/Fatura Detaylarını Yazdır/]
J --> >
'''