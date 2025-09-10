#include <stdio.h>

int main() {
    int jam, menit, total_menit;

    printf("\nProgram konversi jam ke menit\n");
    printf("Masukkan jam dan menit (jj:mm) = ");
    scanf("%d:%d", &jam, &menit);

    printf("================ HASIL TOTAL ==============\n");

    total_menit = jam * 60 + menit;

    printf("Jam %02d:%02d adalah setara dengan %d menit\n\n", jam, menit, total_menit);

    return 0;
}
