#include<stdio.h>

int i=0;

typedef struct{
	char name[10];
	int age;
	char sex[11];
	char phno[10];
	char date[10];
	char time[6];
}patient;
	patient pnt[10];		//creates accounts for 10 patients.

void registerPatient(){
	if(i > 9){					//Checks the space for registering patient details.
		printf("Maximum no of patients had registered.");
	}
	else{
		printf("Enter your Details.");		//Ask user for his details.
		printf("\nName(Within 10letters):");
		scanf("%s",pnt[i].name);
		printf("Age:");
		scanf("%d",&pnt[i].age);
		printf("Sex:");
		scanf("%s",pnt[i].sex);
		printf("contact no.:");
		scanf("%s",pnt[i].phno);			//saves user's details.
		
		printf("you have successfully registered.your patientID is %d.\n",i+1);
	}
	i++;
}

int show_patient_details(int i){
	printf("\nName:%s",pnt[i].name);
	printf("\nAge:%d",pnt[i].age);
	printf("\nSex:%s",pnt[i].sex);
	printf("\ncontact no:%s",pnt[i].phno);
	return 0;
}

int appointment(int i){
	printf("Date(eg.02-10-2024):");		//makes appointment.
	scanf("%s",pnt[i].date);
	printf("time(eg.9:30am):");
	scanf("%s",pnt[i].time);
	
	printf("your Appointment has done.\n");
	return 0;
}

int show_appointment_details(int i){
	printf("\nDate:%s",pnt[i].date);
	printf("\nTime:%s",pnt[i].time);
}

void ser(int service){
	int id;
	switch(service){
	case 1: registerPatient();
		break;
	
	case 2:printf("Did you have registered?(if yes enter'1'else'0'):");
		int regstatus;		//registeration status.
		scanf("%d",&regstatus);
		if(regstatus==0){
			registerPatient();
		}
		printf("Enter your patientID:");	
		scanf("%d",&id);	
		appointment(id-1);
		break;
	case 3:printf("Enter your PatientID:");
		scanf("%d",&id);
		show_patient_details(id-1);
		break;
		
	case 4:printf("Enter your PatientID:");
		scanf("%d",&id);
		show_appointment_details(id-1);
		break;
	}
}

int main(){
	printf("Welcome to Abcd hospitals.");			//Displays Services.
	printf("\nAvailable services:");
	printf("\n1.Patient Regstration.");
	printf("\n2.Appointment for Doctor Consult.");
	printf("\n3.View Patient details.");
	printf("\n4.View Appointment details.");
	
	int a=1;
	while(a!=0){
	
	int service;					//Asks user for a service.
	printf("\nEnter the corresponding number for the service, you want:");
	scanf("%d",&service);

	ser(service);				//performs the reqiured service.

	printf("\nDo you want any other service(if yes press'1'else'0'):");	//Asks for any other service.
	scanf("%d",&a);
	
	}
	printf("Thanks for visiting abcd hospitals.\n");
return 0;	
}
