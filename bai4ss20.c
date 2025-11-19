#include <stdio.h>
#include <string.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[10];
};

int main(){
	struct Student students[50];
	int n = 5;
	
	for(int i = 0; i < n; i++){
		students[i].id = i + 1;
		
		printf("nhap ten ");
		fflush(stdin);
		fgets(students[i].name, sizeof(students[i].name), stdin);
		students[i].name[strcspn(students[i].name, "\n")] = '\0';
		
		printf("nhap tuoi ");
		scanf("%d", &students[i].age);
		fflush(stdin);
		
		printf("nhap SDT ");
		fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
		students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';
		
	}
	
	printf("\n--------DANH SACH SINH VIEN---------\n");
	for(int i = 0; i < n; i++){
		printf("ID %d \n", students[i].id);
		printf("ten %s \n", students[i].name);
		printf("tuoi %d \n", students[i].age);
		printf("SDT %s \n", students[i].phoneNumber);
	}
	return 0;
}
