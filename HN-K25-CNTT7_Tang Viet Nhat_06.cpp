#include <stdio.h>
#define MAX 100

int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n==========================MENU==========================\n");
        printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
        printf("2. In ra ca gia tri pha tu trong mang\n");
        printf("3. In cac phan tu co chi so chan\n");
        printf("4. Tim gia tri lon nhat cua ca phan tu trong mang\n");
        printf("5. Them phan tu vao vi tri cu the\n");
        printf("6. Xoa phan tu tai mot vi tri cu the \n");
        printf("7. Sap xep mang giam dan\n");
        printf("8. Kiem tra ton tai cua phan tu trong mang (Binary Search)\n");
        printf("9. In phan tu xuat hien dung 1 lan trong mang\n");
        printf("10. Tim cap phan tu trong mang co tong bang k\n");
        printf("0. Thoat\n");
        printf("========================================================\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Nhap so luong phan tu (1-%d): ", MAX);
                scanf("%d", &n);
                if (n <= 0 || n > MAX) {
                    printf("So luong khong hop le!\n");
                    n = 0;
                } else {
                    for (int i = 0; i < n; i++) {
                        printf("arr[%d] = ", i);
                        scanf("%d", &arr[i]);
                    }
                }
                break;
            }

            case 2: {
                if (n == 0) printf("Mang rong!\n");
                else {
                    for (int i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            }

            case 3: {
                if (n == 0) printf("Mang rong!\n");
                else {
                    for (int i = 0; i < n; i += 2) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            }

            case 4: {
                if (n == 0) printf("Mang rong!\n");
                else {
                    int max = arr[0];
                    for (int i = 1; i < n; i++) {
                        if (arr[i] > max) max = arr[i];
                    }
                    printf("Gia tri lon nhat: %d\n", max);
                }
                break;
            }

            case 5: {
                if (n >= MAX) printf("Mang da day!\n");
                else {
                    int x, pos;
                    printf("Nhap vi tri chen (0-%d): ", n);
                    scanf("%d", &pos);
                    if (pos < 0 || pos > n) printf("Vi tri khong hop le!\n");
                    else {
                        printf("Nhap gia tri can chen: ");
                        scanf("%d", &x);
                        for (int i = n; i > pos; i--) {
                            arr[i] = arr[i - 1];
                        }
                        arr[pos] = x;
                        n++;
                    }
                }
                break;
            }

            case 6: {
                if (n == 0) printf("Mang rong!\n");
                else {
                    int pos;
                    printf("Nhap vi tri can xoa (0-%d): ", n - 1);
                    scanf("%d", &pos);
                    if (pos < 0 || pos >= n) printf("Vi tri khong hop le!\n");
                    else {
                        for (int i = pos; i < n - 1; i++) {
                            arr[i] = arr[i + 1];
                        }
                        n--;
                    }
                }
                break;
            }

            case 7: {
                for (int i = 1; i < n; i++) {
                    int key = arr[i];
                    int j = i - 1;
                    while (j >= 0 && arr[j] < key) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                printf("Mang da duoc sap xep giam dan.\n");
                break;
            }

            case 8: {
                if (n == 0) printf("Mang rong!\n");
                else {
                    int x;
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &x);
                    int left = 0, right = n - 1, found = -1;
                    while (left <= right) {
                        int mid = (left + right) / 2;
                        if (arr[mid] == x) {
                            found = mid;
                            break;
                        } else if (arr[mid] < x) right = mid - 1;
                        else left = mid + 1;
                    }
                    if (found != -1) printf("Tim thay %d tai vi tri %d\n", x, found);
                    else printf("Khong tim thay %d\n", x);
                }
                break;
            }
           
            case 0:
                printf("Ket thuc chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

