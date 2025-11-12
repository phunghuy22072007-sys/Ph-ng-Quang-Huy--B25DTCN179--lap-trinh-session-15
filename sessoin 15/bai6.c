#include<stdio.h>

	void bubbleSort(int arr[],int n){
		for(int i=0;i<n;i++){
			for(int j=0;j<n-1-i;j++){
				if(arr[j]>arr[j+1]){
				int temp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
	}
}
}
}
	int main(){
		 int arr[100], n;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    bubbleSort(arr, n);

    printf("\nMang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
	
		return 0;
	}


		
	
	
