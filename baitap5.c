#include <stdio.h>

int main() {
    int n;

    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; 
    int i;

    
    for (i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu arr[%d] (so le): ", i);
            scanf("%d", &arr[i]);
            if (arr[i] % 2 == 0) {
                printf("Gia tri vua nhap la so chan, vui long nhap lai!\n");
            }
        } while (arr[i] % 2 == 0);
    }

    
    printf("\nCac phan tu so le trong mang la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

