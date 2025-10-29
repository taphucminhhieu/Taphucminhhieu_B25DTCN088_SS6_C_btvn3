#include <stdio.h>
int main () {
	int N , sum =0;
	
	printf("nhap N =");
	scanf("%d",&N);
	
	if(N <= 0 ) {
		printf("loi so ");
	}
	for(int i = 1;i <=N;i++) {
		sum +=i;
	}
	printf("tong :%d\n",sum);
  return 0;
}
