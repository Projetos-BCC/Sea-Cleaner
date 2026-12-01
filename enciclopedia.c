#include "enciclopedia.h"
#include "configs.h"
#include <string.h>
#include <stdlib.h>

#include <allegro5/allegro_font.h>
#include <allegro5/allegro_ttf.h>
#include <allegro5/allegro_image.h>

void inicializaEspecies(struct Especie especies[]) {

    //peixe 1
    strcpy_s(especies[0].nome, sizeof(especies[0].nome), "Andira");
    strcpy_s(especies[0].habitat, sizeof(especies[0].habitat), "Rio Santo Antônio (MG)");
    strcpy_s(especies[0].ameacas, sizeof(especies[0].ameacas), "Poluição, mineração e construção de barragens.");
    strcpy_s(especies[0].objetivo, sizeof(especies[0].objetivo), "Chegar ao stage 2");
    especies[0].desbloqueada = 0;

    // peixe 2
    strcpy_s(especies[1].nome, sizeof(especies[1].nome), "BarrigudO");
    strcpy_s(especies[1].habitat, sizeof(especies[1].habitat), "Rios e riachos do Paraná");
    strcpy_s(especies[1].ameacas, sizeof(especies[1].ameacas), "Poluição e destruição do habitat.");
    strcpy_s(especies[1].objetivo, sizeof(especies[1].objetivo), "");
    especies[1].desbloqueada = 0;

    // peixe 3
    strcpy_s(especies[2].nome, sizeof(especies[2].nome), "Canivete");
    strcpy_s(especies[2].habitat, sizeof(especies[2].habitat), "Rios Piquiri e Ivaí (PR)");
    strcpy_s(especies[2].ameacas, sizeof(especies[2].ameacas), "Construção de hidrelétricas.");
    strcpy_s(especies[2].objetivo, sizeof(especies[2].objetivo), "");
    especies[2].desbloqueada = 0;

    // peixe 4
    strcpy_s(especies[3].nome, sizeof(especies[3].nome), "Lambari");
    strcpy_s(especies[3].habitat, sizeof(especies[3].habitat), "Rios e riachos de água doce");
    strcpy_s(especies[3].ameacas, sizeof(especies[3].ameacas), "Poluição e desmatamento das margens.");
    strcpy_s(especies[3].objetivo, sizeof(especies[3].objetivo), "");
    especies[3].desbloqueada = 0;

    // peixe 5
    strcpy_s(especies[6].nome, sizeof(especies[6].nome), "Dourada (Apapá)");
    strcpy_s(especies[6].habitat, sizeof(especies[6].habitat), "Rio Araguaia e seus afluentes");
    strcpy_s(especies[6].ameacas, sizeof(especies[6].ameacas), "Pesca excessiva e degradação dos rios.");
    strcpy_s(especies[6].objetivo, sizeof(especies[6].objetivo), "");
    especies[6].desbloqueada = 0;

    // peixe 6
    strcpy_s(especies[7].nome, sizeof(especies[7].nome), "Pirarara");
    strcpy_s(especies[7].habitat, sizeof(especies[7].habitat), "Rios da Amazônia e do Araguaia");
    strcpy_s(especies[7].ameacas, sizeof(especies[7].ameacas), "Pesca excessiva e destruição do habitat.");
    strcpy_s(especies[7].objetivo, sizeof(especies[7].objetivo), "");
    especies[7].desbloqueada = 0;

    // peixe 7
    strcpy_s(especies[8].nome, sizeof(especies[8].nome), "Piraíba");
    strcpy_s(especies[8].habitat, sizeof(especies[8].habitat), "Rios profundos da Amazônia e do Araguaia");
    strcpy_s(especies[8].ameacas, sizeof(especies[8].ameacas), "Pesca predatória e degradação dos rios.");
    strcpy_s(especies[8].objetivo, sizeof(especies[8].objetivo), "");
    especies[8].desbloqueada = 0;

    // peixe 8
    strcpy_s(especies[8].nome, sizeof(especies[8].nome), "Pintado");
    strcpy_s(especies[8].habitat, sizeof(especies[8].habitat), "Rios das bacias do Paraná e do São Francisco.");
    strcpy_s(especies[8].ameacas, sizeof(especies[8].ameacas), "Barragens, poluição e pesca excessiva.");
    strcpy_s(especies[8].objetivo, sizeof(especies[8].objetivo), "");
    especies[8].desbloqueada = 0;

    // peixe 9
    strcpy_s(especies[8].nome, sizeof(especies[8].nome), "Pirarucu");
    strcpy_s(especies[8].habitat, sizeof(especies[8].habitat), "Rios e lagos da região amazônica.");
    strcpy_s(especies[8].ameacas, sizeof(especies[8].ameacas), "Pesca excessiva e destruição do habitat.");
    strcpy_s(especies[8].objetivo, sizeof(especies[8].objetivo), "");
    especies[8].desbloqueada = 0;

}

void textosEnciclopedia(ALLEGRO_FONT* titulo, int maiorFase, int jogoZerado, int highscore, ALLEGRO_BITMAP* peixes1, ALLEGRO_BITMAP* peixes2) {
    //TEXTO PEIXES
    if (maiorFase >= 2) {
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 178, 338, ALLEGRO_ALIGN_CENTER, "ANDIRA");
        al_draw_scaled_bitmap(
                    peixes1,
                    70, 21,       // Posição inicial dentro do recorte
                    206, 86,     // Tamanho original do recorte
                    113, 201,   // Posição na tela
                    136, 65,   // Tamanho desejado na tela
                    0
                );
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes1,
            al_map_rgb(0, 0, 0),
            70, 21,       // Posição inicial dentro do recorte
            206, 86,     // Tamanho original do recorte
            113, 201,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 178, 338, ALLEGRO_ALIGN_CENTER, "FASE 2");
    }
    
    if (maiorFase >= 3) {
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 400, 338, ALLEGRO_ALIGN_CENTER, "BARRIGUDO");
        al_draw_scaled_bitmap(
            peixes1,
            336, 34,       // Posição inicial dentro do recorte
            220, 61,     // Tamanho original do recorte
            335, 201,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes1,
            al_map_rgb(0, 0, 0),
            336, 34,       // Posição inicial dentro do recorte
            220, 61,     // Tamanho original do recorte
            335, 201,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 400, 338, ALLEGRO_ALIGN_CENTER, "FASE 3");
    }

    if (maiorFase >= 4) {
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 622, 338, ALLEGRO_ALIGN_CENTER, "CANIVETE");
        al_draw_scaled_bitmap(
            peixes1,
            311, 231,       // Posição inicial dentro do recorte
            249, 71,     // Tamanho original do recorte
            557, 201,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes1,
            al_map_rgb(0, 0, 0),
            311, 231,       // Posição inicial dentro do recorte
            249, 71,     // Tamanho original do recorte
            557, 201,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 622, 338, ALLEGRO_ALIGN_CENTER, "FASE 4");
    }

    if (jogoZerado == 1) {
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 178, 575, ALLEGRO_ALIGN_CENTER, "LAMBARI");
        al_draw_scaled_bitmap(
            peixes1,
            56, 128,       // Posição inicial dentro do recorte
            185, 74,     // Tamanho original do recorte
            113, 438,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes1,
            al_map_rgb(0, 0, 0),
            56, 128,       // Posição inicial dentro do recorte
            185, 74,     // Tamanho original do recorte
            113, 438,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 178, 575, ALLEGRO_ALIGN_CENTER, "ZERAR");
    }

    if (highscore >= 128) {
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 400, 575, ALLEGRO_ALIGN_CENTER, "DOURADA");
        al_draw_scaled_bitmap(
            peixes1,
            60, 215,       // Posição inicial dentro do recorte
            204, 84,     // Tamanho original do recorte
            335, 438,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes1,
            al_map_rgb(0, 0, 0),
            60, 215,       // Posição inicial dentro do recorte
            204, 84,     // Tamanho original do recorte
            335, 438,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 400, 575, ALLEGRO_ALIGN_CENTER, "128 PONTOS");
    }

    if (highscore >= 448) {
        al_draw_scaled_bitmap(
            peixes2,
            209, 42,       // Posição inicial dentro do recorte
            192, 97,     // Tamanho original do recorte
            557, 438,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 622, 575, ALLEGRO_ALIGN_CENTER, "PIRARARA");
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes2,
            al_map_rgb(0, 0, 0),
            209, 42,       // Posição inicial dentro do recorte
            192, 97,     // Tamanho original do recorte
            557, 438,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 622, 575, ALLEGRO_ALIGN_CENTER, "448 PONTOS");
    }

    if (highscore >= 848) {
        al_draw_scaled_bitmap(
            peixes2,
            413, 48,       // Posição inicial dentro do recorte
            192, 85,     // Tamanho original do recorte
            113, 679,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 178, 816, ALLEGRO_ALIGN_CENTER, "PIRAIBA");
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes2,
            al_map_rgb(0, 0, 0),
            413, 48,       // Posição inicial dentro do recorte
            192, 85,     // Tamanho original do recorte
            113, 679,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 178, 816, ALLEGRO_ALIGN_CENTER, "848 PONTOS");
    } 
    
    if (highscore >= 1328) {
        al_draw_scaled_bitmap(
            peixes1,
            191, 303,       // Posição inicial dentro do recorte
            230, 89,     // Tamanho original do recorte
            335, 679,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 400, 816, ALLEGRO_ALIGN_CENTER, "PINTADO");
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes1,
            al_map_rgb(0, 0, 0),
            191, 303,       // Posição inicial dentro do recorte
            230, 89,     // Tamanho original do recorte
            335, 679,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 400, 816, ALLEGRO_ALIGN_CENTER, "1328 PONTOS");
    }

    if (highscore >= 1888) {
        al_draw_scaled_bitmap(
            peixes2,
            210, 172,       // Posição inicial dentro do recorte
            192, 67,     // Tamanho original do recorte
            557, 679,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 622, 816, ALLEGRO_ALIGN_CENTER, "PIRARUCU");
    }
    else {
        al_draw_tinted_scaled_bitmap(
            peixes2,
            al_map_rgb(0, 0, 0),
            210, 172,       // Posição inicial dentro do recorte
            192, 67,     // Tamanho original do recorte
            557, 679,   // Posição na tela
            136, 65,   // Tamanho desejado na tela
            0
        );
        al_draw_text(titulo, al_map_rgb(0, 0, 0), 622, 816, ALLEGRO_ALIGN_CENTER, "1888 PONTOS");
    }
}

int peixeDesbloqueado(int peixe, int maiorFase, int jogoZerado, int highscore) {
    if (peixe == 0) {
        return maiorFase >= 2;
    }
    else if (peixe == 1) {
        return maiorFase >= 3;
    }
    else if (peixe == 2) {
        return maiorFase >= 4;
    }
    else if (peixe == 3) {
        return jogoZerado == 1;
    }
    else if (peixe == 4) {
        return highscore >= 128;
    }
    else if (peixe == 5) {
        return highscore >= 448;
    }
    else if (peixe == 6) {
        return highscore >= 848;
    }
    else if (peixe == 7) {
        return highscore >= 1328;
    }
    else if (peixe == 8) {
        return highscore >= 1888;
    }
    return 0;
}

void paginaEspecie(ALLEGRO_FONT* fonte, int peixe, int maiorFase, int jogoZerado, int highscore, ALLEGRO_BITMAP* peixes1, ALLEGRO_BITMAP* peixes2) {
    ALLEGRO_COLOR marrom = al_map_rgb(60, 40, 20);
    int meio = al_get_font_line_height(fonte) / 2;

    ALLEGRO_BITMAP* folha = peixes1;
    float sx = 0, sy = 0, sw = 1, sh = 1;
    const char* nome = "";
    const char* habitat = "";
    const char* ameacas = "";
    const char* objetivo = "";

    if (peixe == 0) {
        nome = "ANDIRA";
        sx = 70; sy = 21; sw = 206; sh = 86;
        habitat = "Rio Santo Antônio (MG).";
        ameacas = "Poluição, mineração e construção de barragens.";
        objetivo = "Chegue a fase 2.";
    }
    else if (peixe == 1) {
        nome = "BARRIGUDO";
        sx = 336; sy = 34; sw = 220; sh = 61;
        habitat = "Rios e riachos do Paraná.";
        ameacas = "Poluição e destruição do habitat.";
        objetivo = "Chegue a fase 3.";
    }
    else if (peixe == 2) {
        nome = "CANIVETE";
        sx = 311; sy = 231; sw = 249; sh = 71;
        habitat = "Rios Piquiri e Ivaí (PR).";
        ameacas = "Construção de hidrelétricas.";
        objetivo = "Chegue a fase 4.";
    }
    else if (peixe == 3) {
        nome = "LAMBARI";
        sx = 56; sy = 128; sw = 185; sh = 74;
        habitat = "Rios e riachos de água doce.";
        ameacas = "Poluição e desmatamento das margens.";
        objetivo = "Zerar o jogo.";
    }
    else if (peixe == 4) {
        nome = "DOURADA";
        sx = 60; sy = 215; sw = 204; sh = 84;
        habitat = "Rio Araguaia e seus afluentes.";
        ameacas = "Pesca excessiva e degradação dos rios.";
        objetivo = "Alcance 128 pontos.";
    }
    else if (peixe == 5) {
        nome = "PIRARARA";
        folha = peixes2;
        sx = 209; sy = 42; sw = 192; sh = 97;
        habitat = "Rios da Amazônia e do Araguaia.";
        ameacas = "Pesca excessiva e destruição do habitat.";
        objetivo = "Alcance 448 pontos.";
    }
    else if (peixe == 6) {
        nome = "PIRAIBA";
        folha = peixes2;
        sx = 413; sy = 48; sw = 192; sh = 85;
        habitat = "Rios profundos da Amazônia e do Araguaia.";
        ameacas = "Pesca predatória e degradação dos rios.";
        objetivo = "Alcance 848 pontos.";
    }
    else if (peixe == 7) {
        nome = "PINTADO";
        sx = 191; sy = 303; sw = 230; sh = 89;
        habitat = "Rios das bacias do Paraná e do São Francisco.";
        ameacas = "Barragens, poluição e pesca excessiva.";
        objetivo = "Alcance 1328 pontos.";
    }
    else if (peixe == 8) {
        nome = "PIRARUCU";
        folha = peixes2;
        sx = 210; sy = 172; sw = 192; sh = 67;
        habitat = "Rios e lagos da região amazônica.";
        ameacas = "Pesca excessiva e destruição do habitat.";
        objetivo = "Alcance 188 pontos (Zere o jogo sem perder nenhum lixo).";
    }

    float escala = 280.0f / sw;
    if (sh * escala > 160) {
        escala = 160.0f / sh;
    }
    float lw = sw * escala;
    float lh = sh * escala;
    float dx = 400 - lw / 2;
    float dy = 271 - lh / 2;

    if (peixeDesbloqueado(peixe, maiorFase, jogoZerado, highscore) == 1) {
        al_draw_scaled_bitmap(folha, sx, sy, sw, sh, dx, dy, lw, lh, 0);
    }
    else {
        al_draw_tinted_scaled_bitmap(folha, al_map_rgb(0, 0, 0), sx, sy, sw, sh, dx, dy, lw, lh, 0);
        nome = "???";
        habitat = "???";
        ameacas = "???";
    }

    int linha = al_get_font_line_height(fonte) + 2;

    al_draw_text(fonte, marrom, 400, 65 - meio, ALLEGRO_ALIGN_CENTER, nome);

    al_draw_text(fonte, marrom, 400, 412 - meio, ALLEGRO_ALIGN_CENTER, "Habitat");
    al_draw_multiline_text(fonte, marrom, 95, 442, 610, linha, ALLEGRO_ALIGN_LEFT, habitat);

    al_draw_text(fonte, marrom, 400, 548 - meio, ALLEGRO_ALIGN_CENTER, "Ameaças");
    al_draw_multiline_text(fonte, marrom, 95, 573, 610, linha, ALLEGRO_ALIGN_LEFT, ameacas);

    al_draw_text(fonte, marrom, 400, 686 - meio, ALLEGRO_ALIGN_CENTER, "Objetivo");
    al_draw_multiline_text(fonte, marrom, 95, 710, 610, linha, ALLEGRO_ALIGN_LEFT, objetivo);
}