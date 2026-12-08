/*
 * XREFs of LZ4HC_compress_generic
 * Callers:
 *     LZ4_compress_HC_extStateHC
 * Callees:
 *     LZ4HC_compress_generic_dictCtx
 *     LZ4HC_countPattern
 *     LZ4HC_reverseCountPattern
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall LZ4HC_compress_generic(
        __int64 a1,
        const __m128i *a2,
        __int8 *a3,
        int *a4,
        int a5,
        __int64 a6,
        int a7)
{
  unsigned int v7; // ebx
  int *v8; // r12
  unsigned __int64 v10; // r15
  __int64 v11; // r10
  const __m128i *v12; // r8
  const __m128i *v13; // r11
  __int64 v14; // rdx
  __int8 *v15; // rdi
  __int64 v16; // r14
  unsigned __int64 v17; // r13
  __int64 v18; // rdx
  int v19; // r15d
  _QWORD *v20; // r12
  unsigned int v21; // r14d
  __int64 v22; // r13
  unsigned int v23; // esi
  unsigned __int64 v24; // r10
  int v25; // ebp
  int v26; // r9d
  unsigned int v27; // r8d
  _DWORD *v28; // r9
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  _DWORD *v31; // r8
  unsigned int v32; // r11d
  unsigned int v33; // edi
  int v34; // ebx
  _DWORD *v35; // rdx
  _QWORD *v36; // r8
  _QWORD *v37; // rdx
  _QWORD *v38; // rcx
  unsigned int v41; // ecx
  signed int v44; // ecx
  _DWORD *v45; // rdx
  _QWORD *v46; // r8
  _QWORD *v47; // r9
  _QWORD *v48; // rcx
  _QWORD *v49; // rdx
  unsigned int v52; // ecx
  signed int v55; // r10d
  _QWORD *v56; // r9
  _QWORD *v57; // rdx
  _QWORD *v58; // rcx
  unsigned int v62; // ecx
  __int64 v64; // r10
  unsigned int v65; // ebp
  int v66; // r14d
  unsigned __int64 v67; // rbx
  unsigned __int64 v68; // r11
  unsigned __int64 v69; // rsi
  __int64 v70; // r11
  unsigned int v71; // r8d
  __int64 v72; // rcx
  unsigned __int64 v73; // rdx
  unsigned int v74; // eax
  _QWORD *v75; // r8
  unsigned int v76; // r11d
  int v77; // r8d
  __int64 v78; // rcx
  int v79; // eax
  int v80; // r11d
  unsigned int v81; // eax
  unsigned __int64 v82; // rcx
  unsigned __int64 v83; // rdx
  __int64 v84; // rcx
  unsigned int v85; // ecx
  unsigned __int64 v86; // rsi
  int v87; // edx
  __int16 v88; // r8
  _DWORD *v89; // rcx
  unsigned __int64 v90; // r9
  unsigned __int64 v91; // r11
  __int64 v92; // r13
  unsigned __int64 v93; // rax
  unsigned int *v94; // r9
  __int64 v95; // r11
  __int64 v96; // rcx
  unsigned int v97; // ebx
  _QWORD *v98; // r13
  unsigned int v99; // ebp
  unsigned __int64 v100; // r8
  unsigned int v101; // eax
  int v102; // r10d
  unsigned int v103; // r9d
  int v104; // r10d
  int v105; // esi
  __int16 v106; // r12
  int v107; // r15d
  _DWORD *v108; // r8
  unsigned __int64 v109; // rdx
  unsigned __int64 v110; // rcx
  _DWORD *v111; // r9
  unsigned int v112; // r14d
  unsigned int v113; // edi
  __int64 v114; // rdx
  int v115; // r12d
  unsigned int v116; // r9d
  int v117; // r10d
  __int64 v118; // rax
  __int64 v119; // rbx
  _DWORD *v120; // r11
  int v121; // esi
  unsigned __int64 v122; // r10
  char *v123; // r9
  int v124; // eax
  int v125; // ecx
  _DWORD *v126; // rdx
  signed __int64 v127; // r9
  char *v128; // rcx
  char *v129; // r9
  _DWORD *v130; // rbx
  _QWORD *v131; // rdx
  _QWORD *v132; // r9
  _QWORD *v133; // rcx
  unsigned int v135; // eax
  unsigned int v137; // ecx
  int v140; // ecx
  __int64 v141; // rax
  __int64 v142; // rsi
  _DWORD *v143; // rbx
  _QWORD *v144; // rdx
  _QWORD *v145; // r8
  _QWORD *v146; // r10
  _QWORD *v147; // rcx
  unsigned int v150; // ecx
  signed int v153; // r11d
  _QWORD *v154; // r9
  _QWORD *v155; // rdx
  _QWORD *v156; // rcx
  unsigned int v160; // ecx
  int v162; // edx
  unsigned __int64 v163; // r8
  __int64 v164; // r10
  int v165; // eax
  int v166; // ecx
  _DWORD *v167; // r8
  signed __int64 v168; // rbx
  _BYTE *v169; // rcx
  int v170; // r11d
  unsigned int v171; // eax
  int v172; // r11d
  int v173; // ebp
  unsigned int v174; // r15d
  unsigned int v175; // r9d
  unsigned int v176; // ecx
  int v177; // r10d
  __int64 v178; // rax
  int v179; // r12d
  int v180; // r14d
  unsigned __int64 v181; // rbx
  unsigned __int64 v182; // r11
  unsigned __int64 v183; // rsi
  __int64 v184; // r11
  unsigned int v185; // r8d
  __int64 v186; // rcx
  unsigned __int64 v187; // rdx
  unsigned int v188; // eax
  _QWORD *v189; // r8
  unsigned int v190; // r11d
  int v191; // r8d
  __int64 v192; // rcx
  int v193; // eax
  int v194; // r11d
  unsigned __int64 v195; // rcx
  unsigned int v196; // r14d
  unsigned __int64 v197; // rdx
  unsigned __int64 v198; // r8
  int v199; // edx
  int v200; // edx
  unsigned __int64 v201; // rdx
  __int64 v202; // r8
  unsigned int *v203; // r15
  int v204; // r11d
  __int64 v205; // rsi
  __int64 v206; // rcx
  unsigned int v207; // r12d
  _QWORD *v208; // r13
  unsigned int v209; // ebx
  unsigned __int64 v210; // rdx
  int v211; // r10d
  unsigned int v212; // r9d
  unsigned __int64 v213; // rbp
  int v214; // r15d
  _DWORD *v215; // r8
  unsigned __int64 v216; // rdx
  unsigned __int64 v217; // rcx
  unsigned int v218; // r14d
  unsigned int v219; // edi
  __int64 v220; // r8
  __int64 v221; // r10
  int v222; // ecx
  unsigned int v223; // r9d
  __int64 v224; // rax
  __int64 v225; // rbx
  _DWORD *v226; // r11
  int v227; // esi
  unsigned int v228; // eax
  int v229; // ecx
  _DWORD *v230; // rdx
  unsigned __int64 v231; // r9
  _BYTE *v232; // rcx
  unsigned __int64 v233; // rbx
  _QWORD *v234; // rdx
  _QWORD *v235; // r9
  _QWORD *v236; // rcx
  unsigned int v238; // eax
  unsigned int v240; // ecx
  int v243; // eax
  int v244; // ecx
  __int64 v245; // rax
  __int64 v246; // rsi
  _DWORD *v247; // rbx
  _QWORD *v248; // rdx
  _QWORD *v249; // r8
  _QWORD *v250; // r10
  _QWORD *v251; // rcx
  unsigned int v254; // ecx
  signed int v257; // r11d
  _QWORD *v258; // r9
  _QWORD *v259; // rdx
  _QWORD *v260; // rcx
  unsigned int v264; // ecx
  int v266; // edx
  __int64 v267; // r10
  unsigned __int64 v268; // r8
  int v269; // eax
  int v270; // ecx
  _DWORD *v271; // r8
  char *v272; // rbx
  _BYTE *v273; // rcx
  int v274; // r11d
  unsigned int v275; // eax
  unsigned int v276; // esi
  int v277; // r11d
  unsigned int v278; // r15d
  unsigned int v279; // ebx
  int v280; // r12d
  int v281; // r14d
  unsigned __int64 v282; // rbx
  unsigned int v283; // r13d
  unsigned __int64 v284; // r11
  unsigned __int64 v285; // rsi
  __int64 v286; // r11
  unsigned int v287; // r8d
  __int64 v288; // rcx
  unsigned __int64 v289; // rdx
  unsigned int v290; // eax
  _QWORD *v291; // r8
  unsigned int v292; // r11d
  int v293; // r8d
  __int64 v294; // rcx
  int v295; // eax
  int v296; // r11d
  unsigned __int64 v297; // rcx
  int v298; // r14d
  unsigned __int64 v299; // rdx
  unsigned int v300; // ecx
  __int64 v301; // rax
  __int64 v302; // r13
  unsigned __int64 v303; // r14
  int v304; // ecx
  const __m128i *v305; // r9
  __int8 *v306; // r15
  __int8 *v307; // r14
  __int8 *v308; // r12
  __int64 v309; // rsi
  __m128i *v310; // rdi
  unsigned __int128 v311; // rax
  __m128i *v312; // r8
  const __m128i *v313; // rcx
  __int64 v314; // rax
  signed __int64 v315; // rdx
  __m128i v316; // xmm0
  signed __int64 v317; // rcx
  int v318; // r9d
  unsigned __int64 v319; // rcx
  __int8 v320; // al
  unsigned __int64 v321; // rcx
  unsigned __int64 v322; // rdx
  _BYTE *v323; // rdi
  int v324; // ecx
  const __m128i *v325; // r10
  __int8 *v326; // r12
  __int8 *v327; // r9
  __int64 v328; // rsi
  __m128i *v329; // rdi
  unsigned __int128 v330; // rax
  __m128i *v331; // r8
  const __m128i *v332; // rcx
  __int64 v333; // rax
  signed __int64 v334; // rdx
  __m128i v335; // xmm0
  signed __int64 v336; // rcx
  unsigned __int64 v337; // rcx
  __int8 v338; // al
  unsigned __int64 v339; // rcx
  unsigned __int64 v340; // rdx
  _BYTE *v341; // rdi
  __int8 *v342; // r14
  __int8 *v343; // r12
  __m128i *v344; // rdi
  unsigned __int64 v345; // rsi
  unsigned __int64 v346; // rbp
  unsigned __int128 v347; // rax
  __m128i *v348; // rsi
  const __m128i *v349; // rcx
  __int64 v350; // rax
  signed __int64 v351; // rdx
  __m128i v352; // xmm0
  signed __int64 v353; // rcx
  __int8 *v354; // rsi
  unsigned __int64 v355; // rcx
  __int8 v356; // al
  unsigned __int64 v357; // rcx
  unsigned __int64 v358; // rdx
  _BYTE *v359; // rsi
  const __m128i *v360; // r14
  __int8 *v361; // r12
  __int8 *v362; // r13
  unsigned __int64 v363; // rdi
  __m128i *v364; // rsi
  unsigned __int64 v365; // rbp
  unsigned __int128 v366; // rax
  __m128i *v367; // rdi
  __int64 v368; // rax
  signed __int64 v369; // rcx
  __m128i v370; // xmm0
  signed __int64 v371; // r14
  unsigned __int64 v372; // rcx
  char v373; // al
  unsigned __int64 v374; // rcx
  unsigned __int64 v375; // rdx
  _BYTE *v376; // rdi
  const __m128i *v377; // rax
  __int8 *v378; // r14
  __int8 *v379; // r12
  __int64 v380; // rsi
  __m128i *v381; // rdi
  unsigned __int64 v382; // rbp
  unsigned __int128 v383; // rax
  __m128i *v384; // r8
  const __m128i *v385; // rcx
  __int64 v386; // rax
  signed __int64 v387; // rdx
  __m128i v388; // xmm0
  signed __int64 v389; // rcx
  unsigned __int64 v390; // rcx
  __int8 v391; // al
  unsigned __int64 v392; // rcx
  unsigned __int64 v393; // rdx
  _BYTE *v394; // rdi
  __int16 v395; // r12
  _DWORD *v396; // r10
  __int64 v397; // rbp
  unsigned __int64 v398; // r8
  __int64 v399; // r14
  __m128i *v400; // rsi
  unsigned __int64 v401; // rdi
  unsigned __int128 v402; // rax
  __m128i *v403; // rdi
  __int64 v404; // rax
  signed __int64 v405; // rcx
  __m128i v406; // xmm0
  signed __int64 v407; // r11
  __int8 v408; // al
  unsigned __int64 v409; // rcx
  unsigned __int64 v410; // rdx
  _BYTE *v411; // rdi
  int v412; // r14d
  size_t v413; // r14
  __int8 *v414; // r8
  int v415; // ebp
  size_t v416; // rsi
  unsigned __int128 v417; // rax
  int v419; // [rsp+28h] [rbp-140h]
  int v420; // [rsp+40h] [rbp-128h]
  unsigned int v421; // [rsp+40h] [rbp-128h]
  int v422; // [rsp+44h] [rbp-124h]
  unsigned int v423; // [rsp+48h] [rbp-120h]
  int v424; // [rsp+48h] [rbp-120h]
  __int16 v425; // [rsp+4Ch] [rbp-11Ch]
  __int16 v426; // [rsp+50h] [rbp-118h]
  int v427; // [rsp+50h] [rbp-118h]
  __int16 v428; // [rsp+54h] [rbp-114h]
  unsigned int v429; // [rsp+58h] [rbp-110h]
  unsigned int v430; // [rsp+58h] [rbp-110h]
  unsigned int v431; // [rsp+5Ch] [rbp-10Ch]
  int v432; // [rsp+5Ch] [rbp-10Ch]
  unsigned int v433; // [rsp+60h] [rbp-108h]
  int v434; // [rsp+60h] [rbp-108h]
  unsigned int v435; // [rsp+60h] [rbp-108h]
  unsigned int v436; // [rsp+64h] [rbp-104h]
  unsigned int v437; // [rsp+64h] [rbp-104h]
  unsigned int v438; // [rsp+64h] [rbp-104h]
  unsigned __int64 v439; // [rsp+68h] [rbp-100h]
  _DWORD *v440; // [rsp+68h] [rbp-100h]
  _DWORD *v441; // [rsp+70h] [rbp-F8h]
  const __m128i *v442; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v443; // [rsp+80h] [rbp-E8h]
  _QWORD *v444; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v445; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v446; // [rsp+88h] [rbp-E0h]
  unsigned __int64 v447; // [rsp+90h] [rbp-D8h]
  _QWORD *v448; // [rsp+90h] [rbp-D8h]
  _QWORD *v449; // [rsp+90h] [rbp-D8h]
  __int16 v450; // [rsp+98h] [rbp-D0h]
  int v451; // [rsp+98h] [rbp-D0h]
  unsigned int v452; // [rsp+98h] [rbp-D0h]
  unsigned int v453; // [rsp+9Ch] [rbp-CCh]
  int v454; // [rsp+9Ch] [rbp-CCh]
  __int16 v455; // [rsp+9Ch] [rbp-CCh]
  unsigned int v456; // [rsp+9Ch] [rbp-CCh]
  unsigned __int64 v457; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 v458; // [rsp+A0h] [rbp-C8h]
  unsigned int v459; // [rsp+A8h] [rbp-C0h]
  unsigned int v460; // [rsp+A8h] [rbp-C0h]
  unsigned __int64 v461; // [rsp+B0h] [rbp-B8h]
  int v462; // [rsp+B8h] [rbp-B0h]
  int v463; // [rsp+B8h] [rbp-B0h]
  __int8 *v464; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v465; // [rsp+C8h] [rbp-A0h]
  __int64 v466; // [rsp+C8h] [rbp-A0h]
  __int64 v467; // [rsp+C8h] [rbp-A0h]
  unsigned __int64 v468; // [rsp+D0h] [rbp-98h]
  __int64 v469; // [rsp+D0h] [rbp-98h]
  _DWORD *v470; // [rsp+D8h] [rbp-90h]
  const __m128i *v471; // [rsp+D8h] [rbp-90h]
  unsigned __int64 v472; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v473; // [rsp+E8h] [rbp-80h]
  unsigned __int64 v474; // [rsp+E8h] [rbp-80h]
  unsigned __int64 v475; // [rsp+F0h] [rbp-78h]
  unsigned __int64 v476; // [rsp+F0h] [rbp-78h]
  __int64 v477; // [rsp+F8h] [rbp-70h]
  const __m128i *v478; // [rsp+110h] [rbp-58h]
  int v480; // [rsp+178h] [rbp+10h]
  int v481; // [rsp+180h] [rbp+18h]
  int v483; // [rsp+198h] [rbp+30h]
  int v484; // [rsp+198h] [rbp+30h]

  v481 = (int)a3;
  v480 = (int)a2;
  v7 = 0;
  v8 = a4;
  v10 = (unsigned __int64)a2;
  v11 = a1;
  if ( !*(_QWORD *)(a1 + 262184) )
  {
    if ( a7 == 2 && a5 < 1 || (unsigned int)*a4 > 0x7E000000 )
    {
      return v7;
    }
    v12 = a2;
    *(_QWORD *)(a1 + 0x40000) += *a4;
    v13 = a2;
    v14 = *a4;
    v15 = a3;
    v16 = v10 + v14;
    v441 = (_DWORD *)v10;
    v17 = (unsigned __int64)&a3[a5 - 5];
    v442 = (const __m128i *)v10;
    if ( a7 != 2 )
    {
      v17 = (unsigned __int64)&a3[a5];
    }
    v477 = v10 + v14;
    v461 = v17;
    v472 = v10 + v14 - 12;
    v443 = v16 - 5;
    v464 = a3;
    v439 = 0LL;
    v457 = 0LL;
    *a4 = 0;
    if ( (int)v14 < 13 || v10 > v10 + v14 - 12 )
    {
LABEL_681:
      v413 = v16 - (_QWORD)v13;
      v414 = v15;
      if ( a7 == 2 )
      {
        v17 += 5LL;
      }
      else if ( !a7 )
      {
        goto LABEL_688;
      }
      if ( (unsigned __int64)&v15[(v413 + 240) / 0xFF + 1 + v413] > v17 )
      {
        if ( a7 == 1 )
        {
          v412 = 0;
          goto LABEL_694;
        }
        v413 = v17 - (_QWORD)v15 - 1 - ((v17 - (unsigned __int64)v15 - 1 + 241) >> 8);
      }
LABEL_688:
      v415 = v413 + (_DWORD)v13;
      if ( v413 < 0xF )
      {
        *v15 = 16 * v413;
      }
      else
      {
        *v15 = -16;
        v416 = v413 - 15;
        ++v15;
        if ( v413 - 15 >= 0xFF )
        {
          v417 = v416 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v417) = -1;
          memset_thunk_772440563353939046(v15, SDWORD2(v417), v416 / 0xFF);
          v13 = v442;
          v15 += v416 / 0xFF;
          v416 %= 0xFFuLL;
        }
        v414 = v15;
        *v15 = v416;
      }
      memmove(v414 + 1, v13, v413);
      v412 = (_DWORD)v15 + 1 + v413 - v481;
      *v8 = v415 - v10;
      if ( v412 > 0 )
      {
        return (unsigned int)v412;
      }
      goto LABEL_694;
    }
    while ( 1 )
    {
      v18 = *(unsigned int *)(v11 + 262172);
      v19 = 3;
      v20 = *(_QWORD **)(v11 + 262152);
      v21 = v18;
      v22 = *(unsigned int *)(v11 + 262168);
      v422 = 3;
      v444 = v20;
      v23 = (_DWORD)v12 + *(_DWORD *)(v11 + 262168) - (_DWORD)v20;
      v436 = *(_DWORD *)(v11 + 262172);
      v450 = (_WORD)v12 + *(_WORD *)(v11 + 262168) - (_WORD)v20;
      if ( (int)v18 + 0x10000 <= v23 )
      {
        v21 = v23 - 0xFFFF;
      }
      v24 = *(_QWORD *)(v11 + 262160);
      v25 = 256;
      v453 = v12->m128i_i32[0];
      v26 = 0;
      v433 = v21;
      v447 = v24;
      v465 = v24 + v22 - v18;
      v27 = *(_DWORD *)(a1 + 262176);
      v483 = 0;
      v468 = 0LL;
      v425 = 0;
      if ( v27 < v23 )
      {
        v28 = (_DWORD *)((char *)v20 + v27 - v22);
        do
        {
          v29 = (unsigned __int64)(unsigned int)(-1640531535 * *v28) >> 17;
          v30 = v27 - *(_DWORD *)(a1 + 4 * v29);
          if ( v30 > 0xFFFF )
          {
            LOWORD(v30) = -1;
          }
          v28 = (_DWORD *)((char *)v28 + 1);
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v27 + 0x20000) = v30;
          *(_DWORD *)(a1 + 4 * v29) = v27++;
        }
        while ( v27 < v23 );
        LODWORD(v18) = v436;
        v26 = 0;
      }
      v31 = v441;
      *(_DWORD *)(a1 + 262176) = v23;
      v32 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v441) >> 17));
      if ( v32 >= v21 )
      {
        v33 = v453;
        while ( 1 )
        {
          v34 = v26;
          if ( v25 <= 0 )
          {
LABEL_139:
            v15 = v464;
            break;
          }
          v454 = v25 - 1;
          if ( v32 < (unsigned int)v22 )
          {
            v45 = (_DWORD *)(v24 + v32 - (unsigned int)v18);
            if ( v32 <= (int)v22 - 4 && *v45 == v33 )
            {
              v46 = (_QWORD *)((char *)v441 + (unsigned int)v22 - v32);
              v47 = v441 + 1;
              if ( (unsigned __int64)v46 > v443 )
              {
                v46 = (_QWORD *)v443;
              }
              v48 = v441 + 1;
              v49 = v45 + 1;
              if ( v47 >= (_QWORD *)((char *)v46 - 7) )
              {
                while ( v48 < (_QWORD *)((char *)v46 - 7) )
                {
                  if ( *v49 != *v48 )
                  {
                    __asm { tzcnt   rax, rax }
                    v52 = ((unsigned int)_RAX >> 3) - (_DWORD)v47 + (_DWORD)v48;
                    goto LABEL_67;
                  }
                  ++v48;
LABEL_55:
                  ++v49;
                }
                if ( v48 < (_QWORD *)((char *)v46 - 3) && *(_DWORD *)v49 == *(_DWORD *)v48 )
                {
                  v48 = (_QWORD *)((char *)v48 + 4);
                  v49 = (_QWORD *)((char *)v49 + 4);
                }
                if ( v48 < (_QWORD *)((char *)v46 - 1) && *(_WORD *)v49 == *(_WORD *)v48 )
                {
                  v48 = (_QWORD *)((char *)v48 + 2);
                  v49 = (_QWORD *)((char *)v49 + 2);
                }
                if ( v48 < v46 && *(_BYTE *)v49 == *(_BYTE *)v48 )
                {
                  LODWORD(v48) = (_DWORD)v48 + 1;
                }
                v52 = (_DWORD)v48 - (_DWORD)v47;
              }
              else
              {
                if ( *v49 == *v47 )
                {
                  v48 = v441 + 3;
                  goto LABEL_55;
                }
                __asm { tzcnt   rcx, rax }
                v52 = (unsigned int)_RCX >> 3;
              }
LABEL_67:
              v55 = v52 + 4;
              v56 = (_QWORD *)((char *)v441 + (int)(v52 + 4));
              if ( v56 == v46 && (unsigned __int64)v46 < v443 )
              {
                v57 = v20;
                v58 = (_QWORD *)((char *)v441 + (int)(v52 + 4));
                if ( (unsigned __int64)v56 >= v443 - 7 )
                {
                  goto LABEL_72;
                }
                if ( *v20 != *v56 )
                {
                  __asm { tzcnt   rcx, rax }
                  v62 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v58 = v56 + 1;
                  v57 = v20 + 1;
LABEL_72:
                  while ( (unsigned __int64)v58 < v443 - 7 )
                  {
                    if ( *v57 != *v58 )
                    {
                      __asm { tzcnt   rax, rax }
                      v62 = ((unsigned int)_RAX >> 3) - (_DWORD)v56 + (_DWORD)v58;
                      goto LABEL_87;
                    }
                    ++v58;
                    ++v57;
                  }
                  if ( (unsigned __int64)v58 < v443 - 3 && *(_DWORD *)v57 == *(_DWORD *)v58 )
                  {
                    v58 = (_QWORD *)((char *)v58 + 4);
                    v57 = (_QWORD *)((char *)v57 + 4);
                  }
                  if ( (unsigned __int64)v58 < v443 - 1 && *(_WORD *)v57 == *(_WORD *)v58 )
                  {
                    v58 = (_QWORD *)((char *)v58 + 2);
                    v57 = (_QWORD *)((char *)v57 + 2);
                  }
                  if ( (unsigned __int64)v58 < v443 && *(_BYTE *)v57 == *(_BYTE *)v58 )
                  {
                    LODWORD(v58) = (_DWORD)v58 + 1;
                  }
                  v62 = (_DWORD)v58 - (_DWORD)v56;
                }
LABEL_87:
                v55 += v62;
              }
              if ( v55 > v19 )
              {
                v19 = v55;
                v422 = v55;
LABEL_90:
                v425 = v23 - v32;
              }
LABEL_91:
              v26 = v483;
            }
          }
          else
          {
            v35 = (_DWORD *)((char *)v20 + v32 - (unsigned int)v22);
            if ( *(_WORD *)((char *)v31 + v19 - 1) == *(_WORD *)((char *)v35 + v19 - 1) && *v35 == v33 )
            {
              v36 = v31 + 1;
              v37 = v35 + 1;
              v38 = v36;
              if ( (unsigned __int64)v36 >= v443 - 7 )
              {
                while ( (unsigned __int64)v38 < v443 - 7 )
                {
                  if ( *v37 != *v38 )
                  {
                    __asm { tzcnt   rax, rax }
                    v41 = ((unsigned int)_RAX >> 3) - (_DWORD)v36 + (_DWORD)v38;
                    goto LABEL_42;
                  }
                  ++v38;
LABEL_30:
                  ++v37;
                }
                if ( (unsigned __int64)v38 < v443 - 3 && *(_DWORD *)v37 == *(_DWORD *)v38 )
                {
                  v38 = (_QWORD *)((char *)v38 + 4);
                  v37 = (_QWORD *)((char *)v37 + 4);
                }
                if ( (unsigned __int64)v38 < v443 - 1 && *(_WORD *)v37 == *(_WORD *)v38 )
                {
                  v38 = (_QWORD *)((char *)v38 + 2);
                  v37 = (_QWORD *)((char *)v37 + 2);
                }
                if ( (unsigned __int64)v38 < v443 && *(_BYTE *)v37 == *(_BYTE *)v38 )
                {
                  LODWORD(v38) = (_DWORD)v38 + 1;
                }
                v41 = (_DWORD)v38 - (_DWORD)v36;
              }
              else
              {
                if ( *v37 == *v36 )
                {
                  v38 = v36 + 1;
                  goto LABEL_30;
                }
                __asm { tzcnt   rcx, rax }
                v41 = (unsigned int)_RCX >> 3;
              }
LABEL_42:
              v44 = v41 + 4;
              if ( v44 > v19 )
              {
                v19 = v44;
                v422 = v44;
                goto LABEL_90;
              }
              goto LABEL_91;
            }
          }
          v64 = a1;
          if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v32 + 0x20000) != 1 )
          {
            goto LABEL_136;
          }
          v65 = v32 - 1;
          if ( v26 )
          {
            v483 = v34;
            if ( v34 != 2 )
            {
              goto LABEL_136;
            }
          }
          else
          {
            if ( (_BYTE)v33 != HIBYTE(v33) || (unsigned __int16)v33 != HIWORD(v33) )
            {
              v483 = 1;
              goto LABEL_136;
            }
            v483 = 2;
            v468 = (unsigned int)LZ4HC_countPattern(v441 + 1, v443, v33) + 4LL;
            v64 = a1;
          }
          if ( v65 < v21 || (unsigned int)v22 - v65 - 1 < 3 )
          {
            goto LABEL_136;
          }
          v422 = v19;
          if ( v65 >= (unsigned int)v22 )
          {
            v66 = 0;
            v422 = v19;
            v67 = (unsigned __int64)v20 + v65 - (unsigned int)v22;
          }
          else
          {
            v66 = 1;
            v67 = v447 + v65 - v436;
          }
          if ( *(_DWORD *)v67 != v33 )
          {
            v21 = v433;
LABEL_136:
            v19 = v422;
            v85 = *(unsigned __int16 *)(v64 + 2LL * (unsigned __int16)v32 + 0x20000);
LABEL_137:
            v32 -= v85;
            goto LABEL_138;
          }
          v68 = v443;
          if ( v66 )
          {
            v68 = v465;
          }
          v69 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v67 + 4), v68, v33) + 4LL;
          if ( v66 )
          {
            if ( v69 + v67 == v70 )
            {
              v71 = v33;
              v72 = 8 * (v69 & 3);
              if ( v72 )
              {
                v71 = __ROL4__(v33, v72);
              }
              v69 += (unsigned int)LZ4HC_countPattern(v444, v443, v71);
            }
            v73 = v447;
          }
          else
          {
            v73 = (unsigned __int64)v444;
          }
          v74 = LZ4HC_reverseCountPattern(v67, v73, v33);
          v75 = v444;
          v76 = v74;
          if ( !v66 && (_QWORD *)(v67 - v74) == v444 && v436 < (unsigned int)v22 )
          {
            v77 = v33;
            v78 = 8LL * (-v74 & 3);
            if ( v78 )
            {
              v77 = __ROL4__(v33, v78);
            }
            v79 = LZ4HC_reverseCountPattern(v465, v447, v77);
            v76 = v79 + v80;
            v75 = v444;
          }
          v21 = v433;
          v81 = v65 - v76;
          v32 = v433;
          if ( v81 > v433 )
          {
            v32 = v81;
          }
          v82 = v69 + v65 - v32;
          if ( v82 >= v468 && v69 <= v468 )
          {
            v19 = v422;
            v32 = v69 + v65 - v468;
            if ( (unsigned int)v22 - v32 - 1 < 3 )
            {
              v32 = v22;
            }
            goto LABEL_138;
          }
          if ( (unsigned int)v22 - v32 - 1 >= 3 )
          {
            v422 = v19;
            v83 = v468;
            if ( v82 < v468 )
            {
              v83 = v69 + v65 - v32;
            }
            if ( v19 >= v83 )
            {
              v31 = v441;
            }
            else
            {
              v422 = v19;
              v84 = v22 - v32 - (_QWORD)v75;
              v31 = v441;
              if ( (unsigned __int64)v441 + v84 > 0xFFFF )
              {
                goto LABEL_139;
              }
              v19 = v83;
              v422 = v83;
              v425 = v450 - v32;
            }
            v85 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v32 + 0x20000);
            if ( v85 > v32 )
            {
              goto LABEL_139;
            }
            goto LABEL_137;
          }
          v19 = v422;
          v32 = v22;
LABEL_138:
          v20 = v444;
          LOWORD(v23) = v450;
          LODWORD(v18) = v436;
          v26 = v483;
          v24 = v447;
          v25 = v454;
          v31 = v441;
          if ( v32 < v21 )
          {
            goto LABEL_139;
          }
        }
      }
      if ( v19 < 4 )
      {
        v13 = v442;
        v12 = (const __m128i *)((char *)v31 + 1);
        v441 = v12;
        goto LABEL_641;
      }
      v86 = (unsigned __int64)v441;
      v87 = v19;
      v88 = v425;
      v89 = v441;
      v90 = v439;
      while ( 1 )
      {
        v91 = v472;
        v462 = v87;
        v455 = v88;
        v470 = v89;
LABEL_144:
        v92 = v19;
        v466 = v19;
        v93 = v86 + v19;
        v478 = (const __m128i *)v93;
        if ( v93 > v91 )
        {
          v106 = 0;
          v428 = 0;
          v177 = 0;
          v484 = 0;
        }
        else
        {
          v94 = (unsigned int *)(v93 - 2);
          v440 = (_DWORD *)(v93 - 2);
          v484 = v19;
          v95 = *(unsigned int *)(a1 + 262172);
          v96 = *(unsigned int *)(a1 + 262168);
          v97 = v95;
          v98 = *(_QWORD **)(a1 + 262152);
          v448 = v98;
          v99 = v93 - 2 + *(_DWORD *)(a1 + 262168) - (_DWORD)v98;
          v459 = *(_DWORD *)(a1 + 262168);
          v426 = v93 - 2 + *(_WORD *)(a1 + 262168) - (_WORD)v98;
          v437 = *(_DWORD *)(a1 + 262172);
          if ( (int)v95 + 0x10000 <= v99 )
          {
            v97 = v99 - 0xFFFF;
          }
          v100 = *(_QWORD *)(a1 + 262160);
          v451 = 256;
          v101 = *v94;
          v102 = (int)v94;
          v103 = *(_DWORD *)(a1 + 262176);
          v104 = v102 - v86;
          v473 = v100 + v96 - v95;
          v431 = v97;
          v105 = 0;
          v445 = v100;
          v106 = 0;
          v423 = v101;
          v107 = 0;
          v434 = 0;
          v475 = 0LL;
          v428 = 0;
          v420 = 0;
          if ( v103 < v99 )
          {
            v108 = (_DWORD *)((char *)v98 + v103 - v96);
            do
            {
              v109 = (unsigned __int64)(unsigned int)(-1640531535 * *v108) >> 17;
              v110 = v103 - *(_DWORD *)(a1 + 4 * v109);
              if ( v110 > 0xFFFF )
              {
                LOWORD(v110) = -1;
              }
              v108 = (_DWORD *)((char *)v108 + 1);
              *(_WORD *)(a1 + 2LL * (unsigned __int16)v103 + 0x20000) = v110;
              *(_DWORD *)(a1 + 4 * v109) = v103++;
            }
            while ( v103 < v99 );
            v100 = v445;
            LODWORD(v95) = v437;
          }
          v111 = v440;
          *(_DWORD *)(a1 + 262176) = v99;
          v112 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v440) >> 17));
          v429 = v112;
          if ( v112 >= v97 )
          {
            v113 = v459;
            v114 = v104;
            v469 = v104;
            while ( 1 )
            {
              v115 = v105;
              if ( v451 <= 0 )
              {
LABEL_271:
                v15 = v464;
                v106 = v428;
                v111 = v440;
                break;
              }
              v116 = v423;
              --v451;
              if ( v112 < v113 )
              {
                v141 = v112 - (unsigned int)v95;
                v142 = (unsigned int)v141;
                v143 = (_DWORD *)(v100 + v141);
                if ( v112 > v113 - 4 || *v143 != v423 )
                {
                  v117 = v484;
LABEL_260:
                  v130 = v440;
                  goto LABEL_261;
                }
                v144 = v143 + 1;
                v145 = (_QWORD *)((char *)v440 + v113 - v112);
                v146 = v440 + 1;
                v147 = v440 + 1;
                if ( (unsigned __int64)v145 > v443 )
                {
                  v145 = (_QWORD *)v443;
                }
                if ( v146 >= (_QWORD *)((char *)v145 - 7) )
                {
                  while ( v147 < (_QWORD *)((char *)v145 - 7) )
                  {
                    if ( *v147 != *v144 )
                    {
                      __asm { tzcnt   rax, rax }
                      v150 = ((unsigned int)_RAX >> 3) - (_DWORD)v146 + (_DWORD)v147;
                      goto LABEL_220;
                    }
                    ++v147;
LABEL_208:
                    ++v144;
                  }
                  if ( v147 < (_QWORD *)((char *)v145 - 3) && *(_DWORD *)v144 == *(_DWORD *)v147 )
                  {
                    v147 = (_QWORD *)((char *)v147 + 4);
                    v144 = (_QWORD *)((char *)v144 + 4);
                  }
                  if ( v147 < (_QWORD *)((char *)v145 - 1) && *(_WORD *)v144 == *(_WORD *)v147 )
                  {
                    v147 = (_QWORD *)((char *)v147 + 2);
                    v144 = (_QWORD *)((char *)v144 + 2);
                  }
                  if ( v147 < v145 && *(_BYTE *)v144 == *(_BYTE *)v147 )
                  {
                    LODWORD(v147) = (_DWORD)v147 + 1;
                  }
                  v150 = (_DWORD)v147 - (_DWORD)v146;
                }
                else
                {
                  if ( *v146 == *v144 )
                  {
                    v147 = v440 + 3;
                    goto LABEL_208;
                  }
                  __asm { tzcnt   rcx, rax }
                  v150 = (unsigned int)_RCX >> 3;
                }
LABEL_220:
                v153 = v150 + 4;
                v154 = (_QWORD *)((char *)v440 + (int)(v150 + 4));
                if ( v154 == v145 && (unsigned __int64)v145 < v443 )
                {
                  v155 = v98;
                  v156 = (_QWORD *)((char *)v440 + v153);
                  if ( (unsigned __int64)v154 >= v443 - 7 )
                  {
                    goto LABEL_225;
                  }
                  if ( *v154 != *v98 )
                  {
                    __asm { tzcnt   rcx, rax }
                    v160 = (unsigned int)_RCX >> 3;
                  }
                  else
                  {
                    v156 = v154 + 1;
                    v155 = v98 + 1;
LABEL_225:
                    while ( (unsigned __int64)v156 < v443 - 7 )
                    {
                      if ( *v155 != *v156 )
                      {
                        __asm { tzcnt   rax, rax }
                        v160 = ((unsigned int)_RAX >> 3) - (_DWORD)v154 + (_DWORD)v156;
                        goto LABEL_240;
                      }
                      ++v156;
                      ++v155;
                    }
                    if ( (unsigned __int64)v156 < v443 - 3 && *(_DWORD *)v155 == *(_DWORD *)v156 )
                    {
                      v156 = (_QWORD *)((char *)v156 + 4);
                      v155 = (_QWORD *)((char *)v155 + 4);
                    }
                    if ( (unsigned __int64)v156 < v443 - 1 && *(_WORD *)v155 == *(_WORD *)v156 )
                    {
                      v156 = (_QWORD *)((char *)v156 + 2);
                      v155 = (_QWORD *)((char *)v155 + 2);
                    }
                    if ( (unsigned __int64)v156 < v443 && *(_BYTE *)v155 == *(_BYTE *)v156 )
                    {
                      LODWORD(v156) = (_DWORD)v156 + 1;
                    }
                    v160 = (_DWORD)v156 - (_DWORD)v154;
                  }
LABEL_240:
                  v153 += v160;
                }
                v162 = 0;
                if ( v469 )
                {
                  v163 = v445;
                  v164 = 0LL;
                  if ( (char *)v441 - (char *)v440 <= (__int64)(v445 - (_QWORD)v143) )
                  {
                    v165 = v445 - (_DWORD)v143;
                  }
                  else
                  {
                    v165 = (_DWORD)v441 - (_DWORD)v440;
                  }
                  v166 = -v165;
                  if ( -v165 <= 3 )
                  {
LABEL_250:
                    if ( v164 > v165 )
                    {
                      v169 = (char *)v441 + v466 + v164 - 3;
                      do
                      {
                        if ( *v169 != v169[v163 - v466 - (_QWORD)v441 + 2 + v142] )
                        {
                          break;
                        }
                        --v169;
                        --v162;
                      }
                      while ( (__int64)&v169[3 - v466 - (_QWORD)v441] > v165 );
                      v113 = v459;
                    }
                  }
                  else
                  {
                    v167 = v440 - 1;
                    v168 = (char *)v143 - (char *)v440;
                    while ( *v167 == *(_DWORD *)((char *)v167 + v168) )
                    {
                      v162 -= 4;
                      v166 -= 4;
                      v164 -= 4LL;
                      --v167;
                      if ( v166 <= 3 )
                      {
                        v163 = v445;
                        goto LABEL_250;
                      }
                    }
                    _BitScanReverse(&v171, *v167 ^ *(_DWORD *)((char *)v167 + v168));
                    v162 -= (31 - v171) >> 3;
                  }
                }
                v117 = v484;
                v170 = v153 - v162;
                v130 = v440;
                if ( v170 > v484 )
                {
                  v484 = v170;
                  v420 = v162;
                  v428 = v99 - v112;
                  v117 = v170;
                  v107 = v162;
                }
                v116 = v423;
              }
              else
              {
                v117 = v484;
                v118 = v112 - v113;
                v119 = (unsigned int)v118;
                v120 = (_DWORD *)((char *)v98 + v118);
                if ( *(_WORD *)((char *)v441 + v484 - 1) != *(_WORD *)((char *)v98 + v118 + v484 - v114 - 1)
                  || *v120 != v423 )
                {
                  goto LABEL_260;
                }
                v121 = 0;
                if ( v114 )
                {
                  v122 = 0LL;
                  v123 = (char *)v441;
                  if ( (char *)v441 - (char *)v440 <= -v118 )
                  {
                    v124 = v113 - v112;
                  }
                  else
                  {
                    v124 = (_DWORD)v441 - (_DWORD)v440;
                  }
                  v125 = -v124;
                  if ( -v124 <= 3 )
                  {
LABEL_168:
                    if ( (__int64)v122 > v124 )
                    {
                      v128 = &v123[v122 - 3 + v466];
                      v129 = (char *)((char *)v98 - v466 - v123 + v119);
                      do
                      {
                        if ( *v128 != v128[(_QWORD)v129 + 2] )
                        {
                          break;
                        }
                        --v128;
                        --v121;
                      }
                      while ( (__int64)&v128[3 - v466 - (_QWORD)v441] > v124 );
                      v98 = v448;
                    }
                  }
                  else
                  {
                    v126 = v440 - 1;
                    v127 = (char *)v120 - (char *)v440;
                    while ( *v126 == *(_DWORD *)((char *)v126 + v127) )
                    {
                      v121 -= 4;
                      v125 -= 4;
                      v122 -= 4LL;
                      --v126;
                      if ( v125 <= 3 )
                      {
                        v123 = (char *)v441;
                        goto LABEL_168;
                      }
                    }
                    _BitScanReverse(&v135, *v126 ^ *(_DWORD *)((char *)v126 + v127));
                    v121 -= (31 - v135) >> 3;
                  }
                  v117 = v484;
                }
                v130 = v440;
                v131 = v120 + 1;
                v132 = v440 + 1;
                v133 = v440 + 1;
                if ( (unsigned __int64)(v440 + 1) >= v443 - 7 )
                {
                  while ( (unsigned __int64)v133 < v443 - 7 )
                  {
                    if ( *v133 != *v131 )
                    {
                      __asm { tzcnt   rax, rax }
                      v137 = ((unsigned int)_RAX >> 3) - (_DWORD)v132 + (_DWORD)v133;
                      goto LABEL_194;
                    }
                    ++v133;
LABEL_182:
                    ++v131;
                  }
                  if ( (unsigned __int64)v133 < v443 - 3 && *(_DWORD *)v131 == *(_DWORD *)v133 )
                  {
                    v133 = (_QWORD *)((char *)v133 + 4);
                    v131 = (_QWORD *)((char *)v131 + 4);
                  }
                  if ( (unsigned __int64)v133 < v443 - 1 && *(_WORD *)v131 == *(_WORD *)v133 )
                  {
                    v133 = (_QWORD *)((char *)v133 + 2);
                    v131 = (_QWORD *)((char *)v131 + 2);
                  }
                  if ( (unsigned __int64)v133 < v443 && *(_BYTE *)v131 == *(_BYTE *)v133 )
                  {
                    LODWORD(v133) = (_DWORD)v133 + 1;
                  }
                  v137 = (_DWORD)v133 - (_DWORD)v132;
                }
                else
                {
                  if ( *v132 == *v131 )
                  {
                    v133 = v440 + 3;
                    goto LABEL_182;
                  }
                  __asm { tzcnt   rcx, rax }
                  v137 = (unsigned int)_RCX >> 3;
                }
LABEL_194:
                v116 = v423;
                v140 = v137 - v121 + 4;
                if ( v140 > v117 )
                {
                  v117 = v140;
                  v484 = v140;
                  v420 = v121;
                  v107 = v121;
                  v428 = v99 - v112;
                }
              }
LABEL_261:
              v172 = v107;
              v173 = v117;
              if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v112 + 0x20000) != 1 )
              {
                goto LABEL_267;
              }
              v174 = v112 - 1;
              if ( v434 )
              {
                v434 = v115;
                if ( v115 != 2 )
                {
                  goto LABEL_266;
                }
              }
              else
              {
                if ( (_BYTE)v116 != HIBYTE(v116) || (unsigned __int16)v116 != HIWORD(v116) )
                {
                  v434 = 1;
LABEL_266:
                  v107 = v420;
LABEL_267:
                  v175 = v431;
                  goto LABEL_268;
                }
                v434 = 2;
                v475 = (unsigned int)LZ4HC_countPattern(v130 + 1, v443, v116) + 4LL;
              }
              v175 = v431;
              if ( v174 < v431 || v113 - v112 < 3 )
              {
                goto LABEL_313;
              }
              v420 = v172;
              v179 = v172;
              v484 = v173;
              if ( v174 >= v113 )
              {
                v484 = v173;
                v181 = (unsigned __int64)v98 + v174 - v113;
                v180 = 0;
                v420 = v172;
              }
              else
              {
                v180 = 1;
                v181 = v445 + v174 - v437;
              }
              if ( *(_DWORD *)v181 != v423 )
              {
                v112 = v429;
LABEL_313:
                v107 = v420;
LABEL_268:
                v176 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v112 + 0x20000);
LABEL_269:
                v114 = v469;
                v112 -= v176;
                v429 = v112;
                goto LABEL_270;
              }
              v182 = v443;
              if ( v180 )
              {
                v182 = v473;
              }
              v183 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v181 + 4), v182, v423) + 4LL;
              if ( v180 )
              {
                if ( v183 + v181 == v184 )
                {
                  v185 = v423;
                  v186 = 8 * (v183 & 3);
                  if ( v186 )
                  {
                    v185 = __ROL4__(v423, v186);
                  }
                  v183 += (unsigned int)LZ4HC_countPattern(v448, v443, v185);
                }
                v187 = v445;
              }
              else
              {
                v187 = (unsigned __int64)v448;
              }
              v188 = LZ4HC_reverseCountPattern(v181, v187, v423);
              v189 = v448;
              v190 = v188;
              if ( !v180 && (_QWORD *)(v181 - v188) == v448 && v437 < v113 )
              {
                v191 = v423;
                v192 = 8LL * (-v188 & 3);
                if ( v192 )
                {
                  v191 = __ROL4__(v423, v192);
                }
                v193 = LZ4HC_reverseCountPattern(v473, v445, v191);
                v190 = v193 + v194;
                v189 = v448;
              }
              v175 = v431;
              v112 = v431;
              if ( v174 - v190 > v431 )
              {
                v112 = v174 - v190;
              }
              v429 = v112;
              v195 = v183 + v174 - v112;
              if ( v195 >= v475 && v183 <= v475 )
              {
                v114 = v469;
                v196 = v174;
                v107 = v420;
                v112 = v183 + v196 - v475;
                v429 = v112;
                if ( v113 - v112 - 1 < 3 )
                {
                  v112 = v113;
                  v429 = v113;
                }
                goto LABEL_270;
              }
              v114 = v469;
              if ( v113 - v112 - 1 < 3 )
              {
                v112 = v113;
                v107 = v420;
                v429 = v113;
                goto LABEL_270;
              }
              v484 = v173;
              v107 = v179;
              v420 = v179;
              if ( !v469 )
              {
                v484 = v173;
                v197 = v475;
                if ( v195 < v475 )
                {
                  v197 = v195;
                }
                if ( v173 < v197 )
                {
                  v484 = v173;
                  if ( (unsigned __int64)v440 + v113 - (unsigned __int64)v112 - (_QWORD)v189 > 0xFFFF )
                  {
                    goto LABEL_271;
                  }
                  v484 = v197;
                  v428 = v426 - v112;
                }
                v107 = v179;
                v176 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v112 + 0x20000);
                if ( v176 > v112 )
                {
                  goto LABEL_271;
                }
                v420 = v179;
                goto LABEL_269;
              }
LABEL_270:
              v98 = v448;
              LOWORD(v99) = v426;
              v100 = v445;
              LODWORD(v95) = v437;
              v105 = v434;
              if ( v112 < v175 )
              {
                goto LABEL_271;
              }
            }
          }
          v89 = v470;
          v87 = v462;
          v88 = v455;
          v92 = v466;
          v177 = v484;
          v86 = (unsigned __int64)v441;
          v91 = v472;
          v178 = v107;
          v19 = v422;
          v90 = (unsigned __int64)v111 + v178;
          v439 = v90;
        }
        if ( v177 <= v19 )
        {
          break;
        }
        if ( (unsigned __int64)v89 < v86 && v90 < v86 + v87 )
        {
          v86 = (unsigned __int64)v89;
          v441 = v89;
          v425 = v88;
          v19 = v87;
          v422 = v87;
        }
        if ( (__int64)(v90 - v86) < 3 )
        {
          v86 = v90;
          v441 = (_DWORD *)v90;
          v425 = v106;
          v19 = v177;
          v422 = v177;
          goto LABEL_144;
        }
        v198 = v457;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (__int64)(v90 - v86) < 18 )
            {
              v199 = v19;
              if ( v19 > 18 )
              {
                v199 = 18;
              }
              if ( v86 + v199 > v90 + v177 - 4LL )
              {
                v199 = v90 + v177 - v86 - 4;
              }
              v200 = v86 + v199 - v90;
              if ( v200 > 0 )
              {
                v90 += v200;
                v177 -= v200;
                v439 = v90;
                v484 = v177;
              }
            }
            v201 = v90 + v177;
            v471 = (const __m128i *)v201;
            if ( v201 > v91 )
            {
              LOWORD(v213) = 0;
              LOWORD(v421) = 0;
              v204 = 0;
              v427 = 0;
            }
            else
            {
              v202 = a1;
              v203 = (unsigned int *)(v201 - 3);
              v458 = v201 - 3;
              v204 = v177;
              v427 = v177;
              v205 = *(unsigned int *)(a1 + 262172);
              v206 = *(unsigned int *)(a1 + 262168);
              v207 = v205;
              v208 = *(_QWORD **)(a1 + 262152);
              v449 = v208;
              v209 = v201 - 3 + *(_DWORD *)(a1 + 262168) - (_DWORD)v208;
              v456 = *(_DWORD *)(a1 + 262168);
              v452 = v209;
              v460 = *(_DWORD *)(a1 + 262172);
              if ( (int)v205 + 0x10000 <= v209 )
              {
                v207 = v209 - 0xFFFF;
              }
              v210 = *(_QWORD *)(a1 + 262160);
              v211 = (_DWORD)v203 - v90;
              v463 = 256;
              v212 = *(_DWORD *)(a1 + 262176);
              v438 = v207;
              v476 = v206 + v210 - v205;
              v446 = v210;
              LODWORD(v213) = 0;
              v430 = *v203;
              v214 = 0;
              v432 = 0;
              v474 = 0LL;
              v421 = 0;
              v424 = 0;
              if ( v212 < v209 )
              {
                v215 = (_DWORD *)((char *)v208 + v212 - v206);
                do
                {
                  v216 = (unsigned __int64)(unsigned int)(-1640531535 * *v215) >> 17;
                  v217 = v212 - *(_DWORD *)(a1 + 4 * v216);
                  if ( v217 > 0xFFFF )
                  {
                    LOWORD(v217) = -1;
                  }
                  v215 = (_DWORD *)((char *)v215 + 1);
                  *(_WORD *)(a1 + 2LL * (unsigned __int16)v212 + 0x20000) = v217;
                  *(_DWORD *)(a1 + 4 * v216) = v212++;
                }
                while ( v212 < v209 );
                v204 = v427;
                v210 = v446;
                LODWORD(v205) = v460;
                v202 = a1;
              }
              *(_DWORD *)(v202 + 262176) = v209;
              v218 = *(_DWORD *)(v202 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v458) >> 17));
              v435 = v218;
              if ( v218 >= v207 )
              {
                v219 = v456;
                v220 = v211;
                v467 = v211;
                while ( 1 )
                {
                  v221 = 0LL;
                  v222 = v432;
                  if ( v463 <= 0 )
                  {
LABEL_493:
                    v15 = v464;
                    break;
                  }
                  v223 = v430;
                  --v463;
                  if ( v218 < v219 )
                  {
                    v245 = v218 - (unsigned int)v205;
                    v246 = (unsigned int)v245;
                    v247 = (_DWORD *)(v245 + v210);
                    if ( v218 > v219 - 4 || *v247 != v430 )
                    {
                      v243 = v427;
                      v233 = v443;
                      goto LABEL_442;
                    }
                    v248 = v247 + 1;
                    v249 = (_QWORD *)(v458 + v219 - v218);
                    v250 = (_QWORD *)(v458 + 4);
                    v251 = (_QWORD *)(v458 + 4);
                    if ( (unsigned __int64)v249 > v443 )
                    {
                      v249 = (_QWORD *)v443;
                    }
                    if ( v250 >= (_QWORD *)((char *)v249 - 7) )
                    {
                      while ( v251 < (_QWORD *)((char *)v249 - 7) )
                      {
                        if ( *v248 != *v251 )
                        {
                          __asm { tzcnt   rax, rax }
                          v254 = ((unsigned int)_RAX >> 3) - (_DWORD)v250 + (_DWORD)v251;
                          goto LABEL_401;
                        }
                        ++v251;
LABEL_389:
                        ++v248;
                      }
                      if ( v251 < (_QWORD *)((char *)v249 - 3) && *(_DWORD *)v248 == *(_DWORD *)v251 )
                      {
                        v251 = (_QWORD *)((char *)v251 + 4);
                        v248 = (_QWORD *)((char *)v248 + 4);
                      }
                      if ( v251 < (_QWORD *)((char *)v249 - 1) && *(_WORD *)v248 == *(_WORD *)v251 )
                      {
                        v251 = (_QWORD *)((char *)v251 + 2);
                        v248 = (_QWORD *)((char *)v248 + 2);
                      }
                      if ( v251 < v249 && *(_BYTE *)v248 == *(_BYTE *)v251 )
                      {
                        LODWORD(v251) = (_DWORD)v251 + 1;
                      }
                      v254 = (_DWORD)v251 - (_DWORD)v250;
                    }
                    else
                    {
                      if ( *v248 == *v250 )
                      {
                        v251 = (_QWORD *)(v458 + 12);
                        goto LABEL_389;
                      }
                      __asm { tzcnt   rcx, rax }
                      v254 = (unsigned int)_RCX >> 3;
                    }
LABEL_401:
                    v257 = v254 + 4;
                    v258 = (_QWORD *)(v458 + (int)(v254 + 4));
                    if ( v258 == v249 && (unsigned __int64)v249 < v443 )
                    {
                      v259 = v208;
                      v260 = (_QWORD *)(v458 + v257);
                      if ( (unsigned __int64)v258 >= v443 - 7 )
                      {
                        goto LABEL_406;
                      }
                      if ( *v258 != *v208 )
                      {
                        __asm { tzcnt   rcx, rax }
                        v264 = (unsigned int)_RCX >> 3;
                      }
                      else
                      {
                        v260 = v258 + 1;
                        v259 = v208 + 1;
LABEL_406:
                        while ( (unsigned __int64)v260 < v443 - 7 )
                        {
                          if ( *v259 != *v260 )
                          {
                            __asm { tzcnt   rax, rax }
                            v264 = ((unsigned int)_RAX >> 3) - (_DWORD)v258 + (_DWORD)v260;
                            goto LABEL_421;
                          }
                          ++v260;
                          ++v259;
                        }
                        if ( (unsigned __int64)v260 < v443 - 3 && *(_DWORD *)v259 == *(_DWORD *)v260 )
                        {
                          v260 = (_QWORD *)((char *)v260 + 4);
                          v259 = (_QWORD *)((char *)v259 + 4);
                        }
                        if ( (unsigned __int64)v260 < v443 - 1 && *(_WORD *)v259 == *(_WORD *)v260 )
                        {
                          v260 = (_QWORD *)((char *)v260 + 2);
                          v259 = (_QWORD *)((char *)v259 + 2);
                        }
                        if ( (unsigned __int64)v260 < v443 && *(_BYTE *)v259 == *(_BYTE *)v260 )
                        {
                          LODWORD(v260) = (_DWORD)v260 + 1;
                        }
                        v264 = (_DWORD)v260 - (_DWORD)v258;
                      }
LABEL_421:
                      v257 += v264;
                    }
                    v266 = 0;
                    if ( v467 )
                    {
                      v267 = 0LL;
                      v268 = v446;
                      if ( (__int64)(v439 - v458) <= (__int64)(v446 - (_QWORD)v247) )
                      {
                        v269 = v446 - (_DWORD)v247;
                      }
                      else
                      {
                        v269 = v439 - v458;
                      }
                      v270 = -v269;
                      if ( -v269 <= 3 )
                      {
LABEL_431:
                        if ( v267 > v269 )
                        {
                          v273 = (_BYTE *)(v267 + v484 + v439 - 4);
                          do
                          {
                            if ( *v273 != v273[v268 - v484 - v439 + 3 + v246] )
                            {
                              break;
                            }
                            --v273;
                            --v266;
                          }
                          while ( (__int64)&v273[4LL - v484 - v439] > v269 );
                          v219 = v456;
                        }
                      }
                      else
                      {
                        v271 = (_DWORD *)(v458 - 4);
                        v272 = (char *)v247 - v458;
                        while ( *v271 == *(_DWORD *)((char *)v271 + (_QWORD)v272) )
                        {
                          v266 -= 4;
                          v270 -= 4;
                          v267 -= 4LL;
                          --v271;
                          if ( v270 <= 3 )
                          {
                            v268 = v446;
                            goto LABEL_431;
                          }
                        }
                        _BitScanReverse(&v275, *v271 ^ *(_DWORD *)((char *)v271 + (_QWORD)v272));
                        v266 -= (31 - v275) >> 3;
                      }
                    }
                    v243 = v427;
                    v274 = v257 - v266;
                    v223 = v430;
                    v233 = v443;
                    if ( v274 > v427 )
                    {
                      v214 = v266;
                      LODWORD(v213) = v452 - v218;
                      v427 = v274;
                      v421 = v452 - v218;
                      v243 = v274;
                      v424 = v266;
                    }
                  }
                  else
                  {
                    v224 = v218 - v219;
                    v225 = (unsigned int)v224;
                    v226 = (_DWORD *)((char *)v208 + v224);
                    if ( *(_WORD *)(v427 + v439 - 1) == *(_WORD *)((char *)v208 + v224 - v220 + v427 - 1)
                      && *v226 == v430 )
                    {
                      v227 = 0;
                      if ( v220 )
                      {
                        if ( (__int64)(v439 - v458) <= -v224 )
                        {
                          v228 = v219 - v218;
                        }
                        else
                        {
                          v228 = v439 - v458;
                        }
                        v229 = -v228;
                        if ( (signed int)-v228 <= 3 )
                        {
LABEL_352:
                          if ( v221 > (int)v228 )
                          {
                            v232 = (char *)v208 + v221 + v225 - 1;
                            do
                            {
                              if ( v232[v439 - 3 + v484 - (_QWORD)v208 - v225] != *v232 )
                              {
                                break;
                              }
                              --v232;
                              --v227;
                            }
                            while ( (__int64)&v232[1LL - (_QWORD)v208 - v225] > (int)v228 );
                          }
                        }
                        else
                        {
                          v230 = v226 - 1;
                          v231 = v458 - (_QWORD)v226;
                          while ( *v230 == *(_DWORD *)((char *)v230 + v231) )
                          {
                            v227 -= 4;
                            v229 -= 4;
                            v221 -= 4LL;
                            --v230;
                            if ( v229 <= 3 )
                            {
                              goto LABEL_352;
                            }
                          }
                          _BitScanReverse(&v238, *v230 ^ *(_DWORD *)((char *)v230 + v231));
                          v227 -= (31 - v238) >> 3;
                        }
                      }
                      v233 = v443;
                      v234 = v226 + 1;
                      v235 = (_QWORD *)(v458 + 4);
                      v236 = (_QWORD *)(v458 + 4);
                      if ( v458 + 4 >= v443 - 7 )
                      {
                        while ( (unsigned __int64)v236 < v443 - 7 )
                        {
                          if ( *v234 != *v236 )
                          {
                            __asm { tzcnt   rax, rax }
                            v240 = ((unsigned int)_RAX >> 3) - (_DWORD)v235 + (_DWORD)v236;
                            goto LABEL_376;
                          }
                          ++v236;
LABEL_364:
                          ++v234;
                        }
                        if ( (unsigned __int64)v236 < v443 - 3 && *(_DWORD *)v234 == *(_DWORD *)v236 )
                        {
                          v236 = (_QWORD *)((char *)v236 + 4);
                          v234 = (_QWORD *)((char *)v234 + 4);
                        }
                        if ( (unsigned __int64)v236 < v443 - 1 && *(_WORD *)v234 == *(_WORD *)v236 )
                        {
                          v236 = (_QWORD *)((char *)v236 + 2);
                          v234 = (_QWORD *)((char *)v234 + 2);
                        }
                        if ( (unsigned __int64)v236 < v443 && *(_BYTE *)v234 == *(_BYTE *)v236 )
                        {
                          LODWORD(v236) = (_DWORD)v236 + 1;
                        }
                        v240 = (_DWORD)v236 - (_DWORD)v235;
                      }
                      else
                      {
                        if ( *v234 == *v235 )
                        {
                          v236 = (_QWORD *)(v458 + 12);
                          goto LABEL_364;
                        }
                        __asm { tzcnt   rcx, rax }
                        v240 = (unsigned int)_RCX >> 3;
                      }
LABEL_376:
                      v243 = v427;
                      v223 = v430;
                      v244 = v240 - v227 + 4;
                      if ( v244 > v427 )
                      {
                        v214 = v227;
                        LODWORD(v213) = v452 - v218;
                        v427 = v244;
                        v421 = v452 - v218;
                        v243 = v244;
                        v424 = v227;
                      }
                    }
                    else
                    {
                      v243 = v427;
                      v233 = v443;
                    }
                  }
                  v222 = v432;
LABEL_442:
                  v276 = v213;
                  LODWORD(v213) = v243;
                  v277 = v214;
                  if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v218 + 0x20000) != 1 )
                  {
                    goto LABEL_448;
                  }
                  v278 = v218 - 1;
                  if ( v222 )
                  {
                    if ( v432 != 2 )
                    {
                      goto LABEL_447;
                    }
                  }
                  else
                  {
                    if ( (_BYTE)v223 != HIBYTE(v223) || (unsigned __int16)v223 != HIWORD(v223) )
                    {
                      v432 = 1;
LABEL_447:
                      v214 = v424;
LABEL_448:
                      v279 = v438;
LABEL_449:
                      LODWORD(v213) = v421;
                      v204 = v427;
                      v218 -= *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v218 + 0x20000);
                      v435 = v218;
                      goto LABEL_492;
                    }
                    v432 = 2;
                    v474 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v458 + 4), v233, v223) + 4LL;
                  }
                  v279 = v438;
                  if ( v278 < v438 || v219 - v218 < 3 )
                  {
                    v214 = v424;
                    goto LABEL_449;
                  }
                  v424 = v277;
                  v427 = v213;
                  v280 = v277;
                  v421 = v276;
                  if ( v278 >= v219 )
                  {
                    v427 = v213;
                    v282 = (unsigned __int64)v208 + v278 - v219;
                    v421 = v276;
                    v281 = 0;
                    v424 = v277;
                  }
                  else
                  {
                    v281 = 1;
                    v282 = v446 + v278 - v460;
                  }
                  v283 = v276;
                  if ( *(_DWORD *)v282 != v430 )
                  {
                    v218 = v435;
                    goto LABEL_447;
                  }
                  v284 = v443;
                  if ( v281 )
                  {
                    v284 = v476;
                  }
                  v285 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v282 + 4), v284, v430) + 4LL;
                  if ( v281 )
                  {
                    if ( v285 + v282 == v286 )
                    {
                      v287 = v430;
                      v288 = 8 * (v285 & 3);
                      if ( v288 )
                      {
                        v287 = __ROL4__(v430, v288);
                      }
                      v285 += (unsigned int)LZ4HC_countPattern(v449, v443, v287);
                    }
                    v289 = v446;
                  }
                  else
                  {
                    v289 = (unsigned __int64)v449;
                  }
                  v290 = LZ4HC_reverseCountPattern(v282, v289, v430);
                  v291 = v449;
                  v292 = v290;
                  if ( !v281 && (_QWORD *)(v282 - v290) == v449 && v460 < v219 )
                  {
                    v293 = v430;
                    v294 = 8LL * (-v290 & 3);
                    if ( v294 )
                    {
                      v293 = __ROL4__(v430, v294);
                    }
                    v295 = LZ4HC_reverseCountPattern(v476, v446, v293);
                    v292 = v295 + v296;
                    v291 = v449;
                  }
                  v279 = v438;
                  v218 = v438;
                  if ( v278 - v292 > v438 )
                  {
                    v218 = v278 - v292;
                  }
                  v435 = v218;
                  v297 = v285 + v278 - v218;
                  if ( v297 < v474 || v285 > v474 )
                  {
                    if ( v219 - v218 - 1 < 3 )
                    {
                      v204 = v427;
                      v218 = v219;
                      LODWORD(v213) = v421;
                      v214 = v424;
                      v435 = v219;
                    }
                    else
                    {
                      v204 = v213;
                      v427 = v213;
                      v214 = v280;
                      v421 = v283;
                      v424 = v280;
                      if ( v467 )
                      {
                        LODWORD(v213) = v283;
                      }
                      else
                      {
                        v427 = v213;
                        v299 = v474;
                        v421 = v283;
                        if ( v297 < v474 )
                        {
                          v299 = v297;
                        }
                        if ( (int)v213 >= v299 )
                        {
                          LODWORD(v213) = v283;
                        }
                        else
                        {
                          v427 = v213;
                          LOWORD(v421) = v283;
                          LOWORD(v213) = v283;
                          if ( v458 + v219 - (unsigned __int64)v218 - (_QWORD)v291 > 0xFFFF )
                          {
                            goto LABEL_493;
                          }
                          v204 = v299;
                          LODWORD(v213) = v452 - v218;
                          v427 = v299;
                          v421 = v452 - v218;
                        }
                        v214 = v280;
                        v300 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v218 + 0x20000);
                        if ( v300 > v218 )
                        {
                          goto LABEL_493;
                        }
                        v218 -= v300;
                        v424 = v280;
                        v435 = v218;
                      }
                    }
                  }
                  else
                  {
                    v204 = v427;
                    LODWORD(v213) = v421;
                    v298 = v278 - v474;
                    v214 = v424;
                    v218 = v285 + v298;
                    v435 = v218;
                    if ( v219 - v218 - 1 < 3 )
                    {
                      v218 = v219;
                      v435 = v219;
                    }
                  }
LABEL_492:
                  v208 = v449;
                  v210 = v446;
                  v220 = v467;
                  LODWORD(v205) = v460;
                  if ( v218 < v279 )
                  {
                    goto LABEL_493;
                  }
                }
              }
              v201 = (unsigned __int64)v471;
              v177 = v484;
              v86 = (unsigned __int64)v441;
              v90 = v439;
              v301 = v214;
              v19 = v422;
              v198 = v301 + v458;
              v457 = v301 + v458;
            }
            v302 = v19;
            if ( v204 <= v177 )
            {
              if ( v90 >= v86 + v19 )
              {
                v318 = v422;
              }
              else
              {
                v318 = v90 - v86;
                v422 = v318;
              }
              v13 = v442;
              v17 = v461;
              v306 = v15;
              v342 = v15;
              v343 = v15;
              v344 = (__m128i *)(v15 + 1);
              v345 = v86 - (_QWORD)v442;
              if ( a7 && (unsigned __int64)&v344->m128i_u64[1] + v345 + v345 / 0xFF > v461 )
              {
                goto LABEL_650;
              }
              if ( v345 < 0xF )
              {
                *v342 = 16 * v345;
              }
              else
              {
                v346 = v345 - 15;
                *v342 = -16;
                if ( v345 - 15 >= 0xFF )
                {
                  v347 = v346 * (unsigned __int128)0x8080808080808081uLL;
                  BYTE8(v347) = -1;
                  memset_thunk_772440563353939046(v344, SDWORD2(v347), v346 / 0xFF);
                  v177 = v484;
                  v344 = (__m128i *)((char *)v344 + v346 / 0xFF);
                  v13 = v442;
                  LOBYTE(v346) = v346 / 0xFF + v346;
                }
                v344->m128i_i8[0] = v346;
                v344 = (__m128i *)((char *)v344 + 1);
              }
              v348 = (__m128i *)((char *)v344 + v345);
              v349 = v13;
              if ( (unsigned __int64)((char *)v344 - (char *)v13 + 31) > 0x3E )
              {
                v350 = (char *)v348 - (char *)v344;
                if ( (char *)v348 - (char *)v344 >= 32 )
                {
                  v351 = (char *)v13 - (char *)v344;
                  do
                  {
                    v350 -= 32LL;
                    v352 = _mm_loadu_si128(v349);
                    v349 += 2;
                    v344[1] = _mm_loadu_si128((__m128i *)((char *)v344 + v351 + 16));
                    *v344 = v352;
                    v344 += 2;
                  }
                  while ( v350 >= 32 );
                }
              }
              if ( v344 < v348 )
              {
                v353 = (char *)v349 - (char *)v344;
                do
                {
                  v344->m128i_i64[0] = *(__int64 *)((char *)v344->m128i_i64 + v353);
                  v344 = (__m128i *)((char *)v344 + 8);
                }
                while ( v344 < v348 );
              }
              v318 = v422;
              v348->m128i_i16[0] = v425;
              v354 = &v348->m128i_i8[2];
              v355 = v422 - 4LL;
              if ( a7 && (unsigned __int64)&v354[v355 / 0xFF + 6] > v461 )
              {
LABEL_650:
                v395 = v425;
              }
              else
              {
                v356 = *v343;
                if ( v355 < 0xF )
                {
                  *v342 = v356 + v355;
                }
                else
                {
                  v357 = v422 - 19LL;
                  *v342 = v356 + 15;
                  if ( v357 >= 0x1FE )
                  {
                    v358 = v357 / 0x1FE;
                    v357 %= 0x1FEuLL;
                    do
                    {
                      *v354 = -1;
                      v359 = v354 + 1;
                      *v359 = -1;
                      v354 = v359 + 1;
                      --v358;
                    }
                    while ( v358 );
                  }
                  if ( v357 >= 0xFF )
                  {
                    LOBYTE(v357) = v357 + 1;
                    *v354++ = -1;
                  }
                  *v354++ = v357;
                }
                v306 = v354;
                v360 = (const __m128i *)((char *)v441 + v422);
                v441 = (_DWORD *)v439;
                v361 = v354;
                v362 = v354;
                v363 = v439 - (_QWORD)v360;
                v364 = (__m128i *)(v354 + 1);
                if ( !a7 || (unsigned __int64)&v364->m128i_u64[1] + v363 / 0xFF + v363 <= v461 )
                {
                  if ( v363 < 0xF )
                  {
                    *v361 = 16 * v363;
                  }
                  else
                  {
                    v365 = v363 - 15;
                    *v361 = -16;
                    if ( v363 - 15 >= 0xFF )
                    {
                      v366 = v365 * (unsigned __int128)0x8080808080808081uLL;
                      BYTE8(v366) = -1;
                      memset_thunk_772440563353939046(v364, SDWORD2(v366), v365 / 0xFF);
                      v364 = (__m128i *)((char *)v364 + v365 / 0xFF);
                      LOBYTE(v365) = v365 / 0xFF + v365;
                    }
                    v364->m128i_i8[0] = v365;
                    v364 = (__m128i *)((char *)v364 + 1);
                  }
                  v367 = (__m128i *)((char *)v364 + v363);
                  if ( (char *)v364 - (char *)v360 >= 32
                    || (v442 = v360, v13 = v360, (char *)v364 - (char *)v360 <= -32) )
                  {
                    v442 = v360;
                    v368 = (char *)v367 - (char *)v364;
                    v13 = v360;
                    if ( (char *)v367 - (char *)v364 >= 32 )
                    {
                      v442 = v360;
                      v369 = (char *)v360 - (char *)v364;
                      do
                      {
                        v368 -= 32LL;
                        v370 = _mm_loadu_si128(v360);
                        v360 += 2;
                        v364[1] = _mm_loadu_si128((__m128i *)((char *)v364 + v369 + 16));
                        *v364 = v370;
                        v364 += 2;
                      }
                      while ( v368 >= 32 );
                    }
                  }
                  if ( v364 < v367 )
                  {
                    v371 = (char *)v360 - (char *)v364;
                    do
                    {
                      v364->m128i_i64[0] = *(__int64 *)((char *)v364->m128i_i64 + v371);
                      v364 = (__m128i *)((char *)v364 + 8);
                    }
                    while ( v364 < v367 );
                  }
                  v177 = v484;
                  v367->m128i_i16[0] = v428;
                  v15 = &v367->m128i_i8[2];
                  v464 = v15;
                  v372 = v484 - 4LL;
                  if ( a7 && (unsigned __int64)&v15[v372 / 0xFF + 6] > v461 )
                  {
                    goto LABEL_644;
                  }
                  v373 = *v362;
                  if ( v372 < 0xF )
                  {
                    *v361 = v373 + v372;
                  }
                  else
                  {
                    v374 = v484 - 19LL;
                    *v361 = v373 + 15;
                    if ( v374 >= 0x1FE )
                    {
                      v375 = v374 / 0x1FE;
                      v374 %= 0x1FEuLL;
                      do
                      {
                        *v15 = -1;
                        v376 = v15 + 1;
                        *v376 = -1;
                        v15 = v376 + 1;
                        --v375;
                      }
                      while ( v375 );
                    }
                    if ( v374 >= 0xFF )
                    {
                      LOBYTE(v374) = v374 + 1;
                      *v15++ = -1;
                    }
                    *v15++ = v374;
                    v464 = v15;
                  }
                  v377 = v471;
                  goto LABEL_640;
                }
                v13 = v360;
                v442 = v360;
LABEL_644:
                v395 = v428;
                v318 = v177;
                v17 = v461;
              }
              if ( a7 != 2 )
              {
                v412 = 0;
LABEL_694:
                *(_BYTE *)(a1 + 262183) = 1;
                return (unsigned int)v412;
              }
              v396 = v441;
              v15 = v306;
              v397 = (char *)v441 - (char *)v13;
              v398 = ((char *)v441 - (char *)v13 + 240) / 0xFFuLL + (char *)v441 - (char *)v13 + 1;
              if ( (unsigned __int64)&v306[v398] <= v17 - 3 )
              {
                if ( v318 > 255 * (v17 - 3 - v398 - (unsigned __int64)v306) + 18 )
                {
                  v318 = 255 * (v17 - 3 - v398 - (_DWORD)v306) + 18;
                }
                v399 = v318;
                if ( (__int64)(v17 + v318 - v398 - (_QWORD)v306 + 2) >= 12 )
                {
                  v400 = (__m128i *)(v306 + 1);
                  if ( (unsigned __int64)v397 < 0xF )
                  {
                    *v306 = 16 * v397;
                  }
                  else
                  {
                    v401 = v397 - 15;
                    *v306 = -16;
                    if ( (unsigned __int64)(v397 - 15) >= 0xFF )
                    {
                      v402 = v401 * (unsigned __int128)0x8080808080808081uLL;
                      BYTE8(v402) = -1;
                      memset_thunk_772440563353939046(v306 + 1, SDWORD2(v402), v401 / 0xFF);
                      v396 = v441;
                      v400 = (__m128i *)((char *)v400 + v401 / 0xFF);
                      v13 = v442;
                      v401 %= 0xFFuLL;
                    }
                    v400->m128i_i8[0] = v401;
                    v400 = (__m128i *)((char *)v400 + 1);
                  }
                  v403 = (__m128i *)((char *)v400 + v397);
                  if ( (unsigned __int64)((char *)v400 - (char *)v13 + 31) > 0x3E )
                  {
                    v404 = v397;
                    if ( v397 >= 32 )
                    {
                      v405 = (char *)v13 - (char *)v400;
                      do
                      {
                        v404 -= 32LL;
                        v406 = _mm_loadu_si128(v13);
                        v13 += 2;
                        v400[1] = _mm_loadu_si128((__m128i *)((char *)v400 + v405 + 16));
                        *v400 = v406;
                        v400 += 2;
                      }
                      while ( v404 >= 32 );
                    }
                  }
                  if ( v400 < v403 )
                  {
                    v407 = (char *)v13 - (char *)v400;
                    do
                    {
                      v400->m128i_i64[0] = *(__int64 *)((char *)v400->m128i_i64 + v407);
                      v400 = (__m128i *)((char *)v400 + 8);
                    }
                    while ( v400 < v403 );
                  }
                  v403->m128i_i16[0] = v395;
                  v408 = *v306;
                  v15 = &v403->m128i_i8[2];
                  if ( (unsigned __int64)(v399 - 4) < 0xF )
                  {
                    *v306 = v399 - 4 + v408;
                  }
                  else
                  {
                    v409 = v399 - 19;
                    *v306 = v408 + 15;
                    if ( (unsigned __int64)(v399 - 19) >= 0x1FE )
                    {
                      v410 = v409 / 0x1FE;
                      v409 %= 0x1FEuLL;
                      do
                      {
                        *v15 = -1;
                        v411 = v15 + 1;
                        *v411 = -1;
                        v15 = v411 + 1;
                        --v410;
                      }
                      while ( v410 );
                    }
                    if ( v409 >= 0xFF )
                    {
                      LOBYTE(v409) = v409 + 1;
                      *v15++ = -1;
                    }
                    *v15++ = v409;
                  }
                  v13 = (const __m128i *)((char *)v396 + v399);
                  v442 = (const __m128i *)((char *)v396 + v399);
                }
              }
              goto LABEL_680;
            }
            v303 = v86 + v19;
            if ( v198 < v303 + 3 )
            {
              break;
            }
            if ( v90 < v303 )
            {
              if ( (__int64)(v90 - v86) >= 18 )
              {
                v422 = v90 - v86;
              }
              else
              {
                if ( v19 > 18 )
                {
                  v19 = 18;
                }
                v422 = v19;
                if ( v86 + v19 > v201 - 4 )
                {
                  v19 = v90 + v177 - v86 - 4;
                  v422 = v19;
                }
                v304 = v86 + v19 - v90;
                if ( v304 > 0 )
                {
                  v177 -= v304;
                  v439 = v304 + v90;
                  v484 = v177;
                }
              }
            }
            v305 = v442;
            v306 = v15;
            v17 = v461;
            v307 = v15;
            v308 = v15;
            v309 = v86 - (_QWORD)v442;
            v310 = (__m128i *)(v15 + 1);
            if ( a7 && (unsigned __int64)&v310->m128i_u64[1] + v309 / 0xFFuLL + v309 > v461 )
            {
              goto LABEL_645;
            }
            if ( (unsigned __int64)v309 < 0xF )
            {
              *v307 = 16 * v309;
            }
            else
            {
              v213 = v309 - 15;
              *v307 = -16;
              if ( (unsigned __int64)(v309 - 15) >= 0xFF )
              {
                v311 = v213 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v311) = -1;
                memset_thunk_772440563353939046(v310, SDWORD2(v311), v213 / 0xFF);
                v204 = v427;
                v310 = (__m128i *)((char *)v310 + v213 / 0xFF);
                v177 = v484;
                v305 = v442;
                LOBYTE(v213) = v213 / 0xFF + v213;
              }
              v310->m128i_i8[0] = v213;
              v310 = (__m128i *)((char *)v310 + 1);
              LOWORD(v213) = v421;
            }
            v312 = (__m128i *)((char *)v310 + v309);
            v313 = v305;
            if ( (unsigned __int64)((char *)v310 - (char *)v305 + 31) > 0x3E )
            {
              v314 = v309;
              if ( v309 >= 32 )
              {
                v315 = (char *)v305 - (char *)v310;
                do
                {
                  v314 -= 32LL;
                  v316 = _mm_loadu_si128(v313);
                  v313 += 2;
                  v310[1] = _mm_loadu_si128((__m128i *)((char *)v310 + v315 + 16));
                  *v310 = v316;
                  v310 += 2;
                }
                while ( v314 >= 32 );
              }
            }
            if ( v310 < v312 )
            {
              v317 = (char *)v313 - (char *)v310;
              do
              {
                v310->m128i_i64[0] = *(__int64 *)((char *)v310->m128i_i64 + v317);
                v310 = (__m128i *)((char *)v310 + 8);
              }
              while ( v310 < v312 );
            }
            v15 = &v312->m128i_i8[2];
            v318 = v422;
            v312->m128i_i16[0] = v425;
            v464 = &v312->m128i_i8[2];
            v319 = v422 - 4LL;
            if ( a7 && (unsigned __int64)&v15[v319 / 0xFF + 6] > v461 )
            {
              v13 = v442;
              goto LABEL_650;
            }
            v320 = *v308;
            if ( v319 < 0xF )
            {
              *v307 = v320 + v319;
            }
            else
            {
              v321 = v422 - 19LL;
              *v307 = v320 + 15;
              if ( v321 >= 0x1FE )
              {
                v322 = v321 / 0x1FE;
                v321 %= 0x1FEuLL;
                do
                {
                  *v15 = -1;
                  v323 = v15 + 1;
                  *v323 = -1;
                  v15 = v323 + 1;
                  --v322;
                }
                while ( v322 );
              }
              if ( v321 >= 0xFF )
              {
                LOBYTE(v321) = v321 + 1;
                *v15++ = -1;
              }
              *v15++ = v321;
              v464 = v15;
            }
            v19 = v177;
            v86 = v439;
            v198 = v457;
            v442 = (const __m128i *)((char *)v441 + v422);
            v90 = v457;
            v422 = v177;
            v177 = v204;
            v484 = v204;
            v91 = v472;
            v425 = v428;
            v428 = v213;
            v441 = (_DWORD *)v439;
            v439 = v457;
          }
          if ( v198 >= v303 )
          {
            break;
          }
          v177 = v204;
          v484 = v204;
          v91 = v472;
          v90 = v198;
          v439 = v198;
          v428 = v213;
        }
        if ( v90 < v303 )
        {
          v324 = v86 + v19 - v90;
          v484 = v177 - v324;
          v439 = v324 + v90;
          if ( v177 - v324 < 4 )
          {
            v439 = v198;
            v428 = v213;
            v484 = v204;
          }
        }
        v325 = v442;
        v306 = v15;
        v326 = v15;
        v327 = v15;
        v328 = v86 - (_QWORD)v442;
        v329 = (__m128i *)(v15 + 1);
        if ( a7 && (unsigned __int64)&v329->m128i_u64[1] + v328 / 0xFFuLL + v328 > v461 )
        {
          v13 = v442;
LABEL_647:
          v318 = v422;
          v17 = v461;
          goto LABEL_650;
        }
        if ( (unsigned __int64)v328 < 0xF )
        {
          *v326 = 16 * v328;
        }
        else
        {
          v213 = v328 - 15;
          *v326 = -16;
          if ( (unsigned __int64)(v328 - 15) >= 0xFF )
          {
            v330 = v213 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v330) = -1;
            memset_thunk_772440563353939046(v329, SDWORD2(v330), v213 / 0xFF);
            v204 = v427;
            v329 = (__m128i *)((char *)v329 + v213 / 0xFF);
            v325 = v442;
            v327 = v326;
            LOBYTE(v213) = v213 / 0xFF + v213;
          }
          v329->m128i_i8[0] = v213;
          v329 = (__m128i *)((char *)v329 + 1);
          LOWORD(v213) = v421;
        }
        v331 = (__m128i *)((char *)v329 + v328);
        v332 = v325;
        if ( (unsigned __int64)((char *)v329 - (char *)v325 + 31) > 0x3E )
        {
          v333 = v328;
          if ( v328 >= 32 )
          {
            v334 = (char *)v325 - (char *)v329;
            do
            {
              v333 -= 32LL;
              v335 = _mm_loadu_si128(v332);
              v332 += 2;
              v329[1] = _mm_loadu_si128((__m128i *)((char *)v329 + v334 + 16));
              *v329 = v335;
              v329 += 2;
            }
            while ( v333 >= 32 );
          }
        }
        if ( v329 < v331 )
        {
          v336 = (char *)v332 - (char *)v329;
          do
          {
            v329->m128i_i64[0] = *(__int64 *)((char *)v329->m128i_i64 + v336);
            v329 = (__m128i *)((char *)v329 + 8);
          }
          while ( v329 < v331 );
        }
        v15 = &v331->m128i_i8[2];
        v337 = v302 - 4;
        v331->m128i_i16[0] = v425;
        v464 = &v331->m128i_i8[2];
        if ( a7 )
        {
          v17 = v461;
          if ( (unsigned __int64)&v15[v337 / 0xFF + 6] > v461 )
          {
LABEL_645:
            v318 = v422;
            v13 = v442;
            goto LABEL_650;
          }
        }
        v338 = *v327;
        if ( v337 < 0xF )
        {
          *v326 = v337 + v338;
        }
        else
        {
          v339 = v337 - 15;
          *v326 = v338 + 15;
          if ( v339 >= 0x1FE )
          {
            v340 = v339 / 0x1FE;
            v339 %= 0x1FEuLL;
            do
            {
              *v15 = -1;
              v341 = v15 + 1;
              *v341 = -1;
              v15 = v341 + 1;
              --v340;
            }
            while ( v340 );
          }
          if ( v339 >= 0xFF )
          {
            LOBYTE(v339) = v339 + 1;
            *v15++ = -1;
          }
          *v15++ = v339;
          v464 = v15;
        }
        v86 = v457;
        v19 = v204;
        v90 = v439;
        v88 = v428;
        v89 = (_DWORD *)v439;
        v87 = v484;
        v441 = (_DWORD *)v457;
        v442 = (const __m128i *)v303;
        v425 = v213;
        v422 = v204;
      }
      v13 = v442;
      v306 = v15;
      v378 = v15;
      v379 = v15;
      v380 = v86 - (_QWORD)v442;
      v381 = (__m128i *)(v15 + 1);
      if ( a7 && (unsigned __int64)&v381->m128i_u64[1] + v380 + v380 / 0xFFuLL > v461 )
      {
        goto LABEL_647;
      }
      if ( (unsigned __int64)v380 < 0xF )
      {
        *v378 = 16 * v380;
      }
      else
      {
        v382 = v380 - 15;
        *v378 = -16;
        if ( (unsigned __int64)(v380 - 15) >= 0xFF )
        {
          v383 = v382 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v383) = -1;
          memset_thunk_772440563353939046(v381, SDWORD2(v383), v382 / 0xFF);
          v13 = v442;
          v381 = (__m128i *)((char *)v381 + v382 / 0xFF);
          LOBYTE(v382) = v382 / 0xFF + v382;
        }
        v381->m128i_i8[0] = v382;
        v381 = (__m128i *)((char *)v381 + 1);
      }
      v384 = (__m128i *)((char *)v381 + v380);
      v385 = v13;
      if ( (unsigned __int64)((char *)v381 - (char *)v13 + 31) > 0x3E )
      {
        v386 = v380;
        if ( v380 >= 32 )
        {
          v387 = (char *)v13 - (char *)v381;
          do
          {
            v386 -= 32LL;
            v388 = _mm_loadu_si128(v385);
            v385 += 2;
            v381[1] = _mm_loadu_si128((__m128i *)((char *)v381 + v387 + 16));
            *v381 = v388;
            v381 += 2;
          }
          while ( v386 >= 32 );
        }
      }
      if ( v381 < v384 )
      {
        v389 = (char *)v385 - (char *)v381;
        do
        {
          v381->m128i_i64[0] = *(__int64 *)((char *)v381->m128i_i64 + v389);
          v381 = (__m128i *)((char *)v381 + 8);
        }
        while ( v381 < v384 );
      }
      v15 = &v384->m128i_i8[2];
      v390 = v92 - 4;
      v384->m128i_i16[0] = v425;
      v464 = &v384->m128i_i8[2];
      if ( a7 )
      {
        v17 = v461;
        if ( (unsigned __int64)&v15[v390 / 0xFF + 6] > v461 )
        {
          v318 = v422;
          goto LABEL_650;
        }
      }
      v391 = *v379;
      if ( v390 < 0xF )
      {
        *v378 = v390 + v391;
      }
      else
      {
        v392 = v390 - 15;
        *v378 = v391 + 15;
        if ( v392 >= 0x1FE )
        {
          v393 = v392 / 0x1FE;
          v392 %= 0x1FEuLL;
          do
          {
            *v15 = -1;
            v394 = v15 + 1;
            *v394 = -1;
            v15 = v394 + 1;
            --v393;
          }
          while ( v393 );
        }
        if ( v392 >= 0xFF )
        {
          LOBYTE(v392) = v392 + 1;
          *v15++ = -1;
        }
        *v15++ = v392;
        v464 = v15;
      }
      v377 = v478;
LABEL_640:
      v442 = v377;
      v13 = v377;
      v441 = v377;
      v12 = v377;
LABEL_641:
      if ( (unsigned __int64)v12 > v472 )
      {
        v17 = v461;
LABEL_680:
        v8 = a4;
        LODWORD(v10) = v480;
        v16 = v477;
        goto LABEL_681;
      }
      v11 = a1;
    }
  }
  return LZ4HC_compress_generic_dictCtx((unsigned int *)a1, a2, a3, a4, a5, v419, a7);
}
