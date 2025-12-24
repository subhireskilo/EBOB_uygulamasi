#include <stdio.h>

/**
 * Bu program kullanicidan alinan iki sayinin En Büyük Ortak Bölenini (EBOB) hesaplar.
 */

int main() {
    // Degisken tanimlamalari
    int sayi1, sayi2, kucukOlan, i, ebob = 1;

    // Kullanicidan veri girisi
    printf("Lutfen iki sayi giriniz: ");
    scanf("%d %d", &sayi1, &sayi2);

    // Döngü sinirini belirlemek için küçük olan sayiyi buluyoruz
    if (sayi1 > sayi2) {
        kucukOlan = sayi2;
    } else {
        kucukOlan = sayi1;
    }

    // 1'den küçük olan sayiya kadar tüm sayilari test ediyoruz
    printf("Ortak bolenler: ");
    for (i = 1; i <= kucukOlan; i++) {
        // Eger her iki sayi da 'i' degerine tam bölünüyorsa
        if ((sayi1 % i == 0) && (sayi2 % i == 0)) {
            printf("%d ", i); // Ortak bölenleri ekrana yazdirir
            ebob = i;         // Her yeni ortak bölen 'ebob' degiskenini günceller
        }
    }

    // Sonucu yazdiriyoruz
    printf("\nGirdiginiz iki sayinin EBOB'u: %d\n", ebob);

    return 0;
}
