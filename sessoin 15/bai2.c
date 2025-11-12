#include<stdio.h>
	int tong(int a,int b){
		int cong=0;
		cong = abs(a+b);
		return cong;
		
	}
	int main(){
		int sum;
		sum = tong(4,7);
		printf("tong hai so a va so b :%d",sum);
		return 0;
	}
