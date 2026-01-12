  #include<stdio.h>
  #include<conio.h>
    void main(){
    clrscr();
    int size_arr,i,small;
    int arr[100];
    printf("enter the size of the array: ");
    scanf("%d",&size_arr);
    printf("enter the elements of the array: ");
    for (i=0;i<size_arr;i++){
    scanf("%d",&arr[i]);
    }
    small=arr[0];
    for(i=0;i<size_arr;i++){
    if(small>arr[i]){
      small=arr[i];
    }
    }
    printf("smallest= %d",small);
    getch();
    }