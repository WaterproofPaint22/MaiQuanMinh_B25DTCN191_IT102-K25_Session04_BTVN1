#include <stdio.h>
int main(){
	int a;
	printf("Nhap so: ");
	scanf("%d",&a);
	if(a>0){
		printf("%d la so duong", a);
	} else {
		printf("%d la so am", a);
	}
	return 0;
}
