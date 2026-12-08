#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n;
	int tong = 0;
	int tongSoLuong = 0;
	int arr[10];
	
	printf("Nhap n vao day: ");
	scanf("%d", &n);
	
	for(int i = 0; i < n;i++)
	{
		scanf("%d", &(*(arr + i)));
	}
	
	for(int i = 0; i < n;i++)
	{
		printf("xuat %d \n", *(arr + i));
	}
	
	for(int i = 0; i < n;i++)
	{
		tong = tong + *(arr + i);
		
	}
	
	for(int i = 0; i < n;i++)
	{
		tongSoLuong++;
		
	}
	printf("xuat tong cac so phan tu trong mang la %d \n", tong);
	
	printf("xuat tong soluong mang la %d \n", tongSoLuong);
	return 0;
}
