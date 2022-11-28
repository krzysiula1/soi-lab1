#include <stdio.h>
#include <stdlib.h>
#include <lib.h>
#include <unistd.h>

void wnuczek()
{
for (int i=0; i<2; i++)
   {
    if (fork() == 0){
	return;
    }
    else 
    {

    }
   } 
sleep(2);
}


void dziecko()
{
for (int i=0; i<3; i++)
   {
    if (fork() == 0){
	wnuczek();
	return;
    }
    else 
    {

    }
   } 
   sleep(2);

}

int main(int argc, char ** argv)
{
if (argc!=2)
	return 0;

int a;
a = atoi(argv[1]);

message m;
m.m1_i1 = a;

for (int i=0; i<10; i++)
   {
    if (fork() == 0){
	dziecko();
	return 0;
    }
    else 
    {

    }
   } 


sleep(4);


int ret = _syscall( PM_PROC_NR, MAXDESC, & m );
printf( "procesy: %d\n", ret );
return 0;
}
