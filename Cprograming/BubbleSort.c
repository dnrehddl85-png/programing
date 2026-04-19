#include <stdio.h>

int main(){
    int i, j, k, temp;
    int arr[] = {7, 9, 5, 1, 2, 4};
    int length = sizeof(arr)/sizeof(arr[0]);//배열의 길이 6

    for(i = 0; i < length-1; i++){
        for(j = 0; j < (length-1)-i; j++){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    
    printf("sorting Array is \n");
    for(k = 0 ;k < length; k++){
        printf("%d ", arr[k]);
    }    
    
    return 0;

}



