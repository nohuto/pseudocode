/*
 * XREFs of LZ4HC_compress_generic
 * Callers:
 *     LZ4_compress_HC_extStateHC_fastReset
 *     LZ4_compressHC_continue_generic
 * Callees:
 *     LZ4HC_compress_generic_dictCtx
 *     LZ4HC_compress_optimal
 *     LZ4HC_countPattern
 *     LZ4HC_reverseCountPattern
 *     LZ4MID_compress
 *     memmove
 *     memset_0
 */

__int64 __fastcall LZ4HC_compress_generic(__int64 a1, __m128i *a2, __int8 *a3, int *a4, int a5, int a6, int a7)
{
  unsigned int v7; // ebp
  int *v8; // r15
  __int8 *v9; // r12
  unsigned __int64 v10; // r14
  __int64 v11; // r11
  __int64 v12; // rax
  int v13; // eax
  int v14; // r8d
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // r13
  __int64 v20; // rbx
  unsigned int *v21; // r8
  const __m128i *v22; // r9
  __int8 *v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r15
  unsigned int v26; // ebx
  _QWORD *v27; // r13
  unsigned int v28; // esi
  unsigned __int64 v29; // r9
  unsigned int v30; // r12d
  unsigned int v31; // r8d
  int v32; // edx
  int v33; // r14d
  _DWORD *v34; // r9
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r8
  unsigned int v38; // r11d
  _DWORD *v39; // rdx
  _QWORD *v40; // r9
  _QWORD *v41; // rdx
  _QWORD *v42; // rcx
  unsigned int v45; // ecx
  signed int v48; // ecx
  _DWORD *v49; // rdx
  _QWORD *v50; // r8
  _QWORD *v51; // rbx
  _QWORD *v52; // rcx
  _QWORD *v53; // rdx
  unsigned int v56; // ecx
  signed int v59; // ebx
  _QWORD *v60; // r9
  _QWORD *v61; // rdx
  _QWORD *v62; // rcx
  unsigned int v66; // ecx
  unsigned int v68; // esi
  unsigned __int64 v69; // r14
  unsigned int v70; // ecx
  int v71; // ebx
  int v72; // ebp
  unsigned __int64 v73; // rbx
  unsigned __int64 v74; // r11
  __int64 v75; // r11
  unsigned __int64 v76; // r14
  unsigned int v77; // r8d
  __int64 v78; // rcx
  unsigned __int64 v79; // rdx
  unsigned int v80; // eax
  int v81; // r8d
  unsigned int v82; // r11d
  __int64 v83; // rcx
  int v84; // eax
  int v85; // r11d
  unsigned int v86; // eax
  unsigned __int64 v87; // rcx
  unsigned int v88; // esi
  unsigned __int64 v89; // rdx
  unsigned __int64 v90; // r9
  int v91; // edx
  __int16 v92; // r8
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // rsi
  unsigned __int64 v95; // r10
  __int64 v96; // r13
  unsigned __int64 v97; // rax
  unsigned int *v98; // r8
  __int64 v99; // rsi
  _QWORD *v100; // rcx
  unsigned int v101; // ebx
  __int64 v102; // r13
  unsigned int v103; // r14d
  unsigned __int64 v104; // r11
  int v105; // r10d
  int v106; // r12d
  unsigned int v107; // edx
  unsigned int v108; // r9d
  _DWORD *v109; // r8
  unsigned __int64 v110; // rdx
  unsigned __int64 v111; // rcx
  unsigned int v112; // r15d
  _QWORD *v113; // rdi
  __int64 v114; // r8
  int v115; // r12d
  int v116; // r11d
  __int64 v117; // rax
  _DWORD *v118; // rsi
  int v119; // ebp
  __int64 v120; // r11
  unsigned __int64 v121; // r9
  int v122; // ecx
  int v123; // edx
  _DWORD *v124; // r8
  char *v125; // r10
  __int64 v126; // r8
  _BYTE *v127; // rcx
  char *v128; // r9
  _QWORD *v129; // rdx
  unsigned __int64 v130; // rsi
  _QWORD *v131; // r10
  _QWORD *v132; // rcx
  unsigned int v134; // eax
  unsigned int v136; // ecx
  int v139; // ecx
  __int64 v140; // rax
  __int64 v141; // rbp
  _DWORD *v142; // rsi
  _QWORD *v143; // rdx
  _QWORD *v144; // r10
  _QWORD *v145; // r11
  _QWORD *v146; // rcx
  unsigned int v149; // ecx
  signed int v152; // ebx
  _QWORD *v153; // r11
  _QWORD *v154; // rdx
  _QWORD *v155; // rcx
  unsigned int v159; // ecx
  int v161; // r10d
  __int64 v162; // r11
  unsigned __int64 v163; // r9
  int v164; // edx
  int v165; // ecx
  _DWORD *v166; // r9
  char *v167; // rsi
  __int64 v168; // r9
  _BYTE *v169; // rcx
  int v170; // ebx
  unsigned int v171; // eax
  unsigned int v172; // r14d
  unsigned int v173; // r12d
  unsigned __int64 v174; // r11
  int v175; // r11d
  __int16 v176; // r14
  int v177; // ebp
  unsigned __int64 v178; // rbx
  unsigned __int64 v179; // rsi
  __int64 v180; // r11
  unsigned int v181; // r8d
  __int64 v182; // rcx
  unsigned __int64 v183; // r15
  unsigned __int64 v184; // rdx
  unsigned int v185; // eax
  int v186; // r8d
  unsigned int v187; // r11d
  __int64 v188; // rcx
  int v189; // eax
  int v190; // r11d
  unsigned __int64 v191; // rcx
  unsigned int v192; // r14d
  unsigned __int64 v193; // rdx
  unsigned int v194; // ecx
  unsigned __int64 v195; // r8
  int v196; // edx
  int v197; // edx
  unsigned __int64 v198; // rdx
  _DWORD *v199; // rdx
  __int64 v200; // rbx
  __int64 v201; // rcx
  unsigned int v202; // r14d
  _QWORD *v203; // r13
  unsigned int v204; // r11d
  unsigned __int64 v205; // r8
  unsigned int v206; // r9d
  int v207; // r10d
  unsigned int v208; // edx
  int v209; // esi
  __int16 v210; // r12
  __int64 v211; // r15
  _DWORD *v212; // r8
  unsigned __int64 v213; // rdx
  unsigned __int64 v214; // rcx
  unsigned int v215; // r15d
  unsigned int v216; // edi
  __int64 v217; // rbp
  int v218; // r12d
  __int64 v219; // rax
  unsigned __int64 v220; // r10
  _DWORD *v221; // rbx
  bool v222; // zf
  int v223; // ebp
  __int64 v224; // r11
  signed int v225; // ecx
  int v226; // edx
  _DWORD *v227; // r8
  signed __int64 v228; // r10
  __int64 v229; // r8
  _BYTE *v230; // rcx
  unsigned __int64 v231; // rsi
  _QWORD *v232; // rdx
  _DWORD *v233; // rbx
  _QWORD *v234; // r10
  _QWORD *v235; // rcx
  unsigned int v237; // eax
  unsigned int v239; // ecx
  int v242; // ecx
  __int64 v243; // rax
  __int64 v244; // r14
  _DWORD *v245; // rsi
  _QWORD *v246; // rdx
  _QWORD *v247; // r10
  _QWORD *v248; // r11
  _QWORD *v249; // rcx
  unsigned int v252; // ecx
  _DWORD *v255; // rdx
  signed int v256; // ebx
  _QWORD *v257; // r11
  _QWORD *v258; // rdx
  _QWORD *v259; // rcx
  unsigned int v263; // ecx
  unsigned int v265; // r8d
  __int64 v266; // r11
  unsigned __int64 v267; // r10
  int v268; // ecx
  int v269; // edx
  _DWORD *v270; // r9
  signed __int64 v271; // rsi
  __int64 v272; // r9
  unsigned __int64 v273; // r10
  _BYTE *v274; // rcx
  int v275; // ebx
  unsigned int v276; // eax
  unsigned int v277; // ebp
  unsigned int v278; // r12d
  int v279; // r10d
  int v280; // r14d
  unsigned __int64 v281; // rbx
  unsigned __int64 v282; // r11
  unsigned __int64 v283; // rsi
  __int64 v284; // r11
  unsigned int v285; // r8d
  __int64 v286; // rcx
  unsigned __int64 v287; // r15
  unsigned __int64 v288; // rdx
  unsigned int v289; // eax
  int v290; // r8d
  unsigned int v291; // r11d
  __int64 v292; // rcx
  int v293; // eax
  int v294; // r11d
  unsigned __int64 v295; // rcx
  unsigned int v296; // ebp
  unsigned __int64 v297; // rdx
  unsigned int v298; // ecx
  __int64 v299; // r13
  unsigned __int64 v300; // r15
  int v301; // ecx
  const __m128i *v302; // rbx
  __int8 *v303; // r12
  __int8 *v304; // r14
  __int8 *v305; // r15
  __int64 v306; // rsi
  __m128i *v307; // rdi
  unsigned __int64 v308; // rbp
  unsigned __int128 v309; // rax
  __m128i *v310; // r8
  const __m128i *v311; // rcx
  __int64 v312; // rax
  signed __int64 v313; // rdx
  __m128i v314; // xmm0
  signed __int64 v315; // rcx
  int v316; // ebx
  unsigned __int64 v317; // rcx
  __int8 v318; // al
  unsigned __int64 v319; // rcx
  unsigned __int64 v320; // rdx
  _BYTE *v321; // rdi
  int v322; // ecx
  unsigned __int64 v323; // rcx
  const __m128i *v324; // r11
  int v325; // ebx
  __int8 *v326; // r14
  __int8 *v327; // r9
  __int64 v328; // rsi
  __m128i *v329; // rdi
  unsigned __int64 v330; // rbp
  unsigned __int128 v331; // rax
  __m128i *v332; // r8
  const __m128i *v333; // rcx
  __int64 v334; // rax
  signed __int64 v335; // rdx
  __m128i v336; // xmm0
  signed __int64 v337; // rcx
  unsigned __int64 v338; // rcx
  __int8 v339; // al
  unsigned __int64 v340; // rcx
  unsigned __int64 v341; // rdx
  _BYTE *v342; // rdi
  const __m128i *v343; // r8
  int v344; // r10d
  __int8 *v345; // r14
  __int8 *v346; // r15
  unsigned __int64 v347; // rsi
  __m128i *v348; // rdi
  unsigned __int64 v349; // rbp
  unsigned __int128 v350; // rax
  __m128i *v351; // rsi
  const __m128i *v352; // rcx
  __int64 v353; // rax
  signed __int64 v354; // rdx
  __m128i v355; // xmm0
  signed __int64 v356; // rcx
  __int8 *v357; // rsi
  unsigned __int64 v358; // rcx
  __int8 v359; // al
  unsigned __int64 v360; // rcx
  unsigned __int64 v361; // rdx
  _BYTE *v362; // rsi
  int v363; // ebx
  __int8 *v364; // r15
  __int8 *v365; // r13
  unsigned __int64 v366; // rdi
  __m128i *v367; // rsi
  const __m128i *v368; // r14
  unsigned __int64 v369; // rbp
  unsigned __int128 v370; // rax
  __m128i *v371; // rdi
  __int64 v372; // rax
  signed __int64 v373; // rcx
  __m128i v374; // xmm0
  signed __int64 v375; // r14
  __int16 v376; // r8
  unsigned __int64 v377; // rcx
  char v378; // al
  unsigned __int64 v379; // rcx
  unsigned __int64 v380; // rdx
  _BYTE *v381; // rdi
  __m128i *v382; // rax
  int v383; // ebx
  unsigned __int64 v384; // rsi
  __int8 *v385; // r14
  __int8 *v386; // r15
  __int64 v387; // rsi
  __m128i *v388; // rdi
  unsigned __int64 v389; // rbp
  unsigned __int128 v390; // rax
  __m128i *v391; // r8
  const __m128i *v392; // rcx
  __int64 v393; // rax
  signed __int64 v394; // rdx
  __m128i v395; // xmm0
  signed __int64 v396; // rcx
  unsigned __int64 v397; // rcx
  __int8 v398; // al
  unsigned __int64 v399; // rcx
  unsigned __int64 v400; // rdx
  _BYTE *v401; // rdi
  __int16 v402; // r15
  __int64 v403; // rbp
  unsigned __int64 v404; // r8
  __m128i *v405; // rsi
  unsigned __int64 v406; // rdi
  unsigned __int128 v407; // rax
  __m128i *v408; // rdi
  __int64 v409; // rax
  signed __int64 v410; // rcx
  __m128i v411; // xmm0
  signed __int64 v412; // r9
  __int8 v413; // al
  unsigned __int64 v414; // rcx
  unsigned __int64 v415; // rdx
  _BYTE *v416; // rdi
  int v417; // ebx
  size_t v418; // rbx
  __int8 *v419; // r8
  int v420; // ebp
  size_t v421; // rsi
  _BYTE *v422; // rdi
  unsigned __int128 v423; // rax
  int v424; // edi
  int v426; // [rsp+60h] [rbp-138h]
  int v427; // [rsp+64h] [rbp-134h]
  unsigned int v428; // [rsp+64h] [rbp-134h]
  unsigned int v429; // [rsp+64h] [rbp-134h]
  int v430; // [rsp+68h] [rbp-130h]
  int v431; // [rsp+6Ch] [rbp-12Ch]
  int v432; // [rsp+6Ch] [rbp-12Ch]
  __int16 v433; // [rsp+70h] [rbp-128h]
  unsigned __int64 v434; // [rsp+78h] [rbp-120h]
  unsigned int v435; // [rsp+80h] [rbp-118h]
  __int16 v436; // [rsp+80h] [rbp-118h]
  unsigned __int64 v437; // [rsp+88h] [rbp-110h]
  unsigned __int64 v438; // [rsp+88h] [rbp-110h]
  unsigned __int64 v439; // [rsp+90h] [rbp-108h]
  const __m128i *v440; // [rsp+98h] [rbp-100h]
  __int16 v441; // [rsp+A0h] [rbp-F8h]
  int v442; // [rsp+A4h] [rbp-F4h]
  __int16 v443; // [rsp+A4h] [rbp-F4h]
  unsigned int v444; // [rsp+A4h] [rbp-F4h]
  unsigned int v445; // [rsp+A8h] [rbp-F0h]
  __int16 v446; // [rsp+A8h] [rbp-F0h]
  unsigned int v447; // [rsp+ACh] [rbp-ECh]
  int v448; // [rsp+ACh] [rbp-ECh]
  unsigned __int64 v449; // [rsp+B0h] [rbp-E8h]
  _DWORD *v450; // [rsp+B0h] [rbp-E8h]
  unsigned __int64 v451; // [rsp+B8h] [rbp-E0h]
  unsigned __int64 v452; // [rsp+B8h] [rbp-E0h]
  unsigned __int64 v453; // [rsp+B8h] [rbp-E0h]
  __int16 v454; // [rsp+C0h] [rbp-D8h]
  int v455; // [rsp+C0h] [rbp-D8h]
  unsigned int v456; // [rsp+C0h] [rbp-D8h]
  int v457; // [rsp+C4h] [rbp-D4h]
  unsigned int v458; // [rsp+C4h] [rbp-D4h]
  unsigned int v459; // [rsp+C8h] [rbp-D0h]
  __int16 v460; // [rsp+C8h] [rbp-D0h]
  unsigned int v461; // [rsp+C8h] [rbp-D0h]
  unsigned __int64 v462; // [rsp+D0h] [rbp-C8h]
  unsigned __int64 v463; // [rsp+D8h] [rbp-C0h]
  __int64 v464; // [rsp+D8h] [rbp-C0h]
  int v465; // [rsp+E0h] [rbp-B8h]
  int v466; // [rsp+E0h] [rbp-B8h]
  __int8 *v467; // [rsp+E8h] [rbp-B0h]
  unsigned __int64 v468; // [rsp+F0h] [rbp-A8h]
  __int64 v469; // [rsp+F0h] [rbp-A8h]
  __int64 v470; // [rsp+F0h] [rbp-A8h]
  __int64 v471; // [rsp+F8h] [rbp-A0h]
  size_t v472; // [rsp+F8h] [rbp-A0h]
  unsigned __int64 v473; // [rsp+100h] [rbp-98h]
  __m128i *v474; // [rsp+100h] [rbp-98h]
  unsigned __int64 v475; // [rsp+108h] [rbp-90h]
  unsigned __int64 v476; // [rsp+110h] [rbp-88h]
  unsigned __int64 v477; // [rsp+110h] [rbp-88h]
  unsigned __int64 v478; // [rsp+118h] [rbp-80h]
  unsigned __int64 v479; // [rsp+118h] [rbp-80h]
  __int64 v480; // [rsp+120h] [rbp-78h]
  _QWORD *v481; // [rsp+138h] [rbp-60h]
  __m128i *v482; // [rsp+140h] [rbp-58h]
  int v484; // [rsp+1A8h] [rbp+10h]
  int v485; // [rsp+1B0h] [rbp+18h]

  v485 = (int)a3;
  v484 = (int)a2;
  v7 = 0;
  v8 = a4;
  v9 = a3;
  v10 = (unsigned __int64)a2;
  v11 = a1;
  if ( !*(_QWORD *)(a1 + 262184) )
  {
    if ( a7 == 2 && a5 < 1 )
    {
      return v7;
    }
    v12 = *a4;
    if ( (unsigned int)v12 > 0x7E000000 )
    {
      return v7;
    }
    *(_QWORD *)(a1 + 0x40000) += v12;
    v13 = 9;
    v14 = 0;
    if ( a6 >= 1 )
    {
      v13 = a6;
    }
    if ( v13 > 12 )
    {
      v13 = 12;
    }
    LOBYTE(v14) = *(_BYTE *)(a1 + 262182) != 0;
    v15 = 3LL * v13;
    v16 = *((unsigned int *)&qword_1400365C0[1] + 3 * v13);
    v480 = *(__int64 *)((char *)qword_1400365C0 + 4 * v15);
    if ( !(_DWORD)v480 )
    {
      v17 = LZ4MID_compress(v11, (unsigned __int64)a2, v9, a4, a5, a7, 0);
LABEL_708:
      v417 = v17;
      goto LABEL_709;
    }
    if ( (_DWORD)v480 != 1 )
    {
      v17 = LZ4HC_compress_optimal(v11, (unsigned __int64)a2, v9, a4, a5, SHIDWORD(v480), v16, a7, a6 >= 12, 0, v14);
      goto LABEL_708;
    }
    v18 = *a4;
    v19 = (unsigned __int64)&v9[a5 - 5];
    v434 = v10;
    v440 = (const __m128i *)v10;
    v20 = v10 + v18;
    v471 = v10 + v18;
    v475 = v10 + v18 - 12;
    v467 = v9;
    if ( a7 != 2 )
    {
      v19 = (unsigned __int64)&v9[a5];
    }
    v439 = v10 + v18 - 5;
    v437 = 0LL;
    v21 = (unsigned int *)v10;
    v449 = 0LL;
    v22 = (const __m128i *)v10;
    *v8 = 0;
    v23 = v9;
    v462 = v19;
    if ( (int)v18 < 13 || v10 > v20 - 12 )
    {
LABEL_694:
      v418 = v20 - (_QWORD)v22;
      v472 = v418;
      v419 = v23;
      if ( a7 == 2 )
      {
        v19 += 5LL;
      }
      else if ( !a7 )
      {
LABEL_701:
        v420 = v418 + (_DWORD)v22;
        if ( v418 < 0xF )
        {
          *v23 = 16 * v418;
          v424 = (_DWORD)v23 + 1;
        }
        else
        {
          *v23 = -16;
          v421 = v418 - 15;
          v422 = v23 + 1;
          if ( v418 - 15 >= 0xFF )
          {
            v423 = v421 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v423) = -1;
            memset_0(v422, SDWORD2(v423), v421 / 0xFF);
            v22 = v440;
            v422 += v421 / 0xFF;
            v418 = v472;
            LOBYTE(v421) = v421 / 0xFF + v421;
          }
          v419 = v422;
          *v422 = v421;
          v424 = (_DWORD)v422 + 1;
        }
        memmove(v419 + 1, v22, v418);
        v417 = v424 + v418 - (_DWORD)v9;
        *v8 = v420 - v10;
LABEL_709:
        if ( v417 > 0 )
        {
          return (unsigned int)v417;
        }
LABEL_710:
        *(_BYTE *)(a1 + 262183) = 1;
        return (unsigned int)v417;
      }
      if ( (unsigned __int64)&v23[(v418 + 240) / 0xFF + 1 + v418] > v19 )
      {
        if ( a7 == 1 )
        {
          v417 = 0;
          goto LABEL_710;
        }
        v418 = v19 - (_QWORD)v23 - 1 - ((v19 - (unsigned __int64)v23 - 1 + 241) >> 8);
        v472 = v418;
      }
      goto LABEL_701;
    }
    while ( 1 )
    {
      v24 = *(unsigned int *)(v11 + 262172);
      v25 = *(unsigned int *)(v11 + 262168);
      v26 = v24;
      v27 = *(_QWORD **)(v11 + 262152);
      v426 = 3;
      v28 = (_DWORD)v21 + *(_DWORD *)(v11 + 262168) - (_DWORD)v27;
      v459 = *(_DWORD *)(v11 + 262172);
      v454 = (_WORD)v21 + *(_WORD *)(v11 + 262168) - (_WORD)v27;
      if ( (int)v24 + 0x10000 <= v28 )
      {
        v26 = v28 - 0xFFFF;
      }
      v29 = *(_QWORD *)(v11 + 262160);
      v30 = *v21;
      v31 = *(_DWORD *)(v11 + 262176);
      v32 = HIDWORD(v480);
      v435 = v26;
      v33 = 0;
      v451 = v29;
      v468 = v29 + v25 - v24;
      v427 = 0;
      v463 = 0LL;
      v433 = 0;
      if ( v31 < v28 )
      {
        v34 = (_DWORD *)((char *)v27 + v31 - v25);
        do
        {
          v35 = (unsigned __int64)(unsigned int)(-1640531535 * *v34) >> 17;
          v36 = v31 - *(_DWORD *)(v11 + 4 * v35);
          if ( v36 > 0xFFFF )
          {
            LOWORD(v36) = -1;
          }
          v34 = (_DWORD *)((char *)v34 + 1);
          *(_WORD *)(v11 + 2LL * (unsigned __int16)v31 + 0x20000) = v36;
          *(_DWORD *)(v11 + 4 * v35) = v31++;
        }
        while ( v31 < v28 );
        v33 = 0;
        v29 = v451;
        v32 = HIDWORD(v480);
      }
      v37 = v434;
      *(_DWORD *)(v11 + 262176) = v28;
      v38 = *(_DWORD *)(v11 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v434) >> 17));
      if ( v38 >= v26 )
      {
        while ( 1 )
        {
          if ( v32 <= 0 )
          {
LABEL_106:
            v23 = v467;
            v7 = 0;
            break;
          }
          v442 = v32 - 1;
          if ( v38 < (unsigned int)v25 )
          {
            v49 = (_DWORD *)(v29 + v38 - v459);
            if ( v38 <= (int)v25 - 4 && *v49 == v30 )
            {
              v50 = (_QWORD *)(v434 + (unsigned int)v25 - v38);
              v51 = (_QWORD *)(v434 + 4);
              if ( (unsigned __int64)v50 > v439 )
              {
                v50 = (_QWORD *)v439;
              }
              v52 = (_QWORD *)(v434 + 4);
              v53 = v49 + 1;
              if ( v51 >= (_QWORD *)((char *)v50 - 7) )
              {
                while ( v52 < (_QWORD *)((char *)v50 - 7) )
                {
                  if ( *v53 != *v52 )
                  {
                    __asm { tzcnt   rax, r9 }
                    v56 = ((unsigned int)_RAX >> 3) - (_DWORD)v51 + (_DWORD)v52;
                    goto LABEL_73;
                  }
                  ++v52;
LABEL_61:
                  ++v53;
                }
                if ( v52 < (_QWORD *)((char *)v50 - 3) && *(_DWORD *)v53 == *(_DWORD *)v52 )
                {
                  v52 = (_QWORD *)((char *)v52 + 4);
                  v53 = (_QWORD *)((char *)v53 + 4);
                }
                if ( v52 < (_QWORD *)((char *)v50 - 1) && *(_WORD *)v53 == *(_WORD *)v52 )
                {
                  v52 = (_QWORD *)((char *)v52 + 2);
                  v53 = (_QWORD *)((char *)v53 + 2);
                }
                if ( v52 < v50 && *(_BYTE *)v53 == *(_BYTE *)v52 )
                {
                  LODWORD(v52) = (_DWORD)v52 + 1;
                }
                v56 = (_DWORD)v52 - (_DWORD)v51;
              }
              else
              {
                if ( *v53 == *v51 )
                {
                  v52 = (_QWORD *)(v434 + 12);
                  goto LABEL_61;
                }
                __asm { tzcnt   rcx, r9 }
                v56 = (unsigned int)_RCX >> 3;
              }
LABEL_73:
              v59 = v56 + 4;
              v60 = (_QWORD *)(v434 + (int)(v56 + 4));
              if ( v60 == v50 && (unsigned __int64)v50 < v439 )
              {
                v61 = v27;
                v62 = (_QWORD *)(v434 + v59);
                if ( (unsigned __int64)v60 >= v439 - 7 )
                {
                  goto LABEL_78;
                }
                if ( *v27 != *v60 )
                {
                  __asm { tzcnt   rcx, rdx }
                  v66 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v62 = v60 + 1;
                  v61 = v27 + 1;
LABEL_78:
                  while ( (unsigned __int64)v62 < v439 - 7 )
                  {
                    if ( *v61 != *v62 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v66 = ((unsigned int)_RAX >> 3) - (_DWORD)v60 + (_DWORD)v62;
                      goto LABEL_93;
                    }
                    ++v62;
                    ++v61;
                  }
                  if ( (unsigned __int64)v62 < v439 - 3 && *(_DWORD *)v61 == *(_DWORD *)v62 )
                  {
                    v62 = (_QWORD *)((char *)v62 + 4);
                    v61 = (_QWORD *)((char *)v61 + 4);
                  }
                  if ( (unsigned __int64)v62 < v439 - 1 && *(_WORD *)v61 == *(_WORD *)v62 )
                  {
                    v62 = (_QWORD *)((char *)v62 + 2);
                    v61 = (_QWORD *)((char *)v61 + 2);
                  }
                  if ( (unsigned __int64)v62 < v439 && *(_BYTE *)v61 == *(_BYTE *)v62 )
                  {
                    LODWORD(v62) = (_DWORD)v62 + 1;
                  }
                  v66 = (_DWORD)v62 - (_DWORD)v60;
                }
LABEL_93:
                v59 += v66;
              }
              if ( v59 > v426 )
              {
                v426 = v59;
                v433 = v28 - v38;
              }
              v26 = v435;
            }
          }
          else
          {
            v39 = (_DWORD *)((char *)v27 + v38 - (unsigned int)v25);
            if ( *(_WORD *)(v426 + v37 - 1) == *(_WORD *)((char *)v39 + v426 - 1) && *v39 == v30 )
            {
              v40 = (_QWORD *)(v37 + 4);
              v41 = v39 + 1;
              v42 = (_QWORD *)(v37 + 4);
              if ( v37 + 4 >= v439 - 7 )
              {
                while ( (unsigned __int64)v42 < v439 - 7 )
                {
                  if ( *v41 != *v42 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v45 = ((unsigned int)_RAX >> 3) - (_DWORD)v40 + (_DWORD)v42;
                    goto LABEL_48;
                  }
                  ++v42;
LABEL_36:
                  ++v41;
                }
                if ( (unsigned __int64)v42 < v439 - 3 && *(_DWORD *)v41 == *(_DWORD *)v42 )
                {
                  v42 = (_QWORD *)((char *)v42 + 4);
                  v41 = (_QWORD *)((char *)v41 + 4);
                }
                if ( (unsigned __int64)v42 < v439 - 1 && *(_WORD *)v41 == *(_WORD *)v42 )
                {
                  v42 = (_QWORD *)((char *)v42 + 2);
                  v41 = (_QWORD *)((char *)v41 + 2);
                }
                if ( (unsigned __int64)v42 < v439 && *(_BYTE *)v41 == *(_BYTE *)v42 )
                {
                  LODWORD(v42) = (_DWORD)v42 + 1;
                }
                v45 = (_DWORD)v42 - (_DWORD)v40;
              }
              else
              {
                if ( *v41 == *v40 )
                {
                  v42 = v40 + 1;
                  goto LABEL_36;
                }
                __asm { tzcnt   rcx, r8 }
                v45 = (unsigned int)_RCX >> 3;
              }
LABEL_48:
              v48 = v45 + 4;
              if ( v48 > v426 )
              {
                v426 = v48;
                v433 = v28 - v38;
              }
            }
          }
          if ( SHIDWORD(v480) <= 128 || *(_WORD *)(a1 + 2LL * (unsigned __int16)v38 + 0x20000) != 1 )
          {
            goto LABEL_103;
          }
          v68 = v38 - 1;
          if ( v33 )
          {
            v427 = v33;
            if ( v33 != 2 )
            {
              goto LABEL_103;
            }
            v69 = v439;
          }
          else
          {
            if ( (_BYTE)v30 != HIBYTE(v30) || (unsigned __int16)v30 != HIWORD(v30) )
            {
              v427 = 1;
LABEL_103:
              v26 = v435;
              v70 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v38 + 0x20000);
              goto LABEL_104;
            }
            v69 = v439;
            v427 = 2;
            v463 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v434 + 4), v439, v30) + 4LL;
          }
          if ( v68 < v26 || (unsigned int)v25 - v68 - 1 < 3 )
          {
            goto LABEL_103;
          }
          if ( v68 >= (unsigned int)v25 )
          {
            v72 = 0;
            v73 = (unsigned __int64)v27 + v68 - (unsigned int)v25;
          }
          else
          {
            v72 = 1;
            v73 = v451 + v68 - v459;
          }
          if ( *(_DWORD *)v73 != v30 )
          {
            goto LABEL_103;
          }
          v74 = v69;
          if ( v72 )
          {
            v74 = v468;
          }
          v76 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v73 + 4), v74, v30) + 4LL;
          if ( v72 )
          {
            if ( v76 + v73 == v75 )
            {
              v77 = v30;
              v78 = 8 * (v76 & 3);
              if ( v78 )
              {
                v77 = __ROL4__(v30, v78);
              }
              v76 += (unsigned int)LZ4HC_countPattern(v27, v439, v77);
            }
            v79 = v451;
          }
          else
          {
            v79 = (unsigned __int64)v27;
          }
          v80 = LZ4HC_reverseCountPattern(v73, v79, v30);
          v82 = v80;
          if ( !v72 && (_QWORD *)(v73 - v80) == v27 && v459 < (unsigned int)v25 )
          {
            v83 = 8LL * (-v80 & 3);
            if ( v83 )
            {
              v81 = __ROL4__(v81, v83);
            }
            v84 = LZ4HC_reverseCountPattern(v468, v451, v81);
            v82 = v84 + v85;
          }
          v26 = v435;
          v86 = v68 - v82;
          v38 = v435;
          if ( v86 > v435 )
          {
            v38 = v86;
          }
          v87 = v76 + v68 - v38;
          if ( v87 >= v463 && v76 <= v463 )
          {
            v88 = v76 + v68 - v463;
            v38 = v25;
            if ( (unsigned int)v25 - v88 - 1 >= 3 )
            {
              v38 = v88;
            }
            goto LABEL_105;
          }
          if ( (unsigned int)v25 - v38 - 1 < 3 )
          {
            v38 = v25;
            goto LABEL_105;
          }
          v37 = v434;
          v89 = v463;
          if ( v87 < v463 )
          {
            v89 = v76 + v68 - v38;
          }
          if ( v426 < v89 )
          {
            if ( v434 + v25 - v38 - (_QWORD)v27 > 0xFFFF )
            {
              goto LABEL_106;
            }
            v426 = v89;
            v433 = v454 - v38;
          }
          v70 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v38 + 0x20000);
          if ( v70 > v38 )
          {
            goto LABEL_106;
          }
LABEL_104:
          v38 -= v70;
LABEL_105:
          LOWORD(v28) = v454;
          v33 = v427;
          v29 = v451;
          v32 = v442;
          v37 = v434;
          if ( v38 < v26 )
          {
            goto LABEL_106;
          }
        }
      }
      v71 = v426;
      if ( v426 < 4 )
      {
        v22 = v440;
        v21 = (unsigned int *)(v37 + 1);
        v434 = (unsigned __int64)v21;
        goto LABEL_649;
      }
      v90 = v434;
      v91 = v426;
      v92 = v433;
      v93 = v434;
      v94 = v437;
      v465 = v426;
LABEL_149:
      v95 = v475;
      v460 = v92;
      v473 = v93;
      while ( 1 )
      {
        v96 = v71;
        v469 = v71;
        v97 = v90 + v71;
        v482 = (__m128i *)v97;
        if ( v97 > v95 )
        {
          v176 = 0;
          v441 = 0;
          v175 = 0;
          v430 = 0;
        }
        else
        {
          v98 = (unsigned int *)(v97 - 2);
          v430 = v71;
          v438 = v97 - 2;
          v99 = *(unsigned int *)(a1 + 262172);
          v100 = *(_QWORD **)(a1 + 262152);
          v101 = v99;
          v102 = *(unsigned int *)(a1 + 262168);
          v481 = v100;
          v445 = *(_DWORD *)(a1 + 262172);
          v103 = v97 - 2 + *(_DWORD *)(a1 + 262168) - (_DWORD)v100;
          v443 = v97 - 2 + *(_WORD *)(a1 + 262168) - (_WORD)v100;
          if ( (int)v99 + 0x10000 <= v103 )
          {
            v101 = v103 - 0xFFFF;
          }
          v104 = *(_QWORD *)(a1 + 262160);
          v105 = (_DWORD)v98 - v90;
          v455 = HIDWORD(v480);
          v428 = v101;
          v478 = 0LL;
          v441 = 0;
          v106 = 0;
          v457 = 0;
          v476 = v104 + v102 - v99;
          v107 = *v98;
          v452 = v104;
          v108 = *(_DWORD *)(a1 + 262176);
          v447 = *v98;
          v431 = 0;
          if ( v108 < v103 )
          {
            v109 = (_DWORD *)((char *)v100 + v108 - v102);
            do
            {
              v110 = (unsigned __int64)(unsigned int)(-1640531535 * *v109) >> 17;
              v111 = v108 - *(_DWORD *)(a1 + 4 * v110);
              if ( v111 > 0xFFFF )
              {
                LOWORD(v111) = -1;
              }
              v109 = (_DWORD *)((char *)v109 + 1);
              *(_WORD *)(a1 + 2LL * (unsigned __int16)v108 + 0x20000) = v111;
              *(_DWORD *)(a1 + 4 * v110) = v108++;
            }
            while ( v108 < v103 );
            v107 = v447;
            LODWORD(v99) = v445;
            v98 = (unsigned int *)(v97 - 2);
          }
          *(_DWORD *)(a1 + 262176) = v103;
          v112 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(-1640531535 * *v98) >> 17));
          if ( v112 >= v101 )
          {
            v113 = v481;
            v114 = v105;
            v464 = v105;
            while ( 1 )
            {
              v115 = v7;
              if ( v455 <= 0 )
              {
LABEL_278:
                v23 = v467;
                v106 = v457;
                break;
              }
              --v455;
              if ( v112 < (unsigned int)v102 )
              {
                v140 = v112 - (unsigned int)v99;
                v141 = (unsigned int)v140;
                v142 = (_DWORD *)(v104 + v140);
                if ( v112 > (int)v102 - 4 || *v142 != v107 )
                {
                  v130 = v438;
LABEL_268:
                  v7 = v431;
                  goto LABEL_269;
                }
                v143 = v142 + 1;
                v144 = (_QWORD *)(v438 + (unsigned int)v102 - v112);
                v145 = (_QWORD *)(v438 + 4);
                v146 = (_QWORD *)(v438 + 4);
                if ( (unsigned __int64)v144 > v439 )
                {
                  v144 = (_QWORD *)v439;
                }
                if ( v145 >= (_QWORD *)((char *)v144 - 7) )
                {
                  while ( v146 < (_QWORD *)((char *)v144 - 7) )
                  {
                    if ( *v146 != *v143 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v149 = ((unsigned int)_RAX >> 3) - (_DWORD)v145 + (_DWORD)v146;
                      goto LABEL_226;
                    }
                    ++v146;
LABEL_214:
                    ++v143;
                  }
                  if ( v146 < (_QWORD *)((char *)v144 - 3) && *(_DWORD *)v143 == *(_DWORD *)v146 )
                  {
                    v146 = (_QWORD *)((char *)v146 + 4);
                    v143 = (_QWORD *)((char *)v143 + 4);
                  }
                  if ( v146 < (_QWORD *)((char *)v144 - 1) && *(_WORD *)v143 == *(_WORD *)v146 )
                  {
                    v146 = (_QWORD *)((char *)v146 + 2);
                    v143 = (_QWORD *)((char *)v143 + 2);
                  }
                  if ( v146 < v144 && *(_BYTE *)v143 == *(_BYTE *)v146 )
                  {
                    LODWORD(v146) = (_DWORD)v146 + 1;
                  }
                  v149 = (_DWORD)v146 - (_DWORD)v145;
LABEL_226:
                  v114 = v464;
                }
                else
                {
                  if ( *v145 == *v143 )
                  {
                    v146 = (_QWORD *)(v438 + 12);
                    goto LABEL_214;
                  }
                  __asm { tzcnt   rcx, rcx }
                  v149 = (unsigned int)_RCX >> 3;
                }
                v152 = v149 + 4;
                v153 = (_QWORD *)(v438 + (int)(v149 + 4));
                if ( v153 == v144 && (unsigned __int64)v144 < v439 )
                {
                  v154 = v113;
                  v155 = (_QWORD *)(v438 + v152);
                  if ( (unsigned __int64)v153 >= v439 - 7 )
                  {
                    goto LABEL_232;
                  }
                  if ( *v153 != *v113 )
                  {
                    __asm { tzcnt   rcx, rcx }
                    v159 = (unsigned int)_RCX >> 3;
                  }
                  else
                  {
                    v155 = v153 + 1;
                    v154 = v113 + 1;
LABEL_232:
                    while ( (unsigned __int64)v155 < v439 - 7 )
                    {
                      if ( *v154 != *v155 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v159 = ((unsigned int)_RAX >> 3) - (_DWORD)v153 + (_DWORD)v155;
                        goto LABEL_247;
                      }
                      ++v155;
                      ++v154;
                    }
                    if ( (unsigned __int64)v155 < v439 - 3 && *(_DWORD *)v154 == *(_DWORD *)v155 )
                    {
                      v155 = (_QWORD *)((char *)v155 + 4);
                      v154 = (_QWORD *)((char *)v154 + 4);
                    }
                    if ( (unsigned __int64)v155 < v439 - 1 && *(_WORD *)v154 == *(_WORD *)v155 )
                    {
                      v155 = (_QWORD *)((char *)v155 + 2);
                      v154 = (_QWORD *)((char *)v154 + 2);
                    }
                    if ( (unsigned __int64)v155 < v439 && *(_BYTE *)v154 == *(_BYTE *)v155 )
                    {
                      LODWORD(v155) = (_DWORD)v155 + 1;
                    }
                    v159 = (_DWORD)v155 - (_DWORD)v153;
                  }
LABEL_247:
                  v114 = v464;
                  v152 += v159;
                }
                v161 = 0;
                if ( v114 )
                {
                  v162 = 0LL;
                  v163 = v452;
                  if ( (__int64)(v434 - v438) <= (__int64)(v452 - (_QWORD)v142) )
                  {
                    v164 = v452 - (_DWORD)v142;
                  }
                  else
                  {
                    v164 = v434 - v438;
                  }
                  v165 = -v164;
                  if ( -v164 <= 3 )
                  {
LABEL_257:
                    if ( v162 > v164 )
                    {
                      v168 = v141 + v163 - v469 - v434;
                      v169 = (_BYTE *)(v469 + v162 + v434 - 3);
                      do
                      {
                        if ( *v169 != v169[v168 + 2] )
                        {
                          break;
                        }
                        --v169;
                        --v161;
                      }
                      while ( (__int64)&v169[3 - v469 - v434] > v164 );
                      LOWORD(v103) = v443;
                    }
                  }
                  else
                  {
                    v166 = (_DWORD *)(v438 - 4);
                    v167 = (char *)v142 - v438;
                    while ( *v166 == *(_DWORD *)((char *)v166 + (_QWORD)v167) )
                    {
                      v161 -= 4;
                      v165 -= 4;
                      v162 -= 4LL;
                      --v166;
                      if ( v165 <= 3 )
                      {
                        v163 = v452;
                        goto LABEL_257;
                      }
                    }
                    _BitScanReverse(&v171, *v166 ^ *(_DWORD *)((char *)v166 + (_QWORD)v167));
                    v161 -= (31 - v171) >> 3;
                  }
                }
                v7 = v431;
                v170 = v152 - v161;
                v130 = v438;
                if ( v170 > v430 )
                {
                  v430 = v170;
                  v457 = v161;
                  v441 = v103 - v112;
                }
              }
              else
              {
                v116 = v430;
                v117 = v112 - (unsigned int)v102;
                v118 = (_DWORD *)((char *)v113 + v117);
                if ( *(_WORD *)(v430 + v434 - 1) == *(_WORD *)((char *)v113 + v117 + v430 - v114 - 1) && *v118 == v107 )
                {
                  v119 = 0;
                  if ( v114 )
                  {
                    v120 = 0LL;
                    v121 = v434;
                    if ( (__int64)(v434 - v438) <= -v117 )
                    {
                      v122 = v102 - v112;
                    }
                    else
                    {
                      v122 = v434 - v438;
                    }
                    v123 = -v122;
                    if ( -v122 <= 3 )
                    {
LABEL_174:
                      v126 = v122;
                      if ( v120 > v122 )
                      {
                        v127 = (_BYTE *)(v121 + v120 + v469 - 3);
                        v128 = (char *)v113 + (unsigned int)v117 - v469 - v121;
                        do
                        {
                          if ( *v127 != v127[(_QWORD)v128 + 2] )
                          {
                            break;
                          }
                          --v127;
                          --v119;
                        }
                        while ( (__int64)&v127[3 - v469 - v434] > v126 );
                        v113 = v481;
                      }
                    }
                    else
                    {
                      v124 = (_DWORD *)(v438 - 4);
                      v125 = (char *)v118 - v438;
                      while ( *v124 == *(_DWORD *)((char *)v124 + (_QWORD)v125) )
                      {
                        v119 -= 4;
                        v123 -= 4;
                        v120 -= 4LL;
                        --v124;
                        if ( v123 <= 3 )
                        {
                          v121 = v434;
                          goto LABEL_174;
                        }
                      }
                      _BitScanReverse(&v134, *v124 ^ *(_DWORD *)((char *)v124 + (_QWORD)v125));
                      v119 -= (31 - v134) >> 3;
                    }
                    v116 = v430;
                  }
                  v129 = v118 + 1;
                  v130 = v438;
                  v131 = (_QWORD *)(v438 + 4);
                  v132 = (_QWORD *)(v438 + 4);
                  if ( v438 + 4 >= v439 - 7 )
                  {
                    while ( (unsigned __int64)v132 < v439 - 7 )
                    {
                      if ( *v132 != *v129 )
                      {
                        __asm { tzcnt   rax, r8 }
                        v136 = ((unsigned int)_RAX >> 3) - (_DWORD)v131 + (_DWORD)v132;
                        goto LABEL_200;
                      }
                      ++v132;
LABEL_188:
                      ++v129;
                    }
                    if ( (unsigned __int64)v132 < v439 - 3 && *(_DWORD *)v129 == *(_DWORD *)v132 )
                    {
                      v132 = (_QWORD *)((char *)v132 + 4);
                      v129 = (_QWORD *)((char *)v129 + 4);
                    }
                    if ( (unsigned __int64)v132 < v439 - 1 && *(_WORD *)v129 == *(_WORD *)v132 )
                    {
                      v132 = (_QWORD *)((char *)v132 + 2);
                      v129 = (_QWORD *)((char *)v129 + 2);
                    }
                    if ( (unsigned __int64)v132 < v439 && *(_BYTE *)v129 == *(_BYTE *)v132 )
                    {
                      LODWORD(v132) = (_DWORD)v132 + 1;
                    }
                    v136 = (_DWORD)v132 - (_DWORD)v131;
                  }
                  else
                  {
                    if ( *v131 == *v129 )
                    {
                      v132 = (_QWORD *)(v438 + 12);
                      goto LABEL_188;
                    }
                    __asm { tzcnt   rcx, rcx }
                    v136 = (unsigned int)_RCX >> 3;
                  }
LABEL_200:
                  v101 = v428;
                  v139 = v136 - v119 + 4;
                  if ( v139 > v116 )
                  {
                    v430 = v139;
                    v457 = v119;
                    v441 = v103 - v112;
                  }
                  goto LABEL_268;
                }
                v130 = v438;
              }
              v101 = v428;
LABEL_269:
              if ( SHIDWORD(v480) <= 128 || *(_WORD *)(a1 + 2LL * (unsigned __int16)v112 + 0x20000) != 1 )
              {
                goto LABEL_275;
              }
              v172 = v112 - 1;
              if ( v7 )
              {
                v431 = v115;
                if ( v115 != 2 )
                {
                  goto LABEL_275;
                }
                v173 = v447;
                v174 = v439;
              }
              else
              {
                v173 = v447;
                if ( (_BYTE)v447 != HIBYTE(v447) || (unsigned __int16)v447 != HIWORD(v447) )
                {
                  v431 = 1;
LABEL_275:
                  v101 = v428;
                  v112 -= *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v112 + 0x20000);
LABEL_276:
                  v114 = v464;
                  goto LABEL_277;
                }
                v431 = 2;
                v478 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v130 + 4), v439, v447) + 4LL;
              }
              if ( v172 < v101 || (unsigned int)v102 - v112 < 3 )
              {
                goto LABEL_275;
              }
              if ( v172 >= (unsigned int)v102 )
              {
                v177 = 0;
                v178 = (unsigned __int64)v113 + v172 - (unsigned int)v102;
              }
              else
              {
                v177 = 1;
                v178 = v452 + v172 - v445;
              }
              if ( *(_DWORD *)v178 != v173 )
              {
                goto LABEL_275;
              }
              if ( v177 )
              {
                v174 = v476;
              }
              v179 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v178 + 4), v174, v173) + 4LL;
              if ( v177 )
              {
                if ( v179 + v178 == v180 )
                {
                  v181 = v173;
                  v182 = 8 * (v179 & 3);
                  if ( v182 )
                  {
                    v181 = __ROL4__(v173, v182);
                  }
                  v179 += (unsigned int)LZ4HC_countPattern(v113, v439, v181);
                }
                v183 = v452;
                v184 = v452;
              }
              else
              {
                v183 = v452;
                v184 = (unsigned __int64)v113;
              }
              v185 = LZ4HC_reverseCountPattern(v178, v184, v173);
              v187 = v185;
              if ( !v177 && (_QWORD *)(v178 - v185) == v113 && v445 < (unsigned int)v102 )
              {
                v188 = 8LL * (-v185 & 3);
                if ( v188 )
                {
                  v186 = __ROL4__(v186, v188);
                }
                v189 = LZ4HC_reverseCountPattern(v476, v183, v186);
                v187 = v189 + v190;
              }
              v101 = v428;
              v112 = v428;
              if ( v172 - v187 > v428 )
              {
                v112 = v172 - v187;
              }
              v191 = v179 + v172 - v112;
              if ( v191 >= v478 && v179 <= v478 )
              {
                v192 = v179 + v172 - v478;
                v112 = v102;
                if ( (unsigned int)v102 - v192 - 1 >= 3 )
                {
                  v112 = v192;
                }
                goto LABEL_276;
              }
              v114 = v464;
              if ( (unsigned int)v102 - v112 - 1 < 3 )
              {
                v112 = v102;
              }
              else if ( !v464 )
              {
                v193 = v478;
                if ( v191 < v478 )
                {
                  v193 = v179 + v172 - v112;
                }
                if ( v430 < v193 )
                {
                  if ( v438 + v102 - v112 - (_QWORD)v113 > 0xFFFF )
                  {
                    goto LABEL_278;
                  }
                  v430 = v193;
                  v441 = v443 - v112;
                }
                v194 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v112 + 0x20000);
                if ( v194 > v112 )
                {
                  goto LABEL_278;
                }
                v112 -= v194;
              }
LABEL_277:
              v107 = v447;
              LOWORD(v103) = v443;
              v104 = v452;
              LODWORD(v99) = v445;
              v7 = v431;
              if ( v112 < v101 )
              {
                goto LABEL_278;
              }
            }
          }
          v93 = v473;
          v91 = v465;
          v92 = v460;
          v96 = v469;
          v175 = v430;
          v90 = v434;
          v71 = v426;
          v176 = v441;
          v95 = v475;
          v94 = v106 + v438;
          v437 = v94;
          v7 = 0;
        }
        if ( v175 <= v71 )
        {
          v383 = a7;
          v384 = v90;
          v22 = v440;
          v303 = v23;
          v385 = v23;
          v386 = v23;
          v387 = v384 - (_QWORD)v440;
          v388 = (__m128i *)(v23 + 1);
          if ( !a7 || (unsigned __int64)&v388->m128i_u64[1] + v387 + v387 / 0xFFuLL <= v462 )
          {
            if ( (unsigned __int64)v387 < 0xF )
            {
              *v385 = 16 * v387;
            }
            else
            {
              v389 = v387 - 15;
              *v385 = -16;
              if ( (unsigned __int64)(v387 - 15) >= 0xFF )
              {
                v390 = v389 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v390) = -1;
                memset_0(v388, SDWORD2(v390), v389 / 0xFF);
                v22 = v440;
                v388 = (__m128i *)((char *)v388 + v389 / 0xFF);
                v383 = a7;
                LOBYTE(v389) = v389 / 0xFF + v389;
              }
              v388->m128i_i8[0] = v389;
              v388 = (__m128i *)((char *)v388 + 1);
              v7 = 0;
            }
            v391 = (__m128i *)((char *)v388 + v387);
            v392 = v22;
            if ( (unsigned __int64)((char *)v388 - (char *)v22 + 31) > 0x3E )
            {
              v393 = v387;
              if ( v387 >= 32 )
              {
                v394 = (char *)v22 - (char *)v388;
                do
                {
                  v393 -= 32LL;
                  v395 = _mm_loadu_si128(v392);
                  v392 += 2;
                  v388[1] = _mm_loadu_si128((__m128i *)((char *)v388 + v394 + 16));
                  *v388 = v395;
                  v388 += 2;
                }
                while ( v393 >= 32 );
              }
            }
            if ( v388 < v391 )
            {
              v396 = (char *)v392 - (char *)v388;
              do
              {
                v388->m128i_i64[0] = *(__int64 *)((char *)v388->m128i_i64 + v396);
                v388 = (__m128i *)((char *)v388 + 8);
              }
              while ( v388 < v391 );
            }
            v23 = &v391->m128i_i8[2];
            v391->m128i_i16[0] = v433;
            v467 = &v391->m128i_i8[2];
            v397 = v96 - 4;
            if ( !v383 || (v19 = v462, (unsigned __int64)&v23[v397 / 0xFF + 6] <= v462) )
            {
              v398 = *v386;
              if ( v397 < 0xF )
              {
                *v385 = v397 + v398;
              }
              else
              {
                v399 = v397 - 15;
                *v385 = v398 + 15;
                if ( v399 >= 0x1FE )
                {
                  v400 = v399 / 0x1FE;
                  v399 %= 0x1FEuLL;
                  do
                  {
                    *v23 = -1;
                    v401 = v23 + 1;
                    *v401 = -1;
                    v23 = v401 + 1;
                    --v400;
                  }
                  while ( v400 );
                }
                if ( v399 >= 0xFF )
                {
                  LOBYTE(v399) = v399 + 1;
                  *v23++ = -1;
                }
                *v23++ = v399;
                v467 = v23;
              }
              v382 = v482;
              goto LABEL_648;
            }
            v323 = v434;
            v316 = v426;
            v402 = v433;
LABEL_665:
            if ( a7 != 2 )
            {
              v417 = 0;
              goto LABEL_710;
            }
            v403 = v323 - (_QWORD)v22;
            v23 = v303;
            v404 = (v323 - (unsigned __int64)v22 + 240) / 0xFF + v323 - (_QWORD)v22 + 1;
            if ( (unsigned __int64)&v303[v404] <= v19 - 3 )
            {
              if ( v316 > 255 * (v19 - 3 - v404 - (unsigned __int64)v303) + 18 )
              {
                v316 = 255 * (v19 - 3 - v404 - (_DWORD)v303) + 18;
              }
              if ( (__int64)(v19 + v316 - v404 - (_QWORD)v303 + 2) >= 12 )
              {
                v405 = (__m128i *)(v303 + 1);
                if ( (unsigned __int64)v403 < 0xF )
                {
                  *v303 = 16 * v403;
                }
                else
                {
                  v406 = v403 - 15;
                  *v303 = -16;
                  if ( (unsigned __int64)(v403 - 15) >= 0xFF )
                  {
                    v407 = v406 * (unsigned __int128)0x8080808080808081uLL;
                    BYTE8(v407) = -1;
                    memset_0(v303 + 1, SDWORD2(v407), v406 / 0xFF);
                    v22 = v440;
                    v405 = (__m128i *)((char *)v405 + v406 / 0xFF);
                    v406 %= 0xFFuLL;
                  }
                  v405->m128i_i8[0] = v406;
                  v405 = (__m128i *)((char *)v405 + 1);
                }
                v408 = (__m128i *)((char *)v405 + v403);
                if ( (unsigned __int64)((char *)v405 - (char *)v22 + 31) > 0x3E )
                {
                  v409 = v403;
                  if ( v403 >= 32 )
                  {
                    v410 = (char *)v22 - (char *)v405;
                    do
                    {
                      v409 -= 32LL;
                      v411 = _mm_loadu_si128(v22);
                      v22 += 2;
                      v405[1] = _mm_loadu_si128((__m128i *)((char *)v405 + v410 + 16));
                      *v405 = v411;
                      v405 += 2;
                    }
                    while ( v409 >= 32 );
                  }
                }
                if ( v405 < v408 )
                {
                  v412 = (char *)v22 - (char *)v405;
                  do
                  {
                    v405->m128i_i64[0] = *(__int64 *)((char *)v405->m128i_i64 + v412);
                    v405 = (__m128i *)((char *)v405 + 8);
                  }
                  while ( v405 < v408 );
                }
                v408->m128i_i16[0] = v402;
                v413 = *v303;
                v23 = &v408->m128i_i8[2];
                if ( (unsigned __int64)(v316 - 4LL) < 0xF )
                {
                  *v303 = v316 - 4 + v413;
                }
                else
                {
                  v414 = v316 - 19LL;
                  *v303 = v413 + 15;
                  if ( v414 >= 0x1FE )
                  {
                    v415 = v414 / 0x1FE;
                    v414 %= 0x1FEuLL;
                    do
                    {
                      *v23 = -1;
                      v416 = v23 + 1;
                      *v416 = -1;
                      v23 = v416 + 1;
                      --v415;
                    }
                    while ( v415 );
                  }
                  if ( v414 >= 0xFF )
                  {
                    LOBYTE(v414) = v414 + 1;
                    *v23++ = -1;
                  }
                  *v23++ = v414;
                }
                v22 = (const __m128i *)(v316 + v434);
                v440 = v22;
              }
            }
            goto LABEL_693;
          }
          v323 = v434;
LABEL_663:
          v316 = v426;
          v402 = v433;
LABEL_664:
          v19 = v462;
          goto LABEL_665;
        }
        if ( v93 < v90 && v94 < v90 + v91 )
        {
          v90 = v93;
          v434 = v93;
          v433 = v92;
          v71 = v91;
          v426 = v91;
        }
        if ( (__int64)(v94 - v90) >= 3 )
        {
          break;
        }
        v71 = v175;
        v434 = v94;
        v426 = v175;
        v90 = v94;
        v433 = v176;
      }
      v195 = v449;
      while ( 1 )
      {
        if ( (__int64)(v94 - v90) < 18 )
        {
          v196 = v71;
          if ( v71 > 18 )
          {
            v196 = 18;
          }
          if ( v90 + v196 > v94 + v175 - 4LL )
          {
            v196 = v94 + v175 - v90 - 4;
          }
          v197 = v90 + v196 - v94;
          if ( v197 > 0 )
          {
            v94 += v197;
            v175 -= v197;
            v437 = v94;
            v430 = v175;
          }
        }
        v198 = v94 + v175;
        v474 = (__m128i *)v198;
        if ( v198 > v95 )
        {
          v210 = 0;
          v436 = 0;
          v279 = 0;
          v432 = 0;
        }
        else
        {
          v199 = (_DWORD *)(v198 - 3);
          v432 = v175;
          v450 = v199;
          v200 = *(unsigned int *)(a1 + 262172);
          v201 = *(unsigned int *)(a1 + 262168);
          v202 = v200;
          v203 = *(_QWORD **)(a1 + 262152);
          v461 = *(_DWORD *)(a1 + 262168);
          v204 = (_DWORD)v199 + v461 - (_DWORD)v203;
          v444 = *(_DWORD *)(a1 + 262172);
          v446 = (_WORD)v199 + *(_WORD *)(a1 + 262168) - (_WORD)v203;
          if ( (int)v200 + 0x10000 <= v204 )
          {
            v202 = v204 - 0xFFFF;
          }
          v205 = *(_QWORD *)(a1 + 262160);
          v206 = *(_DWORD *)(a1 + 262176);
          v207 = (_DWORD)v199 - v94;
          v208 = *v199;
          v429 = v202;
          v453 = v205;
          v479 = v201 + v205 - v200;
          v209 = 0;
          v466 = HIDWORD(v480);
          v210 = 0;
          v458 = v208;
          v448 = 0;
          v477 = 0LL;
          v436 = 0;
          v456 = 0;
          if ( v206 >= v204 )
          {
            v211 = a1;
          }
          else
          {
            v211 = a1;
            v212 = (_DWORD *)((char *)v203 + v206 - v201);
            do
            {
              v213 = (unsigned __int64)(unsigned int)(-1640531535 * *v212) >> 17;
              v214 = v206 - *(_DWORD *)(a1 + 4 * v213);
              if ( v214 > 0xFFFF )
              {
                LOWORD(v214) = -1;
              }
              v212 = (_DWORD *)((char *)v212 + 1);
              *(_WORD *)(a1 + 2LL * (unsigned __int16)v206 + 0x20000) = v214;
              *(_DWORD *)(a1 + 4 * v213) = v206++;
            }
            while ( v206 < v204 );
            v208 = v458;
            v205 = v453;
            LODWORD(v200) = v444;
          }
          *(_DWORD *)(v211 + 262176) = v204;
          v215 = *(_DWORD *)(v211 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v450) >> 17));
          if ( v215 >= v202 )
          {
            v216 = v461;
            v217 = v207;
            v470 = v207;
            while ( 1 )
            {
              v218 = v209;
              if ( v466 <= 0 )
              {
LABEL_461:
                v23 = v467;
                v7 = v456;
                v210 = v436;
                goto LABEL_462;
              }
              --v466;
              if ( v215 < v216 )
              {
                break;
              }
              v219 = v215 - v216;
              v220 = v437;
              v221 = (_DWORD *)((char *)v203 + v219);
              if ( *(_WORD *)(v432 + v437 - 1) != *(_WORD *)((char *)v203 + v219 - v217 + v432 - 1) || *v221 != v208 )
              {
                goto LABEL_450;
              }
              v222 = v217 == 0;
              v223 = 0;
              if ( !v222 )
              {
                v224 = 0LL;
                if ( (__int64)(v437 - (_QWORD)v450) <= -v219 )
                {
                  v225 = v216 - v215;
                }
                else
                {
                  v225 = v437 - (_DWORD)v450;
                }
                v226 = -v225;
                if ( -v225 <= 3 )
                {
LABEL_360:
                  v229 = v225;
                  if ( v224 > v225 )
                  {
                    v230 = (char *)v203 + v224 + (unsigned int)v219 - 1;
                    do
                    {
                      if ( v230[v220 - 3 + v430 - (_QWORD)v203 - (unsigned int)v219] != *v230 )
                      {
                        break;
                      }
                      --v230;
                      --v223;
                    }
                    while ( (__int64)&v230[1LL - (_QWORD)v203 - (unsigned int)v219] > v229 );
                  }
                }
                else
                {
                  v227 = v221 - 1;
                  v228 = (char *)v450 - (char *)v221;
                  while ( *v227 == *(_DWORD *)((char *)v227 + v228) )
                  {
                    v223 -= 4;
                    v226 -= 4;
                    v224 -= 4LL;
                    --v227;
                    if ( v226 <= 3 )
                    {
                      v220 = v437;
                      goto LABEL_360;
                    }
                  }
                  _BitScanReverse(&v237, *v227 ^ *(_DWORD *)((char *)v227 + v228));
                  v223 -= (31 - v237) >> 3;
                }
                LOWORD(v204) = v446;
              }
              v231 = v439;
              v232 = v221 + 1;
              v233 = v450;
              v234 = v450 + 1;
              v235 = v450 + 1;
              if ( (unsigned __int64)(v450 + 1) >= v439 - 7 )
              {
                while ( (unsigned __int64)v235 < v439 - 7 )
                {
                  if ( *v232 != *v235 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v239 = ((unsigned int)_RAX >> 3) - (_DWORD)v234 + (_DWORD)v235;
                    goto LABEL_385;
                  }
                  ++v235;
LABEL_373:
                  ++v232;
                }
                if ( (unsigned __int64)v235 < v439 - 3 && *(_DWORD *)v232 == *(_DWORD *)v235 )
                {
                  v235 = (_QWORD *)((char *)v235 + 4);
                  v232 = (_QWORD *)((char *)v232 + 4);
                }
                if ( (unsigned __int64)v235 < v439 - 1 && *(_WORD *)v232 == *(_WORD *)v235 )
                {
                  v235 = (_QWORD *)((char *)v235 + 2);
                  v232 = (_QWORD *)((char *)v232 + 2);
                }
                if ( (unsigned __int64)v235 < v439 && *(_BYTE *)v232 == *(_BYTE *)v235 )
                {
                  LODWORD(v235) = (_DWORD)v235 + 1;
                }
                v239 = (_DWORD)v235 - (_DWORD)v234;
              }
              else
              {
                if ( *v232 == *v234 )
                {
                  v235 = v450 + 3;
                  goto LABEL_373;
                }
                __asm { tzcnt   rcx, r8 }
                v239 = (unsigned int)_RCX >> 3;
              }
LABEL_385:
              v242 = v239 - v223 + 4;
              if ( v242 > v432 )
              {
                v432 = v242;
                v456 = v223;
                v436 = v204 - v215;
              }
LABEL_452:
              if ( SHIDWORD(v480) <= 128 || *(_WORD *)(a1 + 2LL * (unsigned __int16)v215 + 0x20000) != 1 )
              {
                goto LABEL_458;
              }
              v277 = v215 - 1;
              if ( v448 )
              {
                v448 = v218;
                if ( v218 != 2 )
                {
                  goto LABEL_458;
                }
                v278 = v458;
              }
              else
              {
                v278 = v458;
                if ( (_BYTE)v458 != HIBYTE(v458) || (unsigned __int16)v458 != HIWORD(v458) )
                {
                  v448 = 1;
LABEL_458:
                  v202 = v429;
                  v215 -= *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v215 + 0x20000);
LABEL_459:
                  v217 = v470;
                  goto LABEL_460;
                }
                v448 = 2;
                v477 = (unsigned int)LZ4HC_countPattern(v233 + 1, v231, v458) + 4LL;
              }
              if ( v277 < v202 || v216 - v215 < 3 )
              {
                goto LABEL_458;
              }
              if ( v277 >= v216 )
              {
                v280 = 0;
                v281 = (unsigned __int64)v203 + v277 - v216;
              }
              else
              {
                v280 = 1;
                v281 = v453 + v277 - v444;
              }
              if ( *(_DWORD *)v281 != v278 )
              {
                goto LABEL_458;
              }
              v282 = v231;
              if ( v280 )
              {
                v282 = v479;
              }
              v283 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v281 + 4), v282, v278) + 4LL;
              if ( v280 )
              {
                if ( v283 + v281 == v284 )
                {
                  v285 = v278;
                  v286 = 8 * (v283 & 3);
                  if ( v286 )
                  {
                    v285 = __ROL4__(v278, v286);
                  }
                  v283 += (unsigned int)LZ4HC_countPattern(v203, v439, v285);
                }
                v287 = v453;
                v288 = v453;
              }
              else
              {
                v287 = v453;
                v288 = (unsigned __int64)v203;
              }
              v289 = LZ4HC_reverseCountPattern(v281, v288, v278);
              v291 = v289;
              if ( !v280 && (_QWORD *)(v281 - v289) == v203 && v444 < v216 )
              {
                v292 = 8LL * (-v289 & 3);
                if ( v292 )
                {
                  v290 = __ROL4__(v290, v292);
                }
                v293 = LZ4HC_reverseCountPattern(v479, v287, v290);
                v291 = v293 + v294;
              }
              v202 = v429;
              v215 = v429;
              if ( v277 - v291 > v429 )
              {
                v215 = v277 - v291;
              }
              v295 = v283 + v277 - v215;
              if ( v295 >= v477 && v283 <= v477 )
              {
                v296 = v283 + v277 - v477;
                v215 = v216;
                if ( v216 - v296 - 1 >= 3 )
                {
                  v215 = v296;
                }
                goto LABEL_459;
              }
              v217 = v470;
              if ( v216 - v215 - 1 < 3 )
              {
                v215 = v216;
              }
              else if ( !v470 )
              {
                v297 = v477;
                if ( v295 < v477 )
                {
                  v297 = v295;
                }
                if ( v432 < v297 )
                {
                  if ( (unsigned __int64)v450 + v216 - (unsigned __int64)v215 - (_QWORD)v203 > 0xFFFF )
                  {
                    goto LABEL_461;
                  }
                  v432 = v297;
                  v436 = v446 - v215;
                }
                v298 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v215 + 0x20000);
                if ( v298 > v215 )
                {
                  goto LABEL_461;
                }
                v215 -= v298;
              }
LABEL_460:
              v208 = v458;
              LOWORD(v204) = v446;
              v205 = v453;
              LODWORD(v200) = v444;
              v209 = v448;
              if ( v215 < v202 )
              {
                goto LABEL_461;
              }
            }
            v243 = v215 - (unsigned int)v200;
            v244 = (unsigned int)v243;
            v245 = (_DWORD *)(v243 + v205);
            if ( v215 <= v216 - 4 && *v245 == v208 )
            {
              v246 = v245 + 1;
              v247 = (_QWORD *)((char *)v450 + v216 - v215);
              v248 = v450 + 1;
              v249 = v450 + 1;
              if ( (unsigned __int64)v247 > v439 )
              {
                v247 = (_QWORD *)v439;
              }
              if ( v248 >= (_QWORD *)((char *)v247 - 7) )
              {
                while ( v249 < (_QWORD *)((char *)v247 - 7) )
                {
                  if ( *v246 != *v249 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v252 = ((unsigned int)_RAX >> 3) - (_DWORD)v248 + (_DWORD)v249;
                    goto LABEL_411;
                  }
                  ++v249;
LABEL_399:
                  ++v246;
                }
                if ( v249 < (_QWORD *)((char *)v247 - 3) && *(_DWORD *)v246 == *(_DWORD *)v249 )
                {
                  v249 = (_QWORD *)((char *)v249 + 4);
                  v246 = (_QWORD *)((char *)v246 + 4);
                }
                if ( v249 < (_QWORD *)((char *)v247 - 1) && *(_WORD *)v246 == *(_WORD *)v249 )
                {
                  v249 = (_QWORD *)((char *)v249 + 2);
                  v246 = (_QWORD *)((char *)v246 + 2);
                }
                if ( v249 < v247 && *(_BYTE *)v246 == *(_BYTE *)v249 )
                {
                  LODWORD(v249) = (_DWORD)v249 + 1;
                }
                v252 = (_DWORD)v249 - (_DWORD)v248;
              }
              else
              {
                if ( *v246 == *v248 )
                {
                  v249 = v450 + 3;
                  goto LABEL_399;
                }
                __asm { tzcnt   rcx, r8 }
                v252 = (unsigned int)_RCX >> 3;
              }
LABEL_411:
              v255 = v450;
              v256 = v252 + 4;
              v257 = (_QWORD *)((char *)v450 + (int)(v252 + 4));
              if ( v257 == v247 && (unsigned __int64)v247 < v439 )
              {
                v258 = v203;
                v259 = (_QWORD *)((char *)v450 + v256);
                if ( (unsigned __int64)v257 >= v439 - 7 )
                {
                  goto LABEL_416;
                }
                if ( *v257 != *v203 )
                {
                  __asm { tzcnt   rcx, rcx }
                  v263 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v259 = v257 + 1;
                  v258 = v203 + 1;
LABEL_416:
                  while ( (unsigned __int64)v259 < v439 - 7 )
                  {
                    if ( *v258 != *v259 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v263 = ((unsigned int)_RAX >> 3) - (_DWORD)v257 + (_DWORD)v259;
                      goto LABEL_431;
                    }
                    ++v259;
                    ++v258;
                  }
                  if ( (unsigned __int64)v259 < v439 - 3 && *(_DWORD *)v258 == *(_DWORD *)v259 )
                  {
                    v259 = (_QWORD *)((char *)v259 + 4);
                    v258 = (_QWORD *)((char *)v258 + 4);
                  }
                  if ( (unsigned __int64)v259 < v439 - 1 && *(_WORD *)v258 == *(_WORD *)v259 )
                  {
                    v259 = (_QWORD *)((char *)v259 + 2);
                    v258 = (_QWORD *)((char *)v258 + 2);
                  }
                  if ( (unsigned __int64)v259 < v439 && *(_BYTE *)v258 == *(_BYTE *)v259 )
                  {
                    LODWORD(v259) = (_DWORD)v259 + 1;
                  }
                  v263 = (_DWORD)v259 - (_DWORD)v257;
                }
LABEL_431:
                v255 = v450;
                v256 += v263;
              }
              v265 = 0;
              if ( v217 )
              {
                v266 = 0LL;
                v267 = v453;
                if ( (__int64)(v437 - (_QWORD)v255) <= (__int64)(v453 - (_QWORD)v245) )
                {
                  v268 = v453 - (_DWORD)v245;
                }
                else
                {
                  v268 = v437 - (_DWORD)v450;
                }
                v269 = -v268;
                if ( -v268 <= 3 )
                {
LABEL_441:
                  v272 = v268;
                  if ( v266 > v268 )
                  {
                    v273 = v244 - v430 - v437 + v267;
                    v274 = (_BYTE *)(v437 + v266 + v430 - 4LL);
                    do
                    {
                      if ( *v274 != v274[v273 + 3] )
                      {
                        break;
                      }
                      --v274;
                      --v265;
                    }
                    while ( (__int64)&v274[4LL - v430 - v437] > v272 );
                    v216 = v461;
                  }
                }
                else
                {
                  v270 = v450 - 1;
                  v271 = (char *)v245 - (char *)v450;
                  while ( *v270 == *(_DWORD *)((char *)v270 + v271) )
                  {
                    v265 -= 4;
                    v269 -= 4;
                    v266 -= 4LL;
                    --v270;
                    if ( v269 <= 3 )
                    {
                      v267 = v453;
                      goto LABEL_441;
                    }
                  }
                  _BitScanReverse(&v276, *v270 ^ *(_DWORD *)((char *)v270 + v271));
                  v265 -= (31 - v276) >> 3;
                }
              }
              v202 = v429;
              v275 = v256 - v265;
              v231 = v439;
              if ( v275 > v432 )
              {
                v432 = v275;
                v436 = v446 - v215;
                v456 = v265;
              }
            }
            else
            {
              v202 = v429;
LABEL_450:
              v231 = v439;
            }
            v233 = v450;
            goto LABEL_452;
          }
LABEL_462:
          v279 = v432;
          v198 = (unsigned __int64)v474;
          v175 = v430;
          v90 = v434;
          v71 = v426;
          v94 = v437;
          v195 = (unsigned __int64)v450 + (int)v7;
          v7 = 0;
          v449 = v195;
        }
        v299 = v71;
        if ( v279 <= v175 )
        {
          break;
        }
        v300 = v90 + v71;
        if ( v195 >= v300 + 3 )
        {
          if ( v94 < v300 )
          {
            if ( (__int64)(v94 - v90) >= 18 )
            {
              v426 = v94 - v90;
            }
            else
            {
              if ( v71 > 18 )
              {
                v71 = 18;
              }
              v426 = v71;
              if ( v90 + v71 > v198 - 4 )
              {
                v71 = v94 + v175 - v90 - 4;
                v426 = v71;
              }
              v301 = v90 + v71 - v94;
              if ( v301 > 0 )
              {
                v175 -= v301;
                v437 = v301 + v94;
                v430 = v175;
              }
            }
          }
          v302 = v440;
          v303 = v23;
          v304 = v23;
          v305 = v23;
          v306 = v90 - (_QWORD)v440;
          v307 = (__m128i *)(v23 + 1);
          if ( a7 && (unsigned __int64)&v307->m128i_u64[1] + v306 / 0xFFuLL + v306 > v462 )
          {
            v323 = v434;
            v22 = v440;
            goto LABEL_663;
          }
          if ( (unsigned __int64)v306 < 0xF )
          {
            *v304 = 16 * v306;
          }
          else
          {
            v308 = v306 - 15;
            *v304 = -16;
            if ( (unsigned __int64)(v306 - 15) >= 0xFF )
            {
              v309 = v308 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v309) = -1;
              memset_0(v307, SDWORD2(v309), v308 / 0xFF);
              v279 = v432;
              v307 = (__m128i *)((char *)v307 + v308 / 0xFF);
              v175 = v430;
              v90 = v434;
              v302 = v440;
              LOBYTE(v308) = v308 / 0xFF + v308;
            }
            v307->m128i_i8[0] = v308;
            v307 = (__m128i *)((char *)v307 + 1);
            v7 = 0;
          }
          v310 = (__m128i *)((char *)v307 + v306);
          v311 = v302;
          if ( (unsigned __int64)((char *)v307 - (char *)v302 + 31) > 0x3E )
          {
            v312 = v306;
            if ( v306 >= 32 )
            {
              v313 = (char *)v302 - (char *)v307;
              do
              {
                v312 -= 32LL;
                v314 = _mm_loadu_si128(v311);
                v311 += 2;
                v307[1] = _mm_loadu_si128((__m128i *)((char *)v307 + v313 + 16));
                *v307 = v314;
                v307 += 2;
              }
              while ( v312 >= 32 );
            }
          }
          if ( v307 < v310 )
          {
            v315 = (char *)v311 - (char *)v307;
            do
            {
              v307->m128i_i64[0] = *(__int64 *)((char *)v307->m128i_i64 + v315);
              v307 = (__m128i *)((char *)v307 + 8);
            }
            while ( v307 < v310 );
          }
          v316 = v426;
          v23 = &v310->m128i_i8[2];
          v310->m128i_i16[0] = v433;
          v467 = &v310->m128i_i8[2];
          v317 = v426 - 4LL;
          if ( a7 )
          {
            v19 = v462;
            if ( (unsigned __int64)&v23[v317 / 0xFF + 6] > v462 )
            {
              v323 = v434;
              v22 = v440;
              v402 = v433;
              goto LABEL_665;
            }
          }
          v318 = *v305;
          if ( v317 < 0xF )
          {
            *v304 = v318 + v317;
          }
          else
          {
            v319 = v426 - 19LL;
            *v304 = v318 + 15;
            if ( v319 >= 0x1FE )
            {
              v320 = v319 / 0x1FE;
              v319 %= 0x1FEuLL;
              do
              {
                *v23 = -1;
                v321 = v23 + 1;
                *v321 = -1;
                v23 = v321 + 1;
                --v320;
              }
              while ( v320 );
            }
            if ( v319 >= 0xFF )
            {
              LOBYTE(v319) = v319 + 1;
              *v23++ = -1;
            }
            *v23++ = v319;
            v467 = v23;
          }
          v71 = v175;
          v440 = (const __m128i *)(v426 + v90);
          v175 = v279;
          v90 = v437;
          v433 = v441;
          v195 = v449;
          v430 = v279;
          v94 = v449;
          v95 = v475;
          v434 = v437;
          v426 = v71;
          v437 = v449;
          v441 = v436;
        }
        else
        {
          if ( v195 >= v300 )
          {
            if ( v94 < v300 )
            {
              v322 = v90 + v71 - v94;
              v430 = v175 - v322;
              v437 = v322 + v94;
              if ( v175 - v322 < 4 )
              {
                v437 = v195;
                v441 = v210;
                v430 = v279;
              }
            }
            v323 = v434;
            v303 = v23;
            v324 = v440;
            v325 = a7;
            v326 = v23;
            v327 = v23;
            v328 = v434 - (_QWORD)v440;
            v329 = (__m128i *)(v23 + 1);
            if ( a7 && (unsigned __int64)&v329->m128i_u64[1] + v328 / 0xFFuLL + v328 > v462 )
            {
              v22 = v440;
              goto LABEL_663;
            }
            if ( (unsigned __int64)v328 < 0xF )
            {
              *v326 = 16 * v328;
            }
            else
            {
              v330 = v328 - 15;
              *v326 = -16;
              if ( (unsigned __int64)(v328 - 15) >= 0xFF )
              {
                v331 = v330 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v331) = -1;
                memset_0(v329, SDWORD2(v331), v330 / 0xFF);
                v279 = v432;
                v329 = (__m128i *)((char *)v329 + v330 / 0xFF);
                v324 = v440;
                v327 = v303;
                v325 = a7;
                LOBYTE(v330) = v330 / 0xFF + v330;
              }
              v329->m128i_i8[0] = v330;
              v329 = (__m128i *)((char *)v329 + 1);
              v7 = 0;
            }
            v332 = (__m128i *)((char *)v329 + v328);
            v333 = v324;
            if ( (unsigned __int64)((char *)v329 - (char *)v324 + 31) > 0x3E )
            {
              v334 = v434 - (_QWORD)v440;
              if ( v328 >= 32 )
              {
                v335 = (char *)v324 - (char *)v329;
                do
                {
                  v334 -= 32LL;
                  v336 = _mm_loadu_si128(v333);
                  v333 += 2;
                  v329[1] = _mm_loadu_si128((__m128i *)((char *)v329 + v335 + 16));
                  *v329 = v336;
                  v329 += 2;
                }
                while ( v334 >= 32 );
              }
            }
            if ( v329 < v332 )
            {
              v337 = (char *)v333 - (char *)v329;
              do
              {
                v329->m128i_i64[0] = *(__int64 *)((char *)v329->m128i_i64 + v337);
                v329 = (__m128i *)((char *)v329 + 8);
              }
              while ( v329 < v332 );
            }
            v23 = &v332->m128i_i8[2];
            v332->m128i_i16[0] = v433;
            v467 = &v332->m128i_i8[2];
            v338 = v299 - 4;
            if ( v325 )
            {
              v19 = v462;
              if ( (unsigned __int64)&v23[v338 / 0xFF + 6] > v462 )
              {
                v323 = v434;
                v316 = v426;
                v22 = v440;
                v402 = v433;
                goto LABEL_665;
              }
            }
            v339 = *v327;
            if ( v338 < 0xF )
            {
              *v326 = v338 + v339;
            }
            else
            {
              v340 = v338 - 15;
              *v326 = v339 + 15;
              if ( v340 >= 0x1FE )
              {
                v341 = v340 / 0x1FE;
                v340 %= 0x1FEuLL;
                do
                {
                  *v23 = -1;
                  v342 = v23 + 1;
                  *v342 = -1;
                  v23 = v342 + 1;
                  --v341;
                }
                while ( v341 );
              }
              if ( v340 >= 0xFF )
              {
                LOBYTE(v340) = v340 + 1;
                *v23++ = -1;
              }
              *v23++ = v340;
              v467 = v23;
            }
            v90 = v449;
            v71 = v279;
            v94 = v437;
            v93 = v437;
            v91 = v430;
            v92 = v441;
            v434 = v449;
            v426 = v279;
            v440 = (const __m128i *)v300;
            v433 = v436;
            v465 = v430;
            goto LABEL_149;
          }
          v175 = v279;
          v430 = v279;
          v95 = v475;
          v94 = v195;
          v437 = v195;
          v441 = v210;
        }
      }
      if ( v94 >= v90 + v71 )
      {
        v316 = v426;
      }
      else
      {
        v316 = v94 - v90;
        v426 = v94 - v90;
      }
      v343 = v440;
      v344 = a7;
      v303 = v23;
      v19 = v462;
      v345 = v23;
      v346 = v23;
      v347 = v90 - (_QWORD)v440;
      v348 = (__m128i *)(v23 + 1);
      if ( a7 && (unsigned __int64)&v348->m128i_u64[1] + v347 + v347 / 0xFF > v462 )
      {
        v22 = v440;
        goto LABEL_655;
      }
      if ( v347 < 0xF )
      {
        *v345 = 16 * v347;
      }
      else
      {
        v349 = v347 - 15;
        *v345 = -16;
        if ( v347 - 15 >= 0xFF )
        {
          v350 = v349 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v350) = -1;
          memset_0(v348, SDWORD2(v350), v349 / 0xFF);
          v175 = v430;
          v348 = (__m128i *)((char *)v348 + v349 / 0xFF);
          v90 = v434;
          v343 = v440;
          v344 = a7;
          v349 %= 0xFFuLL;
        }
        v348->m128i_i8[0] = v349;
        v348 = (__m128i *)((char *)v348 + 1);
        v7 = 0;
      }
      v351 = (__m128i *)((char *)v348 + v347);
      v352 = v343;
      if ( (unsigned __int64)((char *)v348 - (char *)v343 + 31) > 0x3E )
      {
        v353 = (char *)v351 - (char *)v348;
        if ( (char *)v351 - (char *)v348 >= 32 )
        {
          v354 = (char *)v343 - (char *)v348;
          do
          {
            v353 -= 32LL;
            v355 = _mm_loadu_si128(v352);
            v352 += 2;
            v348[1] = _mm_loadu_si128((__m128i *)((char *)v348 + v354 + 16));
            *v348 = v355;
            v348 += 2;
          }
          while ( v353 >= 32 );
        }
      }
      if ( v348 < v351 )
      {
        v356 = (char *)v352 - (char *)v348;
        do
        {
          v348->m128i_i64[0] = *(__int64 *)((char *)v348->m128i_i64 + v356);
          v348 = (__m128i *)((char *)v348 + 8);
        }
        while ( v348 < v351 );
      }
      v316 = v426;
      v351->m128i_i16[0] = v433;
      v357 = &v351->m128i_i8[2];
      v358 = v426 - 4LL;
      if ( v344 && (unsigned __int64)&v357[v358 / 0xFF + 6] > v462 )
      {
        v22 = v440;
LABEL_655:
        v323 = v434;
        v402 = v433;
        goto LABEL_665;
      }
      v359 = *v346;
      if ( v358 < 0xF )
      {
        *v345 = v359 + v358;
      }
      else
      {
        v360 = v426 - 19LL;
        *v345 = v359 + 15;
        if ( v360 >= 0x1FE )
        {
          v361 = v360 / 0x1FE;
          v360 %= 0x1FEuLL;
          do
          {
            *v357 = -1;
            v362 = v357 + 1;
            *v362 = -1;
            v357 = v362 + 1;
            --v361;
          }
          while ( v361 );
        }
        if ( v360 >= 0xFF )
        {
          LOBYTE(v360) = v360 + 1;
          *v357++ = -1;
        }
        *v357++ = v360;
      }
      v22 = (const __m128i *)(v426 + v90);
      v363 = a7;
      v303 = v357;
      v434 = v437;
      v364 = v357;
      v365 = v357;
      v366 = v437 - (_QWORD)v22;
      v367 = (__m128i *)(v357 + 1);
      v368 = v22;
      v323 = v437;
      if ( a7 )
      {
        if ( (unsigned __int64)&v367->m128i_u64[1] + v366 / 0xFF + v366 > v462 )
        {
          break;
        }
      }
      if ( v366 < 0xF )
      {
        *v364 = 16 * v366;
      }
      else
      {
        v369 = v366 - 15;
        *v364 = -16;
        if ( v366 - 15 >= 0xFF )
        {
          v370 = v369 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v370) = -1;
          memset_0(v367, SDWORD2(v370), v369 / 0xFF);
          v367 = (__m128i *)((char *)v367 + v369 / 0xFF);
          v363 = a7;
          LOBYTE(v369) = v369 / 0xFF + v369;
        }
        v367->m128i_i8[0] = v369;
        v367 = (__m128i *)((char *)v367 + 1);
        v7 = 0;
      }
      v371 = (__m128i *)((char *)v367 + v366);
      if ( (char *)v367 - (char *)v368 >= 32 || (v440 = v368, v22 = v368, (char *)v367 - (char *)v368 <= -32) )
      {
        v440 = v368;
        v372 = (char *)v371 - (char *)v367;
        v22 = v368;
        if ( (char *)v371 - (char *)v367 >= 32 )
        {
          v440 = v368;
          v373 = (char *)v368 - (char *)v367;
          do
          {
            v372 -= 32LL;
            v374 = _mm_loadu_si128(v368);
            v368 += 2;
            v367[1] = _mm_loadu_si128((__m128i *)((char *)v367 + v373 + 16));
            *v367 = v374;
            v367 += 2;
          }
          while ( v372 >= 32 );
        }
      }
      if ( v367 < v371 )
      {
        v375 = (char *)v368 - (char *)v367;
        do
        {
          v367->m128i_i64[0] = *(__int64 *)((char *)v367->m128i_i64 + v375);
          v367 = (__m128i *)((char *)v367 + 8);
        }
        while ( v367 < v371 );
      }
      v376 = v441;
      v175 = v430;
      v371->m128i_i16[0] = v441;
      v23 = &v371->m128i_i8[2];
      v467 = v23;
      v377 = v430 - 4LL;
      if ( v363 && (unsigned __int64)&v23[v377 / 0xFF + 6] > v462 )
      {
        v323 = v437;
        goto LABEL_653;
      }
      v378 = *v365;
      if ( v377 < 0xF )
      {
        *v364 = v378 + v377;
      }
      else
      {
        v379 = v430 - 19LL;
        *v364 = v378 + 15;
        if ( v379 >= 0x1FE )
        {
          v380 = v379 / 0x1FE;
          v379 %= 0x1FEuLL;
          do
          {
            *v23 = -1;
            v381 = v23 + 1;
            *v381 = -1;
            v23 = v381 + 1;
            --v380;
          }
          while ( v380 );
        }
        if ( v379 >= 0xFF )
        {
          LOBYTE(v379) = v379 + 1;
          *v23++ = -1;
        }
        *v23++ = v379;
        v467 = v23;
      }
      v382 = v474;
LABEL_648:
      v440 = v382;
      v22 = v382;
      v434 = (unsigned __int64)v382;
      v21 = (unsigned int *)v382;
LABEL_649:
      if ( (unsigned __int64)v21 > v475 )
      {
        v19 = v462;
LABEL_693:
        LODWORD(v9) = v485;
        v8 = a4;
        LODWORD(v10) = v484;
        v20 = v471;
        goto LABEL_694;
      }
      v11 = a1;
    }
    v376 = v441;
    v440 = v22;
LABEL_653:
    v402 = v376;
    v316 = v175;
    goto LABEL_664;
  }
  return LZ4HC_compress_generic_dictCtx((_QWORD *)a1, a2, a3, a4, a5, a6, a7);
}
