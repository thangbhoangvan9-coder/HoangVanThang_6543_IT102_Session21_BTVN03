#include<stdio.h>

struct Address {
	char street[100];
	char city[50];
	int zip;
};

struct Person {
	char name[100];
	int age;
	struct Address address;
};

int main(){
	struct Person person1;
	
	printf("nhap ten: ");
	fgets(person1.name, sizeof(person1.name), stdin);
	printf("nhap tuoi: ");
	scanf("%d", &person1.age);
	getchar();
	
	printf("nhap ten duong : ");
	fgets(person1.address.street, sizeof(person1.address.street), stdin);
	printf("nhap ten thanh pho: ");
	fgets(person1.address.city, sizeof(person1.address.city), stdin);
	printf("nhap ma buu dien : ");
	fgets(person1.address.zip, sizeof(person1.address.city), stdin);
	
	printf("Thong tin nguoi dung");
	printf("Ten : %s\n", person1.name);
	printf("Tuoi : %d\n", person1.age);
	printf("Dia chi\n");
	printf("Ten duong: %s\n", person1.address.street);
	printf("Thanh pho : %s\n", person1.address.city);
	printf("ma : %d\n", person1.address.zip);
	
	return 0;
}
