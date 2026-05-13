#include<stdio.h>
#include<stdlib.h>

int main()
{
    int size=0;
    float *Marks=NULL;
    int i=0;     //loop counter

    printf("Enter no. of elements : \n");
    scanf("%d",&size);

    //dynamic memory allocation
    Marks=(float *)calloc(size , sizeof(float));
   
    //float Marks[5];    //20 bytes
    printf("Enter your marks: \n");

    //iteration
        //1   //2  //3myexe.exe
        
    for(i=0; i<size; i++)
    {
        scanf("%f,&Marks[i]");  //4

    }
   

    printf("Entered marks are : \n");
    
         //1   //2  //3
    for(i=0; i<size; i++)
    {
        printf("\n,Marks[i]");  //4

    }

    free(Marks);
   

    return 0;
}