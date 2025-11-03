#include <stdio.h>
#include <stdbool.h>

// Ham kiem tra so nguyen to
bool laSoNguyenTo(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int n;

    // Nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    int tong = 0;

    // Nhap cac phan tu va tinh tong cac so nguyen to
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);

        if (laSoNguyenTo(a[i])) {
            tong += a[i];
        }
    }
    printf("\n");
    
    printf("Cac so nguyen to trong mang la: %d\n", n);

    // In ket qua
    printf("\nTong cac so nguyen to = %d\n", tong);

    return 0;
}