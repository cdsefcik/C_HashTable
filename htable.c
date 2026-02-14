/*htable.c*/
#include "htable.h"

void zero(int8* buf, int16 size){
    int8 *p;
    int16 n;

    for(p=buf, n=0; n < size; p++, n++){
        *p = 0;

        return;
    }
}

int16 Example_genhashes(int8 *infile, int8 *outfile){
    int16 n, size;
    FILE *in;
    int out;
    Hash h;
    int8 buf[128];

    in = fopen((char *)infile,"r");
    out = open((char *)outfile, 
        O_WRONLY|O_CREAT,00644);

    zero(buf, 128);
    assert(in && out);

    while (fgets((char *)buf, 127, in)){
        size = (int16)strlen((char *)buf);
        //   
        if(size < 1){
            zero(buf, 128);
            continue;
        }
        
        *(buf + --size) = 0;
        h = hash(buf, size);
        dprintf(out, "0x%.05x %s\n",
        (unsigned int)h.hash, buf);
        n++;

        zero(buf, 128);
    }

    close(out);
    fclose(in);

    return n;
}

Hash hash_naive(int8 *input, int16 size){
    Hash hash;
    //int32 h;
    int16 x;
    int8 *p;

    //hash = (Hash *)malloc(sizeof(struct s_hash));
    //assert(hash);

    hash.hash = 0;
    for(p=input, x=0;x<size; p++, x++){
        hash.hash += *p;
    }

    return hash;

    //Turn a string into a number
}

int main(int argc, char *argv[]){
    //int8 *str;
    //int16 size;
    //Hash h;
    int8 *infile, *outfile;
    int16 x;

    if(argc < 2){
        fprintf(stderr,"USAGE: %s INFILE OUTFILE\n", *argv);
    return -1;
    }
    //str = (int8 *)argv[1];
    //size = (int16)strlen((char *)str);

    //h = hash(str, size);

    //printf("0x%.05x\n", (unsigned int)h.hash);

    infile = (int8 *)argv[1];
    outfile = (int8 *)argv[2];
    printf("Generating hashes...");
    fflush(stdout);
    x = Example_genhashes(infile, outfile);
    printf("%d\n", x);

    return 0;
}