#include <stdio.h>

typedef struct details
{
  char name[20];
  char gender;
  int age;
  int dateOfBir;
  char gmail[30];
  long long phoneNumber;
}SD;

int elements = 0;
SD csmE[100];

void enterDetails();
void display(int);

int main()
{
  int ch=1;
  while(ch)
  {
    printf("1.)Enter data\n2.)Display\n:");
    int choice,id;
    scanf("%d",&choice);
    switch(choice)
    {
      case 1:
      enterDetails();
        printf("Successfully entered details");
        break;
        case 2:
        printf("Enter student id: ");
        scanf("%d",&id);
        display(id);
        break;
        default:
        printf("Error");
      }
      printf("\nDo you want to continue: ");
      scanf("%d",&ch);
    }
    return 0;
  }
  
  
void enterDetails()
{
  elements++;
  printf("\nStudent roll number is: %d",elements);
  printf("\nEnter student name: ");
  scanf("%19s",csmE[elements].name);
  printf("\nEnter studnet gender: ");
  scanf(" %c",&csmE[elements].gender);
  printf("\nEnter studnet age: ");
  scanf("%d",&csmE[elements].age);
  printf("\nEnter studnet Date of birth: ");
  scanf("%d",&csmE[elements].dateOfBir);
  printf("\nEnter studnet Gmail: ");
  scanf("%29s",csmE[elements].gmail);
  printf("\nEnter studnet phone number: ");
  scanf("%lld",&csmE[elements].phoneNumber);
}

void display(int Id)
{
  printf("\nstudent name: %s",csmE[Id].name);
  printf("\nstudnet gender: %c",csmE[Id].gender);
  printf("\nstudnet age: %d",csmE[Id].age);
  printf("\nEnter studnet Date of birth: %d",csmE[Id].dateOfBir);
  printf("\nEnter studnet Gmail: %s",csmE[Id].gmail);
  printf("\nEnter studnet phone number: %lld",csmE[Id].phoneNumber);
  
}