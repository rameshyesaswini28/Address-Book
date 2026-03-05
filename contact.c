#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(AddressBook *addressBook, int sortCriteria) 
{
    // Sort contacts based on the chosen criteria
    for(int i=0;i<addressBook->contactCount;i++)
    {
        printf("%s %s %s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
}

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    populateAddressBook(addressBook);
    
    // Load contacts from file during initialization (After files)
    loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
   

    exit(EXIT_SUCCESS); // Exit the program
}

int check_phone(char *phone, AddressBook *addressBook)
{
    for(int i = 0;i< addressBook -> contactCount;i++)
    {
        if(strcmp(phone, addressBook -> contacts[i].phone)==0)
        {
        printf("%d %s %s %s\n",i,addressBook -> contacts[i].name, addressBook -> contacts[i].phone,addressBook -> contacts[i].email);
        return 1;
        }

    }
    return 0;
}
void createContact(AddressBook *addressBook)

{
    int res;
	/* Define the logic to create a Contacts */
    char name[50], phone[20], email[20];
    printf("Enter the name : ");
    scanf(" %[^\n]",name);
   do{

    printf("Enter the phone number : ");
    scanf(" %[^\n]",phone);
    int res = check_phone(phone, addressBook);
    if(res == 1)
    {
        printf("The phone number is already presemt\n");
    }
}
while( res == 1);
printf("Enter the mail id : ");
scanf(" %[^\n]",email);
strcpy(addressBook ->contacts[addressBook->contactCount].name,name);
strcpy(addressBook ->contacts[addressBook->contactCount].phone,phone);
strcpy(addressBook ->contacts[addressBook->contactCount].email,email);
   (addressBook -> contactCount)++;
    
}

void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
    int option,flag = 0;
    char name[50];
    char phone[50];
    char email[50];
    printf("1. search by name \n2. search by phone no\n3. search by email id\n");
    printf("Enter the option : ");
    scanf("%d",&option);
    switch(option)
    {
        case 1 : printf("Enter the name : ");
                 scanf(" %[^\n]", name);
                 for(int i = 0; i < addressBook -> contactCount;i++)
                 {
                    if(strcmp(name,addressBook -> contacts[i].name) == 0)
                    {
                        flag = 1;
                        printf("%s %s %s\n",addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);

                    }

                 }
                 if(flag == 0)
                 printf("name is not present\n");
        break;
        case 2  : printf("Enter the phone no : ");
                  scanf(" %[^\n]", phone);
                  for(int i = 0; i < addressBook -> contactCount;i++)
                  {
                    if(strcmp(phone,addressBook -> contacts[i].phone) == 0)
                    {
                        flag = 1;
                        printf("%s %s %s\n",addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);

                    }
                  }
                  if(flag == 0)
                  printf("phone no is not present\n");
        break;
        case 3  : printf("Enter the Email : ");
                  scanf(" %[^\n]",email);
                  for(int i = 0; i < addressBook -> contactCount;i++)
                  {
                    if(strcmp(email,addressBook -> contacts[i].email) == 0)
                    {
                     flag = 1;
                        printf("%s %s %s\n",addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);
   
                    }
                  }
                  if(flag == 0)
                  printf("Email not present\n");
        break;

    }
}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
    int option, flag =0, index = -1, choice;
    char name[50];
    char phone[50];
    char email[50];
    printf("1. search by name \n2. search by phone no\n3. search by email id\n");
    printf("Enter the option : ");
    scanf("%d",&option);


    switch(option)
    {
        case 1 : printf("Enter the name : ");
                 scanf(" %[^\n]",name);
                 for(int i = 0; i < addressBook -> contactCount; i++)
                 {
                    if(strcmp(name, addressBook -> contacts[i].name) == 0)
                    {
                      
                          printf("%d %s %s %s\n",i,addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);
   
                    }
                 }
                 printf("Enter the index : ");
                 scanf("%d",&index);
                 if(index != -1)
                 {
                    printf("1. Edit name\n2. Edit phno\n3. Edit email\n4. Edit all the detail : ");
                    printf("Enter the choice : ");
                    scanf("%d",&choice);

                    switch(choice)
                    {
                        case 1 : 
                        printf("Enter the new name : ");
                        scanf(" %[^\n]",name);
                        strcpy(addressBook -> contacts[index].name,name);
                        break;
                        case 2 :
                        printf("Enter the new phone : ");
                        scanf(" %[^\n]",phone);
                        strcpy(addressBook -> contacts[index].phone,phone);
                        break;
                        case 3 :
                         printf("Enter the new email : ");
                        scanf(" %[^\n]",email);
                        strcpy(addressBook -> contacts[index].email,email);
                        break;
                        case 4 :
                        printf("Enter the new name : ");
                        scanf(" %[^\n]",name);
                        printf("Enter the new phone : ");
                        scanf(" %[^\n]",phone);
                        printf("Enter the new email : ");
                        scanf(" %[^\n]",email);
                        strcpy(addressBook -> contacts[index].name,name);
                        strcpy(addressBook -> contacts[index].phone,phone);
                        strcpy(addressBook -> contacts[index].email,email);
                        break;
                    }
                 }
        break;
        case 2  : printf("Enter the phone no : ");
                 scanf(" %[^\n]",phone);
                 for(int i = 0; i < addressBook -> contactCount; i++)
                 {
                    if(strcmp(phone, addressBook -> contacts[i].phone) == 0)
                    {
                      
                          printf("%d %s %s %s\n",i,addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);
   
                    }
                 }
                 printf("Enter the index : ");
                 scanf("%d",&index);
                 if(index != -1)
                 {
                    printf("1. Edit name\n2. Edit phno\n3. Edit email\n4. Edit all the detail : ");
                    printf("Enter the choice : ");
                    scanf("%d",&choice);

                    switch(choice)
                    {
                        case 1 : 
                        printf("Enter the new name : ");
                        scanf(" %[^\n]",name);
                        strcpy(addressBook -> contacts[index].name,name);
                        break;
                        case 2 :
                        printf("Enter the new phone no : ");
                        scanf(" %[^\n]",phone);
                        strcpy(addressBook -> contacts[index].phone,phone);
                        break;
                        case 3 :
                        printf("Enter the new email : ");
                        scanf(" %[^\n]",email);
                        strcpy(addressBook -> contacts[index].email,email);
                        break;
                        case 4 :
                        printf("Enter the new name : ");
                        scanf(" %[^\n]",name);
                        printf("Enter the new phone : ");
                        scanf(" %[^\n]",phone);
                        printf("Enter the new email : ");
                        scanf(" %[^\n]",email);
                        strcpy(addressBook -> contacts[index].name,name);
                        strcpy(addressBook -> contacts[index].phone,phone);
                        strcpy(addressBook -> contacts[index].email,email);
                        break;

                    }
                 }
        break;
        case 3  : printf("Enter the email : ");
                  scanf(" %[^\n]",email);
                  for(int i = 0; i < addressBook -> contactCount; i++)
                  {
                    if(strcmp(email, addressBook -> contacts[i].email) == 0)
                    {
                      
                          printf("%d %s %s %s\n",i,addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);
   
                    }
                 }
                 printf("Enter the index : ");
                 scanf("%d",&index);
                 if(index != -1)
                 {
                    printf("1. Edit name\n2. Edit phno\n3. Edit email\n4. Edit all the detail : ");
                    printf("Enter the choice : ");
                    scanf("%d",&choice);

                    switch(choice)
                    {
                        case 1 : 
                        printf("Enter the new name : ");
                        scanf(" %[^\n]",name);
                        strcpy(addressBook -> contacts[index].name,name);
                        break;
                        case 2 :
                        printf("Enter the new phone no : ");
                        scanf(" %[^\n]",phone);
                        strcpy(addressBook -> contacts[index].phone,phone);
                        break;
                        case 3 :
                        printf("Enter the new email : ");
                        scanf(" %[^\n]",email);
                        strcpy(addressBook -> contacts[index].email,email);
                        break;
                        case 4 :
                        printf("Enter the new name : ");
                        scanf(" %[^\n]",name);
                        printf("Enter the new phone : ");
                        scanf(" %[^\n]",phone);
                        printf("Enter the new email : ");
                        scanf(" %[^\n]",email);
                        strcpy(addressBook -> contacts[index].name,name);
                        strcpy(addressBook -> contacts[index].phone,phone);
                        strcpy(addressBook -> contacts[index].email,email);
                        break;
                    }
                 }
        break;
    }
   

    
}

void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
    int option, flag = 0,index = -1,choice;
    char name[20];
    char phone[50];
    char email[50];
    printf("1. select by name \n2. select by phoneno\n3. select by email id\n");
    printf("Enter the option : ");
    scanf("%d" , &option);

    switch(option)
    {
        case 1 :
        printf("Enter the name : ");
        scanf(" %[^\n]", name);
        for(int i = 0;i< addressBook -> contactCount;i++)
        {
            if(strcmp(name, addressBook -> contacts[i].name)==0)
            {
                printf("%d %s %s %s\n",i, addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);

            }
        }
        printf("Enter the index : ");
        scanf("%d", &index);
        if(index != -1)
        {
            for(int i=0;i < addressBook -> contactCount;i++)
            {
                addressBook -> contacts[i] = addressBook -> contacts[i+1];

            }
            (addressBook -> contactCount)--;
        }
        break;
         case 2 :
        printf("Enter the phone : ");
        scanf(" %[^\n]", phone);
        for(int i = 0;i< addressBook -> contactCount;i++)
        {
            if(strcmp(phone, addressBook -> contacts[i].phone)==0)
            {
                printf("%d %s %s %s\n",i, addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);

            }
        }
        printf("Enter the index : ");
        scanf("%d", &index);
        if(index != -1)
        {
            for(int i=0;i < addressBook -> contactCount;i++)
            {
                addressBook -> contacts[i] = addressBook -> contacts[i+1];

            }
            (addressBook -> contactCount)--;
        }
        break;
         case 3 :
        printf("Enter the email : ");
        scanf(" %[^\n]", email);
        for(int i = 0;i< addressBook -> contactCount;i++)
        {
            if(strcmp(email, addressBook -> contacts[i].email)==0)
            {
                printf("%d %s %s %s\n",i, addressBook -> contacts[i].name, addressBook -> contacts[i].phone, addressBook -> contacts[i].email);

            }
        }
        printf("Enter the index : ");
        scanf("%d", &index);
        if(index != -1)
        {
            for(int i=0;i < addressBook -> contactCount;i++)
            {
                addressBook -> contacts[i] = addressBook -> contacts[i+1];

            }
            (addressBook -> contactCount)--;
        }
        break;
    }
   
}
