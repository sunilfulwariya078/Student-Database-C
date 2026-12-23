#include<stdio.h>
#include<string.h>
#include<conio.h>
#include<stdlib.h>
#define STUDINFO "STUD_INFO.txt"
#define TEMPINFO "TEMP_INFO.txt"
#define RECYCLE "REC_INFO.txt"
#define RECTEMP "REC_TEMP.txt"

struct SIS
{
    char S_ID[10];
    char S_NAME[25];
    char S_CLAS[15];
    char S_CITY[15];
    char S_EMAIL[25];
    char S_PNO[15];
}S,S1;
FILE *fp, *fp1;
void addStudent();
void showStudent();
void searchStudent();
void modifyStudent();
void deleteStudent();
void recycleData();
void MainModule();
void main()
{
    MainModule();
}


/*Main Module Start*/


void MainModule()
{
    char c;
    system("cls");
    printf("Student Information System\n\n");
    printf("1. Add Student\n");
    printf("2. Show Student\n");
    printf("3. Search Student\n");
    printf("4. Modify Student\n");
    printf("5. Delete Student\n");
    printf("6. Recycle Bin Data\n");
    printf("7. Exit\n");
    c = getch();
    if ( c == '1'){
        addStudent();
    }
    else if ( c == '2'){
        showStudent();
    }
    else if ( c == '3'){
        searchStudent();
    }
    else if ( c == '4'){
        modifyStudent();
    }
    else if ( c == '5'){
        deleteStudent();
    }
    else if ( c == '6'){
        recycleData();
    }
    else if ( c == '7'){
        exit(0);
    }
    printf("\n\nDo you want to continue.. Press 1 else any key..\n\n");
    c = getch();
    if ( c == '1')
        MainModule();
}

/*Main Module END*/


/*ADD Student Module Start*/


void addStudent()
{
    char c;
    system("cls");
    printf("Add Student Module.. \n\n");
    printf("Enter Student ID -- ");
    scanf(" %[^\n]", S.S_ID);
    printf("Enter Student Name -- ");
    scanf(" %[^\n]", S.S_NAME);
    printf("Enter Student Class -- ");
    scanf(" %[^\n]", S.S_CLAS);
    printf("Enter Student City -- ");
    scanf(" %[^\n]", S.S_CITY);
    printf("Enter Student Email -- ");
    scanf(" %[^\n]", S.S_EMAIL);
    printf("Enter Student Phone No -- ");
    scanf(" %[^\n]", S.S_PNO);
    fp = fopen(STUDINFO,"a+");
    fwrite(&S,sizeof(S),1,fp);
    printf("\n\nData Successfully Updated..\n\n");
    fclose(fp);
    printf("\nContinue With This Press 1, For Main Menu Press 2, For Exit Press 3\n");
    c = getch();
    if ( c == '1')
        addStudent();
    else if ( c == '2')
        MainModule();
    else if ( c == '3')
        exit(0);
}

/*ADD Student Module END*/


/*Show Student Module Start*/


void showStudent()
{
    system("cls");
    printf("Show Student Details \n\n");
    fp = fopen(STUDINFO,"r");
    if ( fp == NULL){
        printf("\n\nFile Not Found\n\n");
        fclose(fp);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    printf("%10s","STUD_ID");
    printf("%25s","STUDENT_NAME");
    printf("%15s","STUD_CLASS");
    printf("%15s","STUD_CITY");
    printf("%25s","STUD_EMAIL");
    printf("%15s\n","STUD_PHONE");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        printf("%10s",S.S_ID);
        printf("%25s",S.S_NAME);
        printf("%15s",S.S_CLAS);
        printf("%15s",S.S_CITY);
        printf("%25s",S.S_EMAIL);
        printf("%15s\n",S.S_PNO);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    fclose(fp);
}

/*Show Student Module END*/


/*Search Student Module Start*/


void searchStudent()
{
    char s_id[15];
    int cnt = 0;
    system("cls");
    printf("Search Student Details \n\n");
    printf("Enter Student ID For Search--");
    scanf("%s",&s_id);
    fp = fopen(STUDINFO,"r");
    if ( fp == NULL){
        printf("\n\nFile Not Found\n\n");
        fclose(fp);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    printf("%10s","STUD_ID");
    printf("%25s","STUDENT_NAME");
    printf("%15s","STUD_CLASS");
    printf("%15s","STUD_CITY");
    printf("%25s","STUD_EMAIL");
    printf("%15s\n","STUD_PHONE");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        if ( strcmpi(S.S_ID, s_id) == 0){
            printf("%10s",S.S_ID);
            printf("%25s",S.S_NAME);
            printf("%15s",S.S_CLAS);
            printf("%15s",S.S_CITY);
            printf("%25s",S.S_EMAIL);
            printf("%15s",S.S_PNO);
            cnt = 1;
        }
    }
    if ( cnt == 0)
        printf("\nNo Record Found..");
    printf("\n-----------------------------------------------------------------------------------------------------------\n");
    fclose(fp);
}


/*Search Student Module END*/


/*Modify Student Module Start*/


void modifyStudent()
{
    char s_id[15],c;
    int cnt = 0;
    system("cls");
    printf("Modify Student Details \n\n");
    printf("Enter Student ID For Modify--");
    scanf("%s",&s_id);
    fp = fopen(STUDINFO,"r");
    if ( fp == NULL){
        printf("\n\nFile Not Found\n\n");
        fclose(fp);
}
    fp1 = fopen(TEMPINFO,"w");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        if ( strcmpi(S.S_ID, s_id) == 0){
            S1 = S;
            printf("STUD_ID -- %s\n",S.S_ID);
            printf("STUDENT_NAME -- %s\n",S.S_NAME);
            printf("STUD_CLASS -- %s\n",S.S_CLAS);
            printf("STUD_CITY -- %s\n",S.S_CITY);
            printf("STUD_EMAIL -- %s\n",S.S_EMAIL);
            printf("STUD_PHONE -- %s\n",S.S_PNO);
            printf("\n\nWhat you want to update .. \n\n");
            printf("1. Name\t 2. Class\t 3. City\t 4. Email\t 5. Phone\t 6. All Record\t 7. Skip Opeation\n");
            c = getch();
            if(c == '1'){
                printf("\nEnter Updated Name -- ");
                scanf(" %[^\n]s",&S1.S_NAME);
            }
            else if(c == '2'){
                printf("\nEnter Updated Class -- ");
                scanf(" %[^\n]s",&S1.S_CLAS);
            }
            else if(c == '3'){
                printf("\nEnter Updated City -- ");
                scanf(" %[^\n]s",&S1.S_CITY);
            }
            else if(c == '4'){
                printf("\nEnter Updated EMail -- ");
                scanf(" %[^\n]s",&S1.S_EMAIL);
            }
            else if(c == '5'){
                printf("\nEnter Updated Phone NO -- ");
                scanf(" %[^\n]s",&S1.S_PNO);
            }
            else if(c == '6'){
                printf("\nEnter Updated Name -- ");
                scanf(" %[^\n]s",&S1.S_NAME);
                printf("\nEnter Updated Class -- ");
                scanf(" %[^\n]s",&S1.S_CLAS);
                printf("\nEnter Updated City -- ");
                scanf(" %[^\n]s",&S1.S_CITY);
                printf("\nEnter Updated EMail -- ");
                scanf(" %[^\n]s",&S1.S_EMAIL);
                printf("\nEnter Updated Phone NO -- ");
                scanf(" %[^\n]s",&S1.S_PNO);
            }
            else if(c == '1'){
                fwrite(&S,sizeof(S),1,fp1);
            }
            printf("\nAre you sure you want to Modify.. Press 1 else any key..");
            c = getch();
            if ( c == '1'){
                fwrite(&S1,sizeof(S1),1,fp1);
                cnt = 1;
            }
            else{
                fwrite(&S,sizeof(S),1,fp1);
                cnt = 2;
            }
        }
        else{
            fwrite(&S,sizeof(S),1,fp1);
        }
    }
    fclose(fp1);
    fclose(fp);
    if ( cnt == 0)
        printf("\nNo Record Found..");
    else if ( cnt == 1){
        printf("\nRecord Successfully Modified..\n");
        remove(STUDINFO);
        rename(TEMPINFO,STUDINFO);
    }
    else if ( cnt == 2){
        printf("\nModify Operation Skipped\n");
        remove(TEMPINFO);
    }
    printf("\n-----------------------------------------------------------------------------------------------------------\n");

}


/*Modify Student Module End*/

/*Delete Student Module Start*/


void deleteStudent()
{
    char s_id[15],c;
    FILE *fp2;
    int cnt = 0;
    system("cls");
    printf("1. Delete All Data..\n");
    printf("2. Delete Individual Data..\n");
    c = getch();
    if (c == '1'){
            printf("\n\nAre You Sure About Delete All Data..? Press 1 for Yes , else any key -- ");
            c = getch();
            if ( c == '1'){
                remove(STUDINFO);
                printf("\n\nAll Record Successfully Deleted..\n\n");
            }
            else{

            }

    }
    else if ( c == '2'){
        printf("\n\nDelete Student Details \n\n");
        printf("Enter Student ID For Delete --");
        scanf("%s",&s_id);
        fp = fopen(STUDINFO,"r");
        if ( fp == NULL){
            printf("\n\nFile Not Found\n\n");
            fclose(fp);
        }
        fp1 = fopen(TEMPINFO,"w");
        fp2 = fopen(RECYCLE,"a+");
        printf("-----------------------------------------------------------------------------------------------------------\n");
        while(fread(&S, sizeof(S),1,fp)){
            if ( strcmpi(S.S_ID, s_id) == 0){
                printf("STUD_ID -- %s\n",S.S_ID);
                printf("STUDENT_NAME -- %s\n",S.S_NAME);
                printf("STUD_CLASS -- %s\n",S.S_CLAS);
                printf("STUD_CITY -- %s\n",S.S_CITY);
                printf("STUD_EMAIL -- %s\n",S.S_EMAIL);
                printf("STUD_PHONE -- %s\n",S.S_PNO);
                printf("\n\nWhat you want  .. \n\n");
                printf("1. Delete Temporary\n");
                printf("2. Delete Permanent\n");
                printf("3. Skip Operation\n");
                c = getch();
                if(c == '1'){
                    printf("\nAre you sure you want to delete. Press 1 else any key..");
                    c = getch();
                    if ( c == '1'){
                        fwrite(&S,sizeof(S),1,fp2);
                        cnt = 1;
                    }
                    else{
                        cnt = 2;
                    }
                }
                else if(c == '2'){


                }
                else if(c == '3'){
                        cnt=2;

                }
            }
            else{
                fwrite(&S,sizeof(S),1,fp1);
            }
        }
        fclose(fp2);
        fclose(fp1);
        fclose(fp);
        if ( cnt == 0)
            printf("\nNo Record Found..");
        else if ( cnt == 1){
            printf("\nRecord Successfully Delete..\n");
            remove(STUDINFO);
            rename(TEMPINFO,STUDINFO);
        }
        else if ( cnt == 2){
            printf("\nDelete Operation Skipped\n");
            remove(TEMPINFO);
        }
        printf("\n-----------------------------------------------------------------------------------------------------------\n");
    }

}


/*Delete Student Module End*/

/*Recycle Data Module Start*/


void recycleData()
{
    int cnt = 0,indcnt = 0;
    char c;
    FILE *fp2;
    char sid[15];
    system("cls");
    printf("Show Recycle Bin Details \n\n");
    fp = fopen(RECYCLE,"r");
    if ( fp == NULL){
        printf("\nNo Record Found\n\n");
        fclose(fp);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    printf("%10s","STUD_ID");
    printf("%25s","STUDENT_NAME");
    printf("%15s","STUD_CLASS");
    printf("%15s","STUD_CITY");
    printf("%25s","STUD_EMAIL");
    printf("%15s\n","STUD_PHONE");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        printf("%10s",S.S_ID);
        printf("%25s",S.S_NAME);
        printf("%15s",S.S_CLAS);
        printf("%15s",S.S_CITY);
        printf("%25s",S.S_EMAIL);
        printf("%15s\n",S.S_PNO);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    fclose(fp);
    printf("\nWhat you want to recover .... \n");
    printf("1. All Records\n");
    printf("2. Individual Records\n");
    printf("3. Empty Recycle Bin\n");
    printf("4. Skip Operation\n");
    c = getch();
    if (c == '1'){
        printf("\nAre you sure you want to recover.. Press 1 else any key.. ");
        c = getch();
        if ( c == '1'){
            fp = fopen(STUDINFO,"a+");
            fp1 = fopen(RECYCLE,"r");
            while(fread(&S,sizeof(S),1,fp1)){
                fwrite(&S,sizeof(S),1,fp);
            }
            cnt = 1;
            fclose(fp1);
            fclose(fp);
            remove(RECYCLE);
        }
        else{
            cnt = 2;
        }
    }
    else if (c == '2'){
        printf("Enter Record ID for recover -- ");
        scanf("%s",&sid);
        fp = fopen(RECYCLE,"r");
        fp2 = fopen(RECTEMP,"w");
        while(fread(&S,sizeof(S),1,fp)){
            if(strcmpi(S.S_ID,sid) == 0){
                printf("\nAre you sure you want to recover.. Press 1 else any key.. ");
                c = getch();
                if ( c == '1'){
                    fp1 = fopen(STUDINFO,"a+");
                    fwrite(&S,sizeof(S),1,fp1);
                    indcnt = 1;
                    fclose(fp1);
                }
                else{
                    fwrite(&S,sizeof(S),1,fp2);
                    cnt = 2;
                }
            }
            else{
                fwrite(&S,sizeof(S),1,fp2);
            }
        }
        fclose(fp2);
        fclose(fp);
    }
    else if (c == '3'){
        printf("\nAre you sure you want to recover.. Press 1 else any key.. ");
        c = getch();
        if ( c == '1'){
            remove(RECYCLE);
            printf("\n\nAll Record Successfully Removed..\n\n");
        }
    }
    else if (c == '4'){
        cnt = 2;
    }
    if ( cnt == 1){
        printf("\n\nRecord Successfully Recovered\n\n");

    }
    else if(cnt  == 2){
        printf("\n\nRecover Operation Skipped..\n\n");
    }
    else if (indcnt == 1){
        printf("\n\nRecord Successfully Recovered\n\n");
        remove(RECYCLE);
        rename(RECTEMP,RECYCLE);
    }
}
/*Recycle Data Module End*/
