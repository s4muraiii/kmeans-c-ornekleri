#include <stdio.h>

int main(void) {
    const char *ad[] = {"Urun A", "Urun B", "Urun C", "Urun D", "Urun E", "Urun F"};
    double veri[] = {100, 800, 150, 750, 120, 900}; /* Ornek fiyatlar */
    double merkez[2] = {veri[0], veri[1]};
    int grup[6] = {-1, -1, -1, -1, -1, -1};

    for (int tur = 0; tur < 20; tur++) {
        double toplam[2] = {0, 0};
        int adet[2] = {0, 0}, degisti = 0;

        for (int i = 0; i < 6; i++) {
            double d0 = veri[i] - merkez[0], d1 = veri[i] - merkez[1];
            int k = (d0 * d0 <= d1 * d1) ? 0 : 1;
            if (grup[i] != k) degisti = 1;
            grup[i] = k;
            toplam[k] += veri[i];
            adet[k]++;
        }

        for (int k = 0; k < 2; k++)
            if (adet[k] > 0) merkez[k] = toplam[k] / adet[k];
        if (!degisti) break;
    }

    for (int i = 0; i < 6; i++)
        printf("%s -> Kume %d\n", ad[i], grup[i] + 1);
    return 0;
}

