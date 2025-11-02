#include <stdio.h>

int main() {
    int n;

    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];  
    int i, coSoChan = 0;

    
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    
    printf("Cac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coSoChan = 1;
        }
    }


    if (coSoChan == 0) {
        printf("\nMang khong chua so chan.\n");
    } else {
        printf("\n");
    }

    return 0;
}

