#include<stdio.h>
int main (){
	int n , choice , number   ; 
	int arr[100];
	do{
	
	printf("-----------------MENU--------------- \n");
	printf("1.Nhap so luong phan tu va gia tri tung phan cho mang \n");
	printf("2.In ra gia tri cac phan tu trong mang \n");
	printf("3.Tinh tong cua tat ca so am va so duong o trong mang \n");
	printf("4.In ra cac phan tu chia het cho 3 o trong mang \n");
	printf("5.Them moi mot phan tu vao vi tri cu the \n");
	printf("6.Xoa phan tu tai mot vi tri cu the \n");
	printf("7.Sap xep mang theo thu tu giam dan \n");
	printf("8.Kiem tra su ton tai cua phan tu trong mang \n");
	printf("9.In ra cac phan tu nam trong khoang [a,b] \n");
	printf("10.Dao nguoc vi tri cac phan tu trong mang \n");
	printf("11.Ket thuc chuong trinh \n");
	printf("Moi ban chon tu 1-10: ");
	scanf("%d", &choice);
		switch (choice) {
			case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                for ( int i = 0; i < n; i++) {
                    printf("Nhap gia tri cho phan tu [%d]: ", i);
                    scanf("%d", &arr[i]);
                }
                printf("Da nhap xong mang!\n");
                break;
            case 2:
				printf("Mang hien tai: ");
				for (int i = 0 ; i<n ; i++){
					printf(" %d " , arr[i]);
				} 
				printf("\n");   
				break;
			case 3 : {
				int sum = 0;
				for (int i =0 ; i<n ; i++){
					sum += arr[i] ; 
				}
				printf("Tong cua cac so am va duong la : %d\n ", sum);
				break;
		        }
		    case 4 :{
		    	int Number ; 
		    	for (int i=0 ; i < n ; i++){
		    		Number = arr[i] ;
		    		if( Number%3 == 0 ){
		    				printf("Cac so chia het cho 3 la: %d\n ", Number);
				}
				
			}
				break;
			}
		    	
			
		    case 5 : {
		    	int x , pos;
		    	printf("Nhap vi tri muon them: ");
		    	scanf("%d", &pos);
		    	if (pos < 0 || pos > n) {
		    		printf("Vi tri khong hop le!\n");
				}else {
					printf("Nhap gia tri muon them: ");
					scanf("%d", &x);
					for ( int i=n ; i > pos ; i--){
						arr[i]=arr[i-1];					
						
					}
					arr[pos]=x;
					n++;
				}
				break;
			}
			case 6 :{
					int  pos;
		    	printf("Nhap vi tri muon xoa: ");
		    	scanf("%d", &pos);
		    	if (pos < 0 || pos >= n) {
		    		printf("Vi tri khong hop le!\n");
				}else {
					for ( int i=pos ; i < n - 1 ; i++){
						arr[i]=arr[i+1];
				}
				n--;
				printf("Da xoa phan tu tai vi tri %d\n" , pos);
				}
				break;
				
			}
			case 11 : 
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long chon lai!\n");
		}
	
	
	}while (choice !=11);
	return 0 ; 
}
