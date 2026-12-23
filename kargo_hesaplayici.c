#include <stdio.h>

int main(void){
    // 1.Degiskenlerimizi bellekte tanimliyoruz (kutularimizi hazirliyoruz)
    double agirlik = 0.0;
    double mesafe = 0.0;
    double temelUcret = 0.0;
    double ekUcret = 0.0;
    double toplamUcret = 0.0;

    printf("Kargo agirligini giriniz (kg): ");
    scanf("%lf", &agirlik);

    printf("Gidilecek mesafeyi giriniz (km): ");
    scanf("%lf", &mesafe);

    if(agirlik <= 0 || mesafe <= 0){
        printf("Hata : Agirlik ve mesafe 0'dan buyuk olmalidir!\n");
        return 1; // Hata durumunda programı sonlandırıyoruz.
    }

    temelUcret = (agirlik * 15.0) + (mesafe * 0.50);

    if(agirlik > 10.0){
        ekUcret = 30.0;
    }else{
        ekUcret = 0.0;
    }

    toplamUcret = temelUcret + ekUcret;

    printf("\n--- KARGO FATURA DETAYI ---\n");
    printf("Temel Ucret : %.2f TL\n", temelUcret);
    printf("Ek Ucret    : %.2f TL\n", ekUcret);
    printf("Toplam Tutar: %.2f Tl\n", toplamUcret);

    return 0;


}