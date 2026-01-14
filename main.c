// Serhat Doğruyol
// 2320161065
// https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=VP1cgrVgvb

#include <stdio.h>

int main() {

    int dizi[] = {30, 58, 43, 61, 105, 246, 67 };
    int n = 7;


    int i, j;
    int minIndex;
    int temp;

    for (i = 0; i < n - 1; i++) {
        minIndex = i;

        for (j = i + 1; j < n; j++) {
            if (dizi[j] < dizi[minIndex]) {
                minIndex = j;
            }
        }

        temp = dizi[i];
        dizi[i] = dizi[minIndex];
        dizi[minIndex] = temp;
    }

    int aranan;
    printf("Aranacak sayiyi giriniz: ");
    scanf("%d", &aranan);

 int low = 0;
int high = n - 1;
int mid;
int index = -1;

 while (low <= high) {
    mid = (low + high) / 2;

    if (dizi[mid] == aranan) {
        index = mid;
        break;
    }
    else if (aranan < dizi[mid]) {
        high = mid - 1;
    }
    else {
        low = mid + 1;
    }
}

if (index != -1) {
    printf("Sayi bulundu. Indis: %d\n", index);
} else {
    printf("Sayi bulunamadi.\n");
}



    return 0;
}
