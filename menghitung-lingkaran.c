
#include <stdio.h>

float keliling(float r) {
    float pi = 3.14;
    return 2 * pi * r;
}

float luas(float r) {
    float pi = 3.14;
    return pi * r * r;
}

float volume(float r) {
    float pi = 3.14;
    return (4.0/3.0) * pi * r * r * r;
}

int main() {
    int pilihan;
    float r;

    printf("-------PERHITUNGAN LINGKARAN-------\n");
    printf("1. Keliling\n");
    printf("2. Luas\n");
    printf("3. Volume (Bola)\n");
    printf("Pilih (1/2/3): ");
    scanf("%d", &pilihan);

    printf("Masukkan jari-jari: ");
    scanf("%f", &r);

    if (pilihan == 1) {
        printf("Keliling = %.2f\n", keliling(r));
    } 
    else if (pilihan == 2) {
        printf("Luas = %.2f\n", luas(r));
    } 
    else if (pilihan == 3) {
        printf("Volume bola = %.2f\n", volume(r));
    } 
    else {
        printf("Pilihan tidak valid!\n");
    }

    return 0;
}