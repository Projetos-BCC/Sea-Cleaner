#ifndef ENCICLOPEDIA_H
#define ENCICLOPEDIA_H

#include <allegro5/allegro_font.h>
#include <allegro5/allegro_ttf.h>

struct Especie {
    char nome[40];
    char habitat[300];
    char ameacas[300];
    char objetivo[300];
    int desbloqueada;     // 1 = já desbloqueada, 0 = bloqueada
};

void inicializaEspecies(struct Especie especies[]);
void textosEnciclopedia(ALLEGRO_FONT* titulo, int maiorFase, int jogoZerado, int highscore, ALLEGRO_BITMAP *peixes1, ALLEGRO_BITMAP* peixes2);
void textosEspecies(ALLEGRO_FONT* titulo, int maiorFase, int jogoZerado, int highscore, int telaPeixe, ALLEGRO_BITMAP* peixes1, ALLEGRO_BITMAP* peixes2);
int peixeDesbloqueado(int peixe, int maiorFase, int jogoZerado, int highscore);
void paginaEspecie(ALLEGRO_FONT* fonte, int peixe, int maiorFase, int jogoZerado, int highscore, ALLEGRO_BITMAP* peixes1, ALLEGRO_BITMAP* peixes2);

#endif