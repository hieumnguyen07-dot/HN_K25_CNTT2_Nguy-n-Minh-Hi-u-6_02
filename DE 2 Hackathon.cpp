#include <stdio.h>
#define MAX 100

int main() {
	
	int arr[MAX];
	int n = 0;
	int choice;
	    do {

			printf("+-----------------------------------------------------MENU-----------------------------------------------------------+\n");
	        printf("|1.Nhap so luong phan tu va gia tri tung phan tu trong mang                                                          |\n");
	        printf("|2.In ra gia tri cac phan tu trong mang                                                                              |\n");
	        printf("|3.In cac so la so hoan hao co trong mang                                                                            |\n");
	        printf("|4.Tim gia tri lon nhat trong mang                                                                                   |\n");
	        printf("|5.Them moi mot phan tu vao dau mang                                                                                 |\n");
	        printf("|6.Xoa phan tu tai mot vi tri cu the                                                                                 |\n");
	        printf("|7.Sap xep mang theo thu tu giam dan                                                                                 |\n");
	        printf("|8.Tim kiem va hien thi vi tri cua 1 phan tu                                                                         |\n");
	        printf("|9.In mang sao cho toan bo so chan dung truoc, so le dung sau nhung khong lam thay doi thu tu cac so chan le ban dau |\n");
	        printf("|10.Sap xep mang theo thu tu nguoc lai                                                                               |\n");
	        printf("+--------------------------------------------------------------------------------------------------------------------|\n");
	        printf("Nhap lua chon :");
	        scanf("%d", &choice);
	        
	        switch (choice) {
            case 1: {
                printf("Nhap so phan tu n: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }

            case 2: {
                printf("Gia tri cac phan tu trong mang %d ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }
            case 3: {
            	printf("So hoan hao co trong mang la :");
            	scanf("%d", arr[n]);
				break;
			}
			
			case 4: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int max = arr[0], min = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] > max) max = arr[i];
                    if (arr[i] < min) min = arr[i];
                }
                printf("Gia tri lon nhat trong mang la &d\n", max);
                break;
            }
			
			case 6: {
                int pos;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &pos);

                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++)
                        arr[i] = arr[i + 1];
                    n--;
                    printf("Da xoa thanh cong!\n");
                }
                break;
            }
            
            case 7: {
             int k;
                printf("1. Sap xep tang dan (Bubble Sort)\n");
                printf("2. Sap xep giam dan (Selection Sort)\n");
                printf("Nhap lua chon: ");
                scanf("%d", &k);

                if (k == 1) {
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = 0; j < n - i - 1; j++) {
                            if (arr[j] > arr[j + 1]) {
                                int temp = arr[j];
                                arr[j] = arr[j + 1];
                                arr[j + 1] = temp;
                            }
                        }
                    }
                    printf("Mang da duoc sap xep tang dan!\n");
                } 
                else if (k == 2) {
                    for (int i = 0; i < n - 1; i++) {
                        int max_idx = i;
                        for (int j = i + 1; j < n; j++) {
                            if (arr[j] > arr[max_idx])
                                max_idx = j;
                        }
                        int temp = arr[i];
                        arr[i] = arr[max_idx];
                        arr[max_idx] = temp;
                    }
                    printf("Mang da duoc sap xep giam dan!\n");
                }
                break;
            }
			
			case 8: {
                int x, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                for (int i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay %d trong mang!\n", x);
                break;
            }
	}
} while(1);
    return 0;

}
