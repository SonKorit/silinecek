#include <stdio.h>
#include <stdlib.h>

// Mikayil Hakki Cakir
// Ogrenci Numarasi = 2420161080
// BTK Akademi Sertifika Baglantisi = https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=ax1hr0VEDZ

void dizi_yazdir(int dizi[], int BOYUT) {
    for (int i = 0; i < BOYUT; i++) {
        printf("%3d", dizi[i]);
    }
    printf("\n");
}

void takas(int *ap, int *bp) {
    int gecici = *ap;
    *ap = *bp;
    *bp = gecici;
}

void baloncuk_sirala(int dizi[], int BOYUT) {
    for (int i = 1; i < BOYUT; i++) {
        for (int j = 0; j < BOYUT - 1; j++) {
            if (dizi[j] > dizi[j + 1]) {
                takas(dizi + j, dizi + j + 1);
            }
        }
        dizi_yazdir(dizi, BOYUT);
    }
}

int ikili_arama(int dizi[], int BOYUT, int hedef) {
    int sol = 0, sag = BOYUT - 1;
    while (sol <= sag) {
        int orta = sol + (sag - sol) / 2;
        if (dizi[orta] == hedef) return orta;
        else if (dizi[orta] < hedef) sol = orta + 1;
        else sag = orta - 1;
    }
    return -1;
}

int main(void) {
    int A[] = {98, 41, 60, 58, 8, 5, 48, 15, 72, 69, 52, 3};
    int N = sizeof(A) / sizeof(A[0]);

    dizi_yazdir(A, N);
    baloncuk_sirala(A, N);
    dizi_yazdir(A, N);

    int hedef;
    printf("Aranacak sayiyi giriniz: ");
    scanf("%d", &hedef);

    int sonuc = ikili_arama(A, N, hedef);
    if (sonuc != -1)
        printf("%d bulundu! Indeks: %d\n", hedef, sonuc);
    else
        printf("%d bulunamadi.\n", hedef);

    return 0;
}