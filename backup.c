#include <stdio.h>


struct student{
    char name[20];
    int age;
    int marks[3];
};


int main(){

    struct student s[3];
    for (int i =0; i<3; i++){
        printf("enter name: ");
        scanf(" %[^\n]", s[i].name);
        printf("enter age: ");
        scanf("%d", &s[i].age);
        for (int j =0 ;j<3; j++){
            printf("enter marks of subject %d:",j);
            scanf("%d", &s[i].marks[j]);
        }
    }
    // calculating the percentage.
    // int totalMarks[3];
    float percentage[3];
    for (int i = 0;i<3;i++){
        int sum = 0;
        for (int j = 0; j<3; j++){
            sum+=s[i].marks[j];
        }
        // totalMarks[i] = sum;
        float per;
        per = ((float) sum/300)*100;
        printf("\n\n\n\n *student info* \n\n\n\nName of student is: %s \n Age of student is: %d \n Percentage of student is: %f \n", s[i].name,s[i].age,per);
        percentage[i] = per;
    }

    FILE *details;
    details = fopen("details.txt","w");
    fprintf(details,"Name\t\t\tAge\t\t\tPercentage\n");
    fprintf(details,"--------------------------------------------\n");
    for (int i  = 0; i<3; i++){
        // for (int j =0; j<3; j++){
        // }
        fprintf(details,"%-10s \t\t %-4d \t\t %.2f\n",s[i].name,s[i].age,percentage[i]);
    }
    fclose(details);
}