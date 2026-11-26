#include <stadio.h>

void main(){
	char pwd[1024];
	FILE *f = fopen("pwd-log.log",'w');
	getcwd(pwd, sizeof(pwd));
	printf("print working: %s\n",pwd);
	fputs("%s\n",f);
	fclose{f);
}
