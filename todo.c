#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>


void p_list(int task_index, char todo_list[task_index][30]){	

	task_index = 0;
    	for (task_index = task_index; task_index < 11 ; task_index++){
         	printf("%d: %s\b\b\b\b\b", task_index, todo_list[task_index]);
  	 

	}
} 

int main( int argc, char **argv ){

    char todo_list[10][30];
    char usr_todo[30];
    int task_index = 0;
    FILE *fp;
    
    
    for ( task_index = task_index; task_index < 11; task_index++ ){
	      printf( "Enter a task (max 10): \n" );
        printf("Task %d: ", task_index + 1);
	      fgets( usr_todo, sizeof(usr_todo), stdin ); 
        strcpy( todo_list[task_index], usr_todo );
        
        fp=fopen( "todo.txt","a+" );
        fprintf( fp, todo_list[task_index] );
        fclose( fp ); 

	      p_list( task_index, todo_list );
    }
    return 0;


}
