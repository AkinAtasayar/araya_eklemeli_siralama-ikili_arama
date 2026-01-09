//Ad Soyad: Akın Atasayar
//Ogrenci NO: 2420161118
//Sertifika: https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=VP1cgr1m6Y
#include <stdio.h>

void dizi_yazdir(int dizi[], int boyut) {
    int i;
    for (i = 0; i < boyut; i++) {
        printf("%3d", dizi[i]);
    }
    printf("\n");
}

void takas(int *a, int *b) {
    int gecici = *a;
    *a = *b;
    *b = gecici;
}

void arayaeklemeli_sirala(int dizi[], int BOYUT) {
    int i, j;
    int anahtar;

    for (i = 1; i <= BOYUT - 1; i++) {
        anahtar = dizi[i];
        for (j = i - 1; j >= 0 && anahtar < dizi[j]; j--) {
            dizi[j + 1] = dizi[j];
        }
        dizi[j + 1] = anahtar;   

        printf("iter.%2d: ", i);
        dizi_yazdir(dizi, BOYUT);
    }
}

int ikili_arama(int dizi[], int BOYUT, int search, int ilk_ind, int son_ind) {
    int orta_ind = (ilk_ind + son_ind) / 2;

    if (search == dizi[orta_ind]) {
        return orta_ind;
    }
    else if (search > dizi[orta_ind] && (son_ind - ilk_ind) > 0) {
        return ikili_arama(dizi, BOYUT, search, orta_ind + 1, son_ind);
    }
    else if (search < dizi[orta_ind] && (son_ind - ilk_ind) > 0) {
        return ikili_arama(dizi, BOYUT, search, ilk_ind, orta_ind - 1); 
    }
    else {
        return -1;
    }
}

int main() {
    int A[] = {76, 32, 50, 68, 4, 9, 38, 18, 77, 69, 1};
    int N = sizeof(A) / sizeof(A[0]);
    int aranan, sonuc;

    dizi_yazdir(A, N);

    arayaeklemeli_sirala(A, N);

    dizi_yazdir(A, N);

    printf("arama yapmak istediginiz deger: ");
    scanf("%d", &aranan);

    sonuc = ikili_arama(A, N, aranan, 0, N - 1);

    if (sonuc == -1) {
        printf("aradiginiz sonuc bulunamadi");
    }
    else {
        printf("%d degeri dizinin %d indisinde bulundu", aranan, sonuc);
    }

    return 0;
}
