#include <stdio.h>
#include <stdlib.h>
/* AoC Day 1
 * DL 12.12.2026
 * Etsivät:
 *  contraptions
 *  gizmos
 *  apparatuses
 *
 *  a lot of apparatures and gizmos and contraptions
 *
 *  selvitä 3 yleisintä id:ta listasta
 *  kun selvillä kerro ne yhteen ja siinä on vastaus
 *
 *  Mitä tarvitsee toteutukseen:
 *    DONE-miten avata tiedosto
 *    -miten loopata läpi löytääksesi yleisimmät (ehkä bst)
 *    -miten käydä se nopeasti  läpi (cj video)
 *    -lopussa kerro yhteen
 * */

int read_file() {
  // File pointer to store the open value return by fpopen
  FILE *fprt;

  // Opening the file in read mode
  fprt = fopen("test_input.txt", "r");

  // Check Opening
  if (fprt == NULL) {
    printf("The file is not opened.\n");
  }
  char myFile[100];
  while (fgets(myFile, 100, fprt)) {
    printf("%s", myFile);
  }

  fclose(fprt);

  return 0;
}

int main(int argc, char *argv[]) {

  read_file();

  return 0;
}
