#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) 
        if (*(arr + i) == x) count++;
    return count;
}

int main() {
    int n, x;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    printf("So lan xuat hien: %d\n", countValue(arr, n, x));
    
    return 0;
}
