#include <stdio.h>

int main() {
    int arr[100];
    int n = 0; 
    int choice, i, j, value, index;
    int temp, maxIndex;

    do {
        printf("\n================== MENU QUAN LY MANG SO NGUYEN ==================\n");
        printf("1. Nhap gia tri n phan tu (n <= 100)\n");
        printf("2. In gia tri cac phan tu cua mang\n");
        printf("3. Tinh va in tong, trung binh cong cac phan tu cua mang\n");
        printf("4. Sap xep mang giam dan (Selection Sort)\n");
        printf("5. Tim kiem phan tu (Binary Search)\n");
        printf("6. Xoa phan tu theo chi so\n");
        printf("7. Chen 1 phan tu vao mang\n");
        printf("8. Xoa tat ca phan tu co gia tri nhap tu ban phim\n");
        printf("9. Thoat\n");
        printf("=================================================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Nhap so phan tu cua mang (<=100): ");
                scanf("%d", &n);
                if(n > 100 || n <= 0){
                    printf("So phan tu khong hop le!\n");
                    n = 0;
                    break;
                }
                for(i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                if(n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Cac phan tu cua mang: ");
                    for(i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;

            case 3:
                if(n == 0) {
                    printf("Mang rong!\n");
                } else {
                    int sum = 0;
                    for(i = 0; i < n; i++) sum += arr[i];
                    printf("Tong cac phan tu: %d\n", sum);
                    printf("Trung binh cong: %.2f\n", (float)sum / n);
                }
                break;

            case 4:
                if(n == 0) {
                    printf("Mang rong!\n");
                } else {
                    for(i = 0; i < n - 1; i++) {
                        maxIndex = i;
                        for(j = i + 1; j < n; j++) {
                            if(arr[j] > arr[maxIndex])
                                maxIndex = j;
                        }
                        temp = arr[i];
                        arr[i] = arr[maxIndex];
                        arr[maxIndex] = temp;
                    }
                    printf("Mang da duoc sap xep giam dan (Selection Sort):\n");
                    for(i = 0; i < n; i++)
                        printf("%d ", arr[i]);
                    printf("\n");
                }
                break;

            case 5:
                if(n == 0) {
                    printf("Mang rong!\n");
                } else {
                    int left = 0, right = n - 1, mid, found = 0;
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &value);

                    // Gi? s? m?ng dã s?p x?p gi?m d?n
                    while(left <= right) {
                        mid = (left + right) / 2;
                        if(arr[mid] == value) {
                            printf("Tim thay gia tri %d tai vi tri arr[%d]\n", value, mid);
                            found = 1;
                            break;
                        }
                        else if(arr[mid] < value)
                            right = mid - 1;
                        else
                            left = mid + 1;
                    }
                    if(!found) printf("Khong tim thay phan tu!\n");
                }
                break;

            case 6:
                if(n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap chi so muon xoa: ");
                    scanf("%d", &index);
                    if(index < 0 || index >= n) {
                        printf("Chi so khong hop le!\n");
                    } else {
                        for(i = index; i < n - 1; i++)
                            arr[i] = arr[i + 1];
                        n--;
                        printf("Da xoa phan tu tai chi so %d.\n", index);
                    }
                }
                break;

            case 7:
                if(n >= 100) {
                    printf("Mang da day!\n");
                } else {
                    printf("Nhap chi so muon chen: ");
                    scanf("%d", &index);
                    printf("Nhap gia tri muon chen: ");
                    scanf("%d", &value);

                    if(index < 0 || index > n) {
                        printf("Chi so khong hop le!\n");
                    } else {
                        for(i = n; i > index; i--)
                            arr[i] = arr[i - 1];
                        arr[index] = value;
                        n++;
                        printf("Da chen %d vao vi tri %d.\n", value, index);
                    }
                }
                break;

            case 8:
                if(n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap gia tri can xoa: ");
                    scanf("%d", &value);
                    int count = 0;
                    for(i = 0; i < n; i++) {
                        if(arr[i] == value) {
                            for(j = i; j < n - 1; j++)
                                arr[j] = arr[j + 1];
                            n--;
                            i--;
                            count++;
                        }
                    }
                    if(count == 0)
                        printf("Khong co phan tu nao co gia tri %d!\n", value);
                    else
                        printf("Da xoa %d phan tu co gia tri %d.\n", count, value);
                }
                break;

            case 9:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 9);

    return 0;
}

