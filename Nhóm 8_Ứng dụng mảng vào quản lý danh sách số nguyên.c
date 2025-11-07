#include <stdio.h>
#include <math.h>
#include <stdbool.h> 

#define MAX 100

// Hàm kiểm tra số nguyên tố
bool laNguyenTo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++)
        if (n % i == 0)
            return false;
    return true;
}

// Hàm nhập mảng
void nhapMang(int a[], int *n) {
    printf("Nhập số lượng phần tử: ");
    scanf("%d", n);
    printf("Nhập các phần tử:\n");
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

// Hàm xuất mảng
void xuatMang(int a[], int n) {
    printf("Danh sách số: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Kiểm tra có số nguyên tố không, in vị trí
void kiemTraNguyenTo(int a[], int n) {
    int co = 0;
    printf("Vị trí các số nguyên tố: ");
    for (int i = 0; i < n; i++) {
        if (laNguyenTo(a[i])) {
            printf("%d ", i);
            co = 1;
        }
    }
    if (!co)
        printf("\nKhông có số nguyên tố nào trong danh sách.\n");
    else
        printf("\n");
}

// Liệt kê các số nguyên tố
void lietKeNguyenTo(int a[], int n) {
    int co = 0;
    printf("Các số nguyên tố trong danh sách: ");
    for (int i = 0; i < n; i++) {
        if (laNguyenTo(a[i])) {
            printf("%d ", a[i]);
            co = 1;
        }
    }
    if (!co)
        printf("Không có số nguyên tố nào.");
    printf("\n");
}

// Xóa tất cả số 0
void xoaSo0(int a[], int *n) {
    int j = 0;
    for (int i = 0; i < *n; i++) {
        if (a[i] != 0)
            a[j++] = a[i];
    }
    *n = j;
    printf("Danh sách sau khi xóa các số 0: ");
    xuatMang(a, *n);
}

// Sắp xếp tăng dần
void sapXepTangDan(int a[], int n) {
    printf("Chức năng trống.\n");
}

// Kiểm tra 3 phần tử liên tiếp có tạo Fibonacci khong?
void kiemTraFibonacci(int a[], int n) {
    printf("Chức năng trống.\n");
}

// Menu chính
int main() {
    int a[MAX];
    int n = 0;
    int chon;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Tạo danh sách số\n");
        printf("2. Kiểm tra số nguyên tố trong danh sách\n");
        printf("3. Liệt kê các số nguyên tố\n");
        printf("4. Xóa tất cả số 0\n");
        printf("5. Sắp xếp danh sách tăng dần \n");
        printf("6. Kiểm tra tỉ lệ Fibonacci \n");
        printf("0. Thoát chương trình\n");
        printf("==========================\n");
        printf("Nhập lựa chọn: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1:
                nhapMang(a, &n);
                xuatMang(a, n);
                break;
            case 2:
                kiemTraNguyenTo(a, n);
                break;
            case 3:
                lietKeNguyenTo(a, n);
                break;
            case 4:
                xoaSo0(a, &n);
                break;
            case 5:
                sapXepTangDan(a, n);
                break;
            case 6:
                kiemTraFibonacci(a, n);
                break;
            case 0:
                printf("Thoát chương trình.\n");
                break;
            default:
                printf("Lựa chọn không hợp lệ, vui lòng nhập lại.\n");
        }
    } while (chon != 0);

    return 0;
}
