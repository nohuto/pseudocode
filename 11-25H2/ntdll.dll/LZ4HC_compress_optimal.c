/*
 * XREFs of LZ4HC_compress_optimal
 * Callers:
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     LZ4HC_countPattern
 *     LZ4HC_reverseCountPattern
 *     LZ4HC_rotatePattern
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlLZ4_malloc
 *     RtlpSysVolFree
 */

__int64 __fastcall LZ4HC_compress_optimal(
        __int64 a1,
        unsigned __int64 a2,
        __int8 *a3,
        int *a4,
        int a5,
        int a6,
        unsigned __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  __int8 *v12; // r13
  unsigned __int64 v13; // r15
  __int64 v14; // rsi
  int v15; // r12d
  _DWORD *v16; // rax
  unsigned __int64 v17; // rbx
  const __m128i *v18; // r8
  const __m128i *v19; // r11
  __int8 *v20; // rdi
  unsigned __int64 v21; // r10
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // r14
  __int64 v25; // rcx
  unsigned int v26; // r15d
  unsigned int v27; // r10d
  int v28; // ebx
  __int64 v29; // r11
  unsigned __int64 v30; // rsi
  unsigned int v31; // r8d
  unsigned int v32; // r13d
  int v33; // ecx
  unsigned int v34; // r9d
  _DWORD *v35; // r8
  __int64 v36; // r11
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  unsigned int v40; // r11d
  unsigned int v41; // edi
  int v42; // r12d
  _DWORD *v43; // rdx
  _QWORD *v44; // r8
  _QWORD *v45; // rdx
  _QWORD *v46; // rcx
  unsigned int v49; // ecx
  signed int v52; // r10d
  _DWORD *v53; // rdx
  _QWORD *v54; // r8
  _QWORD *v55; // rsi
  _QWORD *v56; // rcx
  _QWORD *v57; // rdx
  unsigned int v60; // ecx
  _QWORD *v63; // r9
  _QWORD *v64; // rdx
  _QWORD *v65; // rcx
  unsigned int v69; // ecx
  bool v71; // zf
  int v72; // r15d
  int v73; // esi
  unsigned int v74; // r14d
  int v75; // r10d
  int v76; // edi
  int v77; // edx
  int v78; // edx
  unsigned int v79; // ecx
  bool v80; // cc
  unsigned int v81; // r8d
  int v82; // eax
  int v83; // r10d
  unsigned int v84; // r9d
  int v85; // ecx
  unsigned int v86; // r15d
  unsigned int v87; // eax
  unsigned int v88; // r10d
  int v89; // r12d
  unsigned __int64 v90; // rsi
  unsigned __int64 v91; // r11
  __int64 v92; // r11
  unsigned __int64 v93; // r14
  unsigned int v94; // r8d
  __int64 v95; // rcx
  unsigned __int64 v96; // rdx
  unsigned int v97; // eax
  int v98; // r8d
  _QWORD *v99; // r9
  unsigned int v100; // r11d
  __int64 v101; // rcx
  int v102; // eax
  int v103; // r11d
  unsigned int v104; // eax
  unsigned int v105; // r11d
  unsigned __int64 v106; // rcx
  unsigned __int64 v107; // rdx
  unsigned __int64 v108; // rcx
  unsigned int v109; // ecx
  int v110; // ecx
  unsigned int v111; // esi
  __int64 v112; // r12
  __int64 v113; // r15
  __int64 v114; // r14
  int v115; // r10d
  unsigned int v116; // r9d
  _DWORD *v117; // rdx
  unsigned __int64 v118; // r8
  _QWORD *v119; // r11
  _QWORD *v120; // rcx
  _QWORD *v121; // rdx
  unsigned int v124; // ecx
  signed int v127; // ecx
  int v128; // ecx
  int v129; // r11d
  unsigned __int64 v130; // r14
  __int64 v131; // r9
  __int8 *v132; // r15
  __int8 *v133; // r13
  __int8 *v134; // r10
  __int64 v135; // rsi
  __m128i *v136; // rdi
  unsigned __int64 v137; // r12
  unsigned __int128 v138; // rax
  __m128i *v139; // r8
  const __m128i *v140; // rcx
  __int64 v141; // rax
  signed __int64 v142; // rdx
  __m128i v143; // xmm0
  signed __int64 v144; // rcx
  int v145; // ebx
  unsigned __int64 v146; // rcx
  char v147; // al
  unsigned __int64 v148; // rcx
  unsigned __int64 v149; // rdx
  _BYTE *v150; // rdi
  _DWORD *v151; // r15
  __int64 v152; // r10
  int v153; // r8d
  _DWORD *v154; // r9
  int v155; // eax
  int v156; // r10d
  __int64 v157; // r9
  unsigned int *v158; // r8
  __int64 v159; // rbx
  int v160; // r11d
  int v161; // r11d
  __int64 v162; // r9
  int v163; // r8d
  _DWORD *v164; // rdx
  int v165; // ecx
  __int64 v166; // rcx
  int v167; // esi
  unsigned int *v168; // r9
  int v169; // ecx
  int v170; // eax
  __int64 v171; // r8
  _QWORD *v172; // r13
  __int64 v173; // rdx
  unsigned int v174; // ecx
  int v175; // r11d
  unsigned int v176; // r15d
  int v177; // esi
  unsigned int v178; // r10d
  unsigned __int64 v179; // rbx
  int v180; // ecx
  unsigned int v181; // r9d
  _DWORD *v182; // r8
  __int64 v183; // r13
  unsigned __int64 v184; // rdx
  unsigned __int64 v185; // rcx
  unsigned int v186; // edx
  unsigned __int64 v187; // rax
  unsigned int v188; // r13d
  unsigned int v189; // r9d
  int v190; // ecx
  __int64 v191; // r12
  __int64 v192; // r15
  unsigned int v193; // ebx
  __int64 v194; // rsi
  int v195; // edx
  unsigned int v196; // r9d
  int v197; // edi
  _DWORD *v198; // rdx
  unsigned __int64 v199; // r8
  _QWORD *v200; // r11
  _QWORD *v201; // rcx
  _QWORD *v202; // rdx
  _DWORD *v204; // rdx
  _QWORD *v205; // r10
  _QWORD *v206; // rdx
  _QWORD *v207; // rcx
  unsigned int v210; // ecx
  signed int v213; // r10d
  bool v214; // zf
  _DWORD *v215; // rdx
  _QWORD *v216; // r9
  _QWORD *v217; // r11
  _QWORD *v218; // rcx
  _QWORD *v219; // rdx
  unsigned int v222; // ecx
  _QWORD *v225; // r11
  _QWORD *v226; // rdx
  _QWORD *v227; // rcx
  unsigned int v231; // ecx
  int v233; // r10d
  unsigned int v234; // r15d
  int v235; // ebx
  int v236; // r11d
  __int16 v237; // r14
  int v238; // r13d
  int v239; // edx
  int v240; // edx
  unsigned int v241; // ecx
  bool v242; // cc
  unsigned int v243; // r8d
  int v244; // eax
  int v245; // edx
  unsigned int v246; // ebx
  unsigned int v247; // eax
  int v248; // r13d
  unsigned __int64 v249; // rbx
  unsigned __int64 v250; // r11
  __int64 v251; // rcx
  __int64 v252; // r11
  unsigned int v253; // r8d
  __int64 v254; // rcx
  unsigned __int64 v255; // rdx
  unsigned int v256; // eax
  int v257; // r8d
  unsigned int v258; // r9d
  unsigned int v259; // r11d
  __int64 v260; // rcx
  int v261; // eax
  int v262; // r11d
  unsigned int v263; // edx
  unsigned __int64 v264; // rcx
  unsigned __int64 v265; // r8
  __int64 v266; // rcx
  unsigned int v267; // ecx
  unsigned int v269; // ecx
  signed int v272; // ecx
  int v273; // ecx
  unsigned __int64 v274; // xmm0_8
  unsigned int v275; // esi
  int v276; // r11d
  unsigned int v277; // r10d
  int v278; // ebx
  unsigned __int64 v279; // rcx
  unsigned __int64 v280; // rdx
  __int64 v281; // r8
  int v282; // r13d
  unsigned int v283; // eax
  unsigned int v284; // r9d
  _DWORD *v285; // r8
  unsigned __int64 v286; // rdx
  unsigned __int64 v287; // rcx
  unsigned int v288; // r9d
  unsigned __int64 v289; // rax
  unsigned int v290; // esi
  _DWORD *v291; // rdx
  _QWORD *v292; // r10
  _QWORD *v293; // rdx
  _QWORD *v294; // rcx
  unsigned int v297; // ecx
  signed int v300; // r10d
  _DWORD *v301; // rdx
  _QWORD *v302; // r9
  _QWORD *v303; // r11
  _QWORD *v304; // rdx
  _QWORD *v305; // rcx
  unsigned int v308; // ecx
  _QWORD *v311; // r11
  _QWORD *v312; // rdx
  _QWORD *v313; // rcx
  unsigned int v317; // ecx
  bool v319; // zf
  int v320; // r10d
  unsigned int v321; // r15d
  int v322; // esi
  int v323; // r11d
  int v324; // r13d
  int v325; // edx
  int v326; // edx
  unsigned int v327; // ecx
  bool v328; // cc
  unsigned int v329; // r8d
  int v330; // eax
  int v331; // r10d
  unsigned int v332; // r14d
  int v333; // ecx
  unsigned int v334; // r12d
  unsigned int v335; // eax
  int v336; // r15d
  unsigned __int64 v337; // rsi
  unsigned __int64 v338; // r11
  __int64 v339; // r11
  unsigned __int64 v340; // r14
  unsigned int v341; // eax
  unsigned __int64 v342; // rdx
  unsigned int v343; // eax
  unsigned int v344; // r8d
  unsigned int v345; // r9d
  unsigned int v346; // r11d
  int v347; // eax
  int v348; // eax
  int v349; // r11d
  unsigned __int64 v350; // rdx
  unsigned __int64 v351; // rcx
  unsigned int v352; // esi
  unsigned int v353; // r10d
  __int64 v354; // rcx
  unsigned int v355; // ecx
  int v356; // ecx
  unsigned int v357; // esi
  __int64 v358; // r13
  __int64 v359; // r12
  __int64 v360; // r14
  int v361; // ebx
  unsigned int v362; // r9d
  _DWORD *v363; // rdx
  unsigned __int64 v364; // r8
  _QWORD *v365; // r11
  _QWORD *v366; // rdx
  _QWORD *v367; // rcx
  unsigned int v370; // ecx
  int v373; // ecx
  int v374; // ecx
  int v375; // r8d
  _DWORD *v376; // r15
  __int64 v377; // rbx
  int v378; // r10d
  _DWORD *v379; // r8
  int v380; // r9d
  int v381; // r11d
  int v382; // eax
  int v383; // eax
  __int64 v384; // rbx
  int v385; // r12d
  int v386; // r8d
  _DWORD *v387; // r10
  int v388; // r9d
  int v389; // r15d
  int v390; // r11d
  int v391; // r11d
  int v392; // esi
  signed int v393; // ecx
  unsigned int v394; // ecx
  int v395; // r8d
  __int64 v396; // r9
  _DWORD *v397; // rdx
  int v398; // ecx
  int v399; // ecx
  __int64 v400; // rax
  int v401; // edx
  int v402; // r9d
  __int64 v403; // rcx
  int v404; // eax
  int v405; // r8d
  __int64 v406; // r13
  const __m128i *v407; // r8
  __int8 *v408; // r10
  __int8 *v409; // r11
  __int64 v410; // rsi
  __m128i *v411; // rdi
  unsigned __int64 v412; // r14
  unsigned __int128 v413; // rax
  __m128i *v414; // r9
  __m128i *v415; // rcx
  const __m128i *v416; // rdx
  __int64 v417; // rax
  signed __int64 v418; // r8
  __m128i v419; // xmm0
  char *v420; // rdx
  _WORD *v421; // rdi
  unsigned __int64 v422; // rcx
  char v423; // al
  unsigned __int64 v424; // rcx
  unsigned __int64 v425; // rdx
  _BYTE *v426; // rdi
  _DWORD *v427; // r9
  __int64 v428; // rsi
  unsigned __int64 v429; // r8
  __m128i *v430; // rdi
  unsigned __int64 v431; // r12
  unsigned __int128 v432; // rax
  __m128i *v433; // r8
  __m128i *v434; // rcx
  __int64 v435; // rax
  signed __int64 v436; // rdx
  __m128i v437; // xmm0
  char *v438; // r11
  _WORD *v439; // rdi
  unsigned __int64 v440; // rcx
  char v441; // al
  unsigned __int64 v442; // rcx
  unsigned __int64 v443; // rdx
  _BYTE *v444; // rdi
  size_t v445; // rbx
  __int8 *v446; // r8
  int v447; // r14d
  size_t v448; // rsi
  _BYTE *v449; // rdi
  unsigned __int128 v450; // rax
  int v451; // edi
  unsigned int v453; // [rsp+20h] [rbp-E0h]
  int v454; // [rsp+20h] [rbp-E0h]
  unsigned int v455; // [rsp+20h] [rbp-E0h]
  int v456; // [rsp+24h] [rbp-DCh]
  unsigned int v457; // [rsp+28h] [rbp-D8h]
  unsigned int v458; // [rsp+28h] [rbp-D8h]
  unsigned int v459; // [rsp+28h] [rbp-D8h]
  unsigned int v460; // [rsp+2Ch] [rbp-D4h]
  unsigned int v461; // [rsp+30h] [rbp-D0h]
  int v462; // [rsp+30h] [rbp-D0h]
  int v463; // [rsp+30h] [rbp-D0h]
  int v464; // [rsp+34h] [rbp-CCh]
  unsigned int v465; // [rsp+34h] [rbp-CCh]
  unsigned int v466; // [rsp+34h] [rbp-CCh]
  unsigned int v467; // [rsp+38h] [rbp-C8h]
  unsigned int v468; // [rsp+38h] [rbp-C8h]
  int v469; // [rsp+38h] [rbp-C8h]
  unsigned int v470; // [rsp+3Ch] [rbp-C4h]
  unsigned int v471; // [rsp+3Ch] [rbp-C4h]
  int v472; // [rsp+40h] [rbp-C0h]
  int v473; // [rsp+40h] [rbp-C0h]
  unsigned int v474; // [rsp+40h] [rbp-C0h]
  unsigned int v475; // [rsp+44h] [rbp-BCh]
  int v476; // [rsp+44h] [rbp-BCh]
  int v477; // [rsp+44h] [rbp-BCh]
  unsigned int v478; // [rsp+44h] [rbp-BCh]
  int v479; // [rsp+48h] [rbp-B8h]
  int v480; // [rsp+48h] [rbp-B8h]
  int v481; // [rsp+4Ch] [rbp-B4h]
  int v482; // [rsp+4Ch] [rbp-B4h]
  int v483; // [rsp+4Ch] [rbp-B4h]
  _DWORD *v484; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v485; // [rsp+58h] [rbp-A8h]
  _QWORD *v486; // [rsp+58h] [rbp-A8h]
  _QWORD *v487; // [rsp+60h] [rbp-A0h]
  unsigned int *v488; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v489; // [rsp+68h] [rbp-98h]
  unsigned int v490; // [rsp+70h] [rbp-90h]
  int v491; // [rsp+74h] [rbp-8Ch]
  unsigned int v492; // [rsp+74h] [rbp-8Ch]
  int v493; // [rsp+74h] [rbp-8Ch]
  unsigned int v494; // [rsp+78h] [rbp-88h]
  unsigned __int64 v495; // [rsp+78h] [rbp-88h]
  int v496; // [rsp+78h] [rbp-88h]
  int v497; // [rsp+78h] [rbp-88h]
  unsigned int v498; // [rsp+80h] [rbp-80h]
  unsigned __int64 v499; // [rsp+80h] [rbp-80h]
  unsigned int v500; // [rsp+80h] [rbp-80h]
  const __m128i *v501; // [rsp+88h] [rbp-78h]
  __int8 *v502; // [rsp+90h] [rbp-70h]
  unsigned __int64 v503; // [rsp+98h] [rbp-68h]
  unsigned __int64 v504; // [rsp+98h] [rbp-68h]
  unsigned __int64 v505; // [rsp+98h] [rbp-68h]
  unsigned __int64 v506; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v507; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v508; // [rsp+A8h] [rbp-58h]
  _DWORD *v509; // [rsp+A8h] [rbp-58h]
  int v510; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v511; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v512; // [rsp+C0h] [rbp-40h]
  size_t v513; // [rsp+C0h] [rbp-40h]
  _DWORD *v514; // [rsp+C8h] [rbp-38h]
  __int64 v515; // [rsp+D0h] [rbp-30h]
  __int64 v516; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v517; // [rsp+D8h] [rbp-28h]
  __int64 v518; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v519; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v520; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v521; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v522; // [rsp+118h] [rbp+18h]
  unsigned __int64 v523; // [rsp+120h] [rbp+20h]
  unsigned __int64 v524; // [rsp+128h] [rbp+28h]
  int v526; // [rsp+1C8h] [rbp+C8h]
  int v527; // [rsp+1D0h] [rbp+D0h]
  int v529; // [rsp+1E0h] [rbp+E0h]

  v527 = (int)a3;
  v526 = a2;
  v12 = a3;
  v13 = a2;
  v14 = a1;
  v15 = 0;
  v16 = RtlLZ4_malloc();
  v17 = v13 + *a4;
  v514 = v16;
  v484 = (_DWORD *)v13;
  v18 = (const __m128i *)v13;
  v501 = (const __m128i *)v13;
  v19 = (const __m128i *)v13;
  v512 = v17;
  v524 = v17 - 12;
  v489 = v17 - 5;
  v20 = v12;
  v502 = v12;
  if ( !v16 )
  {
    return (unsigned int)v15;
  }
  v21 = (unsigned __int64)&v12[a5 - 5];
  v22 = 4095LL;
  *a4 = 0;
  if ( a8 != 2 )
  {
    v21 = (unsigned __int64)&v12[a5];
  }
  v511 = v21;
  if ( a7 < 0x1000 )
  {
    v22 = a7;
  }
  v523 = v22;
  if ( v13 > v17 - 12 )
  {
    goto LABEL_743;
  }
  while ( 2 )
  {
    v23 = *(unsigned int *)(v14 + 262172);
    v24 = *(_QWORD **)(v14 + 262152);
    v25 = *(unsigned int *)(v14 + 262168);
    v491 = (_DWORD)v18 - (_DWORD)v19;
    v26 = v25 + (_DWORD)v18 - (_DWORD)v24;
    v515 = *(_QWORD *)(v14 + 262184);
    v529 = 3;
    v487 = v24;
    v475 = *(_DWORD *)(v14 + 262168);
    v457 = v26;
    v494 = *(_DWORD *)(v14 + 262172);
    if ( (int)v23 + 0x10000 <= v26 )
    {
      v27 = v26 - 0xFFFF;
      v28 = 0;
    }
    else
    {
      v27 = *(_DWORD *)(v14 + 262172);
      v28 = 1;
    }
    v29 = *(unsigned int *)(v14 + 262168);
    v30 = *(_QWORD *)(v14 + 262160);
    v31 = v18->m128i_i32[0];
    v481 = a6;
    v32 = 0;
    v517 = v30 + v25 - v23;
    v33 = 0;
    v461 = v27;
    v485 = v30;
    v34 = *(_DWORD *)(a1 + 262176);
    v464 = 0;
    v470 = v31;
    v472 = 0;
    v503 = 0LL;
    v453 = 0;
    if ( v34 >= v26 )
    {
      v36 = a1;
    }
    else
    {
      v35 = (_DWORD *)((char *)v24 + v34 - v29);
      v36 = a1;
      do
      {
        v37 = (unsigned __int64)(unsigned int)(-1640531535 * *v35) >> 17;
        v38 = v34 - *(_DWORD *)(a1 + 4 * v37);
        if ( v38 > 0xFFFF )
        {
          LOWORD(v38) = -1;
        }
        v35 = (_DWORD *)((char *)v35 + 1);
        *(_WORD *)(a1 + 2LL * (unsigned __int16)v34 + 0x20000) = v38;
        *(_DWORD *)(a1 + 4 * v37) = v34++;
      }
      while ( v34 < v26 );
      v33 = 0;
      v31 = v470;
      LODWORD(v23) = v494;
    }
    *(_DWORD *)(v36 + 262176) = v26;
    v39 = (unsigned __int64)(unsigned int)(-1640531535 * *v484) >> 17;
    v508 = v39;
    v40 = *(_DWORD *)(v36 + 4 * v39);
    v467 = v40;
    if ( v40 < v27 )
    {
      v84 = v26;
      goto LABEL_161;
    }
    v41 = v475;
    while ( 1 )
    {
      v42 = v33;
      v479 = v33;
      if ( v481 <= 0 )
      {
        break;
      }
      --v481;
      if ( a11 && v26 - v40 < 8 )
      {
LABEL_92:
        v71 = v529 == 0;
LABEL_93:
        if ( !v71 )
        {
          goto LABEL_108;
        }
        v52 = v529;
        goto LABEL_95;
      }
      if ( v40 < v41 )
      {
        v53 = (_DWORD *)(v30 + v40 - (unsigned int)v23);
        if ( v40 > v41 - 4 || *v53 != v31 )
        {
          goto LABEL_92;
        }
        v54 = (_QWORD *)((char *)v484 + v41 - v40);
        v55 = v484 + 1;
        if ( (unsigned __int64)v54 > v489 )
        {
          v54 = (_QWORD *)v489;
        }
        v56 = v484 + 1;
        v57 = v53 + 1;
        if ( v55 >= (_QWORD *)((char *)v54 - 7) )
        {
          while ( v56 < (_QWORD *)((char *)v54 - 7) )
          {
            if ( *v57 != *v56 )
            {
              __asm { tzcnt   rax, rax }
              v60 = ((unsigned int)_RAX >> 3) - (_DWORD)v55 + (_DWORD)v56;
              goto LABEL_69;
            }
            ++v56;
LABEL_57:
            ++v57;
          }
          if ( v56 < (_QWORD *)((char *)v54 - 3) && *(_DWORD *)v57 == *(_DWORD *)v56 )
          {
            v56 = (_QWORD *)((char *)v56 + 4);
            v57 = (_QWORD *)((char *)v57 + 4);
          }
          if ( v56 < (_QWORD *)((char *)v54 - 1) && *(_WORD *)v57 == *(_WORD *)v56 )
          {
            v56 = (_QWORD *)((char *)v56 + 2);
            v57 = (_QWORD *)((char *)v57 + 2);
          }
          if ( v56 < v54 && *(_BYTE *)v57 == *(_BYTE *)v56 )
          {
            LODWORD(v56) = (_DWORD)v56 + 1;
          }
          v60 = (_DWORD)v56 - (_DWORD)v55;
        }
        else
        {
          if ( *v57 == *v55 )
          {
            v56 = v484 + 3;
            goto LABEL_57;
          }
          __asm { tzcnt   rcx, rax }
          v60 = (unsigned int)_RCX >> 3;
        }
LABEL_69:
        v52 = v60 + 4;
        v63 = (_QWORD *)((char *)v484 + (int)(v60 + 4));
        if ( v63 == v54 && (unsigned __int64)v54 < v489 )
        {
          v64 = v24;
          v65 = (_QWORD *)((char *)v484 + v52);
          if ( (unsigned __int64)v63 >= v489 - 7 )
          {
            goto LABEL_74;
          }
          if ( *v63 != *v24 )
          {
            __asm { tzcnt   rcx, rax }
            v69 = (unsigned int)_RCX >> 3;
          }
          else
          {
            v65 = v63 + 1;
            v64 = v24 + 1;
LABEL_74:
            while ( (unsigned __int64)v65 < v489 - 7 )
            {
              if ( *v65 != *v64 )
              {
                __asm { tzcnt   rax, rax }
                v69 = ((unsigned int)_RAX >> 3) - (_DWORD)v63 + (_DWORD)v65;
                goto LABEL_89;
              }
              ++v65;
              ++v64;
            }
            if ( (unsigned __int64)v65 < v489 - 3 && *(_DWORD *)v64 == *(_DWORD *)v65 )
            {
              v65 = (_QWORD *)((char *)v65 + 4);
              v64 = (_QWORD *)((char *)v64 + 4);
            }
            if ( (unsigned __int64)v65 < v489 - 1 && *(_WORD *)v64 == *(_WORD *)v65 )
            {
              v65 = (_QWORD *)((char *)v65 + 2);
              v64 = (_QWORD *)((char *)v64 + 2);
            }
            if ( (unsigned __int64)v65 < v489 && *(_BYTE *)v64 == *(_BYTE *)v65 )
            {
              LODWORD(v65) = (_DWORD)v65 + 1;
            }
            v69 = (_DWORD)v65 - (_DWORD)v63;
          }
LABEL_89:
          v52 += v69;
        }
      }
      else
      {
        v43 = (_DWORD *)((char *)v24 + v40 - v41);
        if ( *(_WORD *)((char *)v484 + v529 - 1) != *(_WORD *)((char *)v43 + v529 - 1) || *v43 != v31 )
        {
          goto LABEL_92;
        }
        v44 = v484 + 1;
        v45 = v43 + 1;
        v46 = v484 + 1;
        if ( (unsigned __int64)(v484 + 1) >= v489 - 7 )
        {
          while ( (unsigned __int64)v46 < v489 - 7 )
          {
            if ( *v45 != *v46 )
            {
              __asm { tzcnt   rax, rax }
              v49 = ((unsigned int)_RAX >> 3) - (_DWORD)v44 + (_DWORD)v46;
              goto LABEL_45;
            }
            ++v46;
LABEL_33:
            ++v45;
          }
          if ( (unsigned __int64)v46 < v489 - 3 && *(_DWORD *)v45 == *(_DWORD *)v46 )
          {
            v46 = (_QWORD *)((char *)v46 + 4);
            v45 = (_QWORD *)((char *)v45 + 4);
          }
          if ( (unsigned __int64)v46 < v489 - 1 && *(_WORD *)v45 == *(_WORD *)v46 )
          {
            v46 = (_QWORD *)((char *)v46 + 2);
            v45 = (_QWORD *)((char *)v45 + 2);
          }
          if ( (unsigned __int64)v46 < v489 && *(_BYTE *)v45 == *(_BYTE *)v46 )
          {
            LODWORD(v46) = (_DWORD)v46 + 1;
          }
          v49 = (_DWORD)v46 - (_DWORD)v44;
        }
        else
        {
          if ( *v45 == *v44 )
          {
            v46 = v484 + 3;
            goto LABEL_33;
          }
          __asm { tzcnt   rcx, rax }
          v49 = (unsigned int)_RCX >> 3;
        }
LABEL_45:
        v52 = v49 + 4;
      }
      v71 = v52 == v529;
      if ( v52 <= v529 )
      {
        goto LABEL_93;
      }
      v529 = v52;
      v32 = v26 - v40;
      v453 = v26 - v40;
LABEL_95:
      if ( v40 + v52 > v26 || (v72 = v52 - 3, v73 = 0, v74 = 1, v75 = 16, v72 <= 0) )
      {
LABEL_108:
        v83 = v464;
        goto LABEL_109;
      }
      v76 = v464;
      do
      {
        v77 = v75++;
        v78 = v77 >> 4;
        v79 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v40 + v73) + 0x20000);
        v80 = v79 <= v74;
        v81 = v79;
        if ( v79 <= v74 )
        {
          v81 = v74;
        }
        else
        {
          v75 = 16;
        }
        v82 = v73;
        v74 = v81;
        if ( v80 )
        {
          v82 = v76;
        }
        v73 += v78;
        v76 = v82;
      }
      while ( v73 < v72 );
      v40 = v467;
      v41 = v475;
      v83 = v82;
      v32 = v453;
      v464 = v82;
      if ( v81 > 1 )
      {
        v84 = v457;
        if ( v81 > v467 )
        {
          goto LABEL_159;
        }
        v40 = v467 - v81;
        goto LABEL_116;
      }
      v42 = v479;
LABEL_109:
      v85 = v28;
      if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v40 + 0x20000) != 1 || v83 )
      {
        goto LABEL_115;
      }
      v86 = v40 - 1;
      if ( v472 )
      {
        v472 = v42;
        if ( v42 != 2 )
        {
          goto LABEL_115;
        }
      }
      else
      {
        if ( (_BYTE)v470 != HIBYTE(v470) || (unsigned __int16)v470 != HIWORD(v470) )
        {
          v472 = 1;
LABEL_115:
          v32 = v453;
          v84 = v457;
          v40 -= *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v40 + v83) + 0x20000);
LABEL_116:
          v88 = v461;
LABEL_117:
          v467 = v40;
          goto LABEL_118;
        }
        v472 = 2;
        v87 = LZ4HC_countPattern(v484 + 1, v489, v470);
        LOWORD(v83) = v464;
        v85 = v28;
        v503 = v87 + 4LL;
      }
      if ( v86 < v461 || v41 - v86 - 1 < 3 )
      {
        goto LABEL_115;
      }
      v453 = v32;
      v28 = v85;
      if ( v86 >= v41 )
      {
        v453 = v32;
        v90 = (unsigned __int64)v487 + v86 - v41;
        v89 = 0;
      }
      else
      {
        v89 = 1;
        v90 = v485 + v86 - v494;
      }
      if ( *(_DWORD *)v90 != v470 )
      {
        goto LABEL_115;
      }
      v91 = v489;
      if ( v89 )
      {
        v91 = v517;
      }
      v93 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v90 + 4), v91, v470) + 4LL;
      if ( v89 )
      {
        if ( v93 + v90 == v92 )
        {
          v94 = v470;
          v95 = 8 * (v93 & 3);
          if ( v95 )
          {
            v94 = __ROL4__(v470, v95);
          }
          v93 += (unsigned int)LZ4HC_countPattern(v487, v489, v94);
        }
        v96 = v485;
      }
      else
      {
        v96 = (unsigned __int64)v487;
      }
      v97 = LZ4HC_reverseCountPattern(v90, v96, v470);
      v99 = v487;
      v100 = v97;
      if ( !v89 && (_QWORD *)(v90 - v97) == v487 && v494 < v41 )
      {
        v101 = 8LL * (-v97 & 3);
        if ( v101 )
        {
          v98 = __ROL4__(v98, v101);
        }
        v102 = LZ4HC_reverseCountPattern(v517, v485, v98);
        v99 = v487;
        v100 = v102 + v103;
      }
      v88 = v461;
      v104 = v86 - v100;
      v105 = v461;
      if ( v104 > v461 )
      {
        v105 = v104;
      }
      v106 = v93 + v86 - v105;
      if ( v106 < v503 || v93 > v503 )
      {
        if ( v41 - v105 - 1 >= 3 )
        {
          v107 = v503;
          if ( v106 < v503 )
          {
            v107 = v93 + v86 - v105;
          }
          v453 = v32;
          if ( v529 >= v107 )
          {
            v84 = v457;
          }
          else
          {
            v453 = v32;
            v108 = v41 - (unsigned __int64)v105 - (_QWORD)v99;
            v84 = v457;
            if ( (unsigned __int64)v484 + v108 > 0xFFFF )
            {
              goto LABEL_159;
            }
            v529 = v107;
            v32 = v457 - v105;
            v453 = v457 - v105;
          }
          v109 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v105 + 0x20000);
          if ( v109 > v105 )
          {
            goto LABEL_159;
          }
          v40 = v105 - v109;
          goto LABEL_117;
        }
        v40 = v41;
        v32 = v453;
        v84 = v457;
        v467 = v41;
      }
      else
      {
        v32 = v453;
        v84 = v457;
        v40 = v93 + v86 - v503;
        v467 = v40;
        if ( v41 - v40 - 1 < 3 )
        {
          v40 = v41;
          v467 = v41;
        }
      }
LABEL_118:
      v24 = v487;
      LODWORD(v23) = v494;
      v33 = v472;
      v30 = v485;
      if ( v40 < v88 )
      {
        goto LABEL_159;
      }
      v31 = v470;
      v26 = v457;
    }
    v84 = v457;
LABEL_159:
    v20 = v502;
    v39 = v508;
LABEL_161:
    if ( a10 == 1 )
    {
      v110 = v481;
      if ( v481 > 0 )
      {
        if ( v28 )
        {
          v111 = *(_DWORD *)(v515 + 4 * v39);
          v112 = *(_QWORD *)(v515 + 262152);
          v113 = *(unsigned int *)(v515 + 262168);
          v114 = v113 + *(_QWORD *)(v515 + 0x40000) - v112;
          v115 = v461 + v111 - v114;
          v116 = v84 - v115;
          if ( v116 <= 0xFFFF )
          {
            do
            {
              v482 = v110 - 1;
              if ( !v110 )
              {
                break;
              }
              v117 = (_DWORD *)(v111 + v112 - v113);
              if ( *v117 == v470 )
              {
                v118 = (unsigned __int64)v484 + v114 - v111;
                v119 = v484 + 1;
                if ( v118 > v489 )
                {
                  v118 = v489;
                }
                v120 = v484 + 1;
                v121 = v117 + 1;
                if ( (unsigned __int64)v119 >= v118 - 7 )
                {
                  while ( (unsigned __int64)v120 < v118 - 7 )
                  {
                    if ( *v121 != *v120 )
                    {
                      __asm { tzcnt   rax, rax }
                      v124 = ((unsigned int)_RAX >> 3) - (_DWORD)v119 + (_DWORD)v120;
                      goto LABEL_188;
                    }
                    ++v120;
LABEL_176:
                    ++v121;
                  }
                  if ( (unsigned __int64)v120 < v118 - 3 && *(_DWORD *)v121 == *(_DWORD *)v120 )
                  {
                    v120 = (_QWORD *)((char *)v120 + 4);
                    v121 = (_QWORD *)((char *)v121 + 4);
                  }
                  if ( (unsigned __int64)v120 < v118 - 1 && *(_WORD *)v121 == *(_WORD *)v120 )
                  {
                    v120 = (_QWORD *)((char *)v120 + 2);
                    v121 = (_QWORD *)((char *)v121 + 2);
                  }
                  if ( (unsigned __int64)v120 < v118 && *(_BYTE *)v121 == *(_BYTE *)v120 )
                  {
                    LODWORD(v120) = (_DWORD)v120 + 1;
                  }
                  v124 = (_DWORD)v120 - (_DWORD)v119;
                }
                else
                {
                  if ( *v121 == *v119 )
                  {
                    v120 = v484 + 3;
                    goto LABEL_176;
                  }
                  __asm { tzcnt   rcx, rax }
                  v124 = (unsigned int)_RCX >> 3;
                }
LABEL_188:
                v127 = v124 + 4;
                if ( v127 > v529 )
                {
                  v529 = v127;
                  v32 = v116;
                }
              }
              v128 = *(unsigned __int16 *)(v515 + 2LL * (unsigned __int16)v111 + 0x20000);
              v115 -= v128;
              v111 -= v128;
              v110 = v482;
              v116 = v457 - v115;
            }
            while ( v457 - v115 <= 0xFFFF );
            v20 = v502;
            v453 = v32;
          }
        }
      }
    }
    v129 = v529;
    v15 = 0;
    if ( v529 > 3 )
    {
      if ( a11 )
      {
        if ( v529 <= 36 && v529 > 18 )
        {
          v129 = 18;
        }
        v529 = v129;
      }
      v521 = __PAIR64__(v129, v32);
    }
    else
    {
      v521 = 0LL;
      v129 = 0;
      v529 = 0;
      v453 = 0;
    }
    v130 = HIDWORD(v521);
    if ( !HIDWORD(v521) )
    {
      v18 = (const __m128i *)((char *)v484 + 1);
      v484 = (_DWORD *)((char *)v484 + 1);
      goto LABEL_710;
    }
    v131 = SHIDWORD(v521);
    if ( SHIDWORD(v521) > v523 )
    {
      v132 = v20;
      v19 = v501;
      v133 = v20;
      v134 = v20;
      v135 = (char *)v484 - (char *)v501;
      v136 = (__m128i *)(v20 + 1);
      if ( a8 && (unsigned __int64)&v136->m128i_u64[1] + v135 / 0xFFuLL + v135 > v511 )
      {
        LOWORD(v145) = v453;
        goto LABEL_715;
      }
      if ( (unsigned __int64)v135 < 0xF )
      {
        *v133 = 16 * v135;
      }
      else
      {
        v137 = v135 - 15;
        *v133 = -16;
        if ( (unsigned __int64)(v135 - 15) >= 0xFF )
        {
          v138 = v137 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v138) = -1;
          memset_thunk_772440563353939046(v136, SDWORD2(v138), v137 / 0xFF);
          v131 = SHIDWORD(v521);
          v136 = (__m128i *)((char *)v136 + v137 / 0xFF);
          v19 = v501;
          v134 = v133;
          LOBYTE(v137) = v137 / 0xFF + v137;
        }
        v136->m128i_i8[0] = v137;
        v136 = (__m128i *)((char *)v136 + 1);
        v15 = 0;
      }
      v139 = (__m128i *)((char *)v136 + v135);
      v140 = v19;
      if ( (unsigned __int64)((char *)v136 - (char *)v19 + 31) > 0x3E )
      {
        v141 = (char *)v484 - (char *)v501;
        if ( v135 >= 32 )
        {
          v142 = (char *)v19 - (char *)v136;
          do
          {
            v141 -= 32LL;
            v143 = _mm_loadu_si128(v140);
            v140 += 2;
            v136[1] = _mm_loadu_si128((__m128i *)((char *)v136 + v142 + 16));
            *v136 = v143;
            v136 += 2;
          }
          while ( v141 >= 32 );
        }
      }
      if ( v136 < v139 )
      {
        v144 = (char *)v140 - (char *)v136;
        do
        {
          v136->m128i_i64[0] = *(__int64 *)((char *)v136->m128i_i64 + v144);
          v136 = (__m128i *)((char *)v136 + 8);
        }
        while ( v136 < v139 );
      }
      v20 = &v139->m128i_i8[2];
      LOWORD(v145) = v453;
      v146 = v131 - 4;
      v139->m128i_i16[0] = v453;
      v502 = &v139->m128i_i8[2];
      if ( !a8 || (unsigned __int64)&v20[v146 / 0xFF + 6] <= v511 )
      {
        v147 = *v134;
        if ( v146 < 0xF )
        {
          *v133 = v146 + v147;
        }
        else
        {
          v148 = v131 - 19;
          *v133 = v147 + 15;
          if ( (unsigned __int64)(v131 - 19) >= 0x1FE )
          {
            v149 = v148 / 0x1FE;
            v148 %= 0x1FEuLL;
            do
            {
              *v20 = -1;
              v150 = v20 + 1;
              *v150 = -1;
              v20 = v150 + 1;
              --v149;
            }
            while ( v149 );
          }
          if ( v148 >= 0xFF )
          {
            LOBYTE(v148) = v148 + 1;
            *v20++ = -1;
          }
          *v20++ = v148;
          v502 = v20;
        }
        v18 = (const __m128i *)((char *)v484 + v131);
        v484 = v18;
        v19 = v18;
        v501 = v18;
        goto LABEL_711;
      }
LABEL_715:
      if ( a8 == 2 )
      {
        v427 = v484;
        v21 = v511;
        v428 = (char *)v484 - (char *)v19;
        v20 = v132;
        v429 = ((char *)v484 - (char *)v19 + 240) / 0xFFuLL + (char *)v484 - (char *)v19 + 1;
        if ( (unsigned __int64)&v132[v429] <= v511 - 3 )
        {
          if ( (int)v130 > 255 * (v511 - 3 - v429 - (unsigned __int64)v132) + 18 )
          {
            LODWORD(v130) = 255 * (v511 - 3 - v429 - (_DWORD)v132) + 18;
          }
          if ( (__int64)(v511 + (int)v130 - v429 - (_QWORD)v132 + 2) >= 12 )
          {
            v430 = (__m128i *)(v132 + 1);
            if ( (unsigned __int64)v428 < 0xF )
            {
              *v132 = 16 * v428;
            }
            else
            {
              v431 = v428 - 15;
              *v132 = -16;
              if ( (unsigned __int64)(v428 - 15) >= 0xFF )
              {
                v432 = v431 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v432) = -1;
                memset_thunk_772440563353939046(v132 + 1, SDWORD2(v432), v431 / 0xFF);
                v19 = v501;
                v430 = (__m128i *)((char *)v430 + v431 / 0xFF);
                v427 = v484;
                v21 = v511;
                LOWORD(v145) = v453;
                LOBYTE(v431) = v431 / 0xFF + v431;
              }
              v430->m128i_i8[0] = v431;
              v430 = (__m128i *)((char *)v430 + 1);
            }
            v433 = (__m128i *)((char *)v430 + v428);
            v434 = v430;
            if ( (unsigned __int64)((char *)v430 - (char *)v19 + 31) > 0x3E )
            {
              v435 = v428;
              if ( v428 >= 32 )
              {
                v436 = (char *)v19 - (char *)v430;
                do
                {
                  v435 -= 32LL;
                  v437 = _mm_loadu_si128(v19);
                  v19 += 2;
                  v434[1] = _mm_loadu_si128((__m128i *)((char *)v434 + v436 + 16));
                  *v434 = v437;
                  v434 += 2;
                }
                while ( v435 >= 32 );
              }
            }
            if ( v434 < v433 )
            {
              v438 = (char *)((char *)v19 - (char *)v434);
              do
              {
                v434->m128i_i64[0] = *(__int64 *)((char *)v434->m128i_i64 + (_QWORD)v438);
                v434 = (__m128i *)((char *)v434 + 8);
              }
              while ( v434 < v433 );
            }
            v439 = (__int16 *)((char *)v430->m128i_i16 + v428);
            v440 = (int)v130 - 4LL;
            *v439 = v145;
            v20 = (__int8 *)(v439 + 1);
            v441 = *v132;
            if ( v440 < 0xF )
            {
              *v132 = v440 + v441;
            }
            else
            {
              v442 = (int)v130 - 19LL;
              *v132 = v441 + 15;
              if ( v442 >= 0x1FE )
              {
                v443 = v442 / 0x1FE;
                v442 %= 0x1FEuLL;
                do
                {
                  *v20 = -1;
                  v444 = v20 + 1;
                  *v444 = -1;
                  v20 = v444 + 1;
                  --v443;
                }
                while ( v443 );
              }
              if ( v442 >= 0xFF )
              {
                LOBYTE(v442) = v442 + 1;
                *v20++ = -1;
              }
              *v20++ = v442;
            }
            v19 = (const __m128i *)((char *)v427 + (int)v130);
            v501 = v19;
            v15 = 0;
          }
        }
        goto LABEL_742;
      }
      goto LABEL_755;
    }
    v151 = v514;
    v152 = 4LL;
    v153 = v491;
    v154 = v514 + 1;
    do
    {
      v155 = v153;
      if ( v153 >= 15 )
      {
        v155 = v153
             + ((int)((unsigned __int64)(2155905153LL * (v153 - 15)) >> 32) >> 7)
             + ((unsigned int)((unsigned __int64)(2155905153LL * (v153 - 15)) >> 32) >> 31)
             + 1;
      }
      v154[2] = v153++;
      v154[1] = 1;
      *v154 = 0;
      *(v154 - 1) = v155;
      v154 += 4;
      --v152;
    }
    while ( v152 );
    v156 = 4;
    v157 = v129;
    if ( v129 >= 4LL )
    {
      v158 = v514 + 17;
      v159 = v129 - 3LL;
      do
      {
        v160 = v491;
        if ( v491 >= 15 )
        {
          v160 = v491
               + ((int)((unsigned __int64)(2155905153LL * (v491 - 15)) >> 32) >> 7)
               + ((unsigned int)((unsigned __int64)(2155905153LL * (v491 - 15)) >> 32) >> 31)
               + 1;
        }
        v161 = v160 + 3;
        if ( v156 >= 19 )
        {
          v161 += (v156 - 19) / 255 + 1;
        }
        v158[1] = v156++;
        *v158 = v453;
        v158[2] = v491;
        *(v158 - 1) = v161;
        v158 += 4;
        --v159;
      }
      while ( v159 );
      v129 = v529;
    }
    v162 = 4 * v157;
    v163 = 1;
    v164 = &v514[v162 + 5];
    do
    {
      v164[2] = v163;
      v164[1] = 1;
      *v164 = 0;
      v165 = v163 + v514[v162];
      ++v163;
      *(v164 - 1) = v165;
      v164 += 4;
    }
    while ( v163 <= 3 );
    v483 = 1;
    v166 = 1LL;
    v518 = 1LL;
    v167 = 1;
    if ( v129 <= 1 )
    {
      goto LABEL_673;
    }
    while ( 2 )
    {
      v168 = (_DWORD *)((char *)v484 + v167);
      v488 = v168;
      if ( (unsigned __int64)v168 > v524 )
      {
        break;
      }
      v509 = &v151[4 * v166];
      v169 = v151[4 * v166 + 4];
      v170 = *v509;
      if ( a9 )
      {
        if ( v169 <= v170 && v151[4 * v518 + 16] < v170 + 3 )
        {
          goto LABEL_672;
        }
      }
      else if ( v169 <= v170 )
      {
        goto LABEL_672;
      }
      v171 = *(unsigned int *)(a1 + 262172);
      v172 = *(_QWORD **)(a1 + 262152);
      v173 = *(unsigned int *)(a1 + 262168);
      v174 = v171 + 0x10000;
      v516 = *(_QWORD *)(a1 + 262184);
      v486 = v172;
      v471 = *(_DWORD *)(a1 + 262168);
      v490 = *(_DWORD *)(a1 + 262172);
      if ( !a9 )
      {
        v510 = v129 - v167;
        v275 = (_DWORD)v168 + v173 - (_DWORD)v172;
        v456 = v510;
        v459 = v275;
        v276 = v510;
        if ( v174 <= v275 )
        {
          v277 = v275 - 0xFFFF;
          v278 = 0;
        }
        else
        {
          v277 = *(_DWORD *)(a1 + 262172);
          v278 = 1;
        }
        v279 = *(_QWORD *)(a1 + 262160);
        v280 = v279 + v173 - v171;
        v281 = a1;
        v496 = a6;
        v282 = 0;
        v283 = *v168;
        v478 = v277;
        v284 = *(_DWORD *)(a1 + 262176);
        v507 = v279;
        v520 = v280;
        v469 = 0;
        v474 = v283;
        v463 = 0;
        v505 = 0LL;
        v455 = 0;
        if ( v284 < v275 )
        {
          v285 = (_DWORD *)((char *)v486 + v284 - (unsigned __int64)v471);
          do
          {
            v286 = (unsigned __int64)(unsigned int)(-1640531535 * *v285) >> 17;
            v287 = v284 - *(_DWORD *)(a1 + 4 * v286);
            if ( v287 > 0xFFFF )
            {
              LOWORD(v287) = -1;
            }
            v285 = (_DWORD *)((char *)v285 + 1);
            *(_WORD *)(a1 + 2LL * (unsigned __int16)v284 + 0x20000) = v287;
            *(_DWORD *)(a1 + 4 * v286) = v284++;
          }
          while ( v284 < v275 );
          v276 = v510;
          v282 = 0;
          v279 = v507;
          v281 = a1;
        }
        v288 = v275;
        *(_DWORD *)(v281 + 262176) = v275;
        v289 = (unsigned __int64)(-1640531535 * *v488) >> 17;
        v522 = v289;
        v290 = *(_DWORD *)(v281 + 4 * v289);
        v466 = v290;
        if ( v290 < v277 )
        {
          v353 = 0;
          goto LABEL_596;
        }
        while ( 1 )
        {
          v493 = v282;
          if ( v496 <= 0 )
          {
LABEL_591:
            v353 = v455;
            goto LABEL_592;
          }
          --v496;
          if ( a11 )
          {
            if ( v459 - v290 < 8 )
            {
              break;
            }
          }
          if ( v290 < v471 )
          {
            v301 = (_DWORD *)(v279 + v290 - v490);
            if ( v290 > v471 - 4 || *v301 != v474 )
            {
              break;
            }
            v302 = (_QWORD *)((char *)v488 + v471 - v290);
            if ( (unsigned __int64)v302 > v489 )
            {
              v302 = (_QWORD *)v489;
            }
            v303 = v488 + 1;
            v304 = v301 + 1;
            v305 = v488 + 1;
            if ( v488 + 1 >= (unsigned int *)((char *)v302 - 7) )
            {
              while ( v305 < (_QWORD *)((char *)v302 - 7) )
              {
                if ( *v304 != *v305 )
                {
                  __asm { tzcnt   rax, rax }
                  v308 = ((unsigned int)_RAX >> 3) - (_DWORD)v303 + (_DWORD)v305;
                  goto LABEL_503;
                }
                ++v305;
LABEL_491:
                ++v304;
              }
              if ( v305 < (_QWORD *)((char *)v302 - 3) && *(_DWORD *)v304 == *(_DWORD *)v305 )
              {
                v305 = (_QWORD *)((char *)v305 + 4);
                v304 = (_QWORD *)((char *)v304 + 4);
              }
              if ( v305 < (_QWORD *)((char *)v302 - 1) && *(_WORD *)v304 == *(_WORD *)v305 )
              {
                v305 = (_QWORD *)((char *)v305 + 2);
                v304 = (_QWORD *)((char *)v304 + 2);
              }
              if ( v305 < v302 && *(_BYTE *)v304 == *(_BYTE *)v305 )
              {
                LODWORD(v305) = (_DWORD)v305 + 1;
              }
              v308 = (_DWORD)v305 - (_DWORD)v303;
            }
            else
            {
              if ( *v304 == *v303 )
              {
                v305 = v488 + 3;
                goto LABEL_491;
              }
              __asm { tzcnt   rcx, rax }
              v308 = (unsigned int)_RCX >> 3;
            }
LABEL_503:
            v300 = v308 + 4;
            v311 = (_QWORD *)((char *)v488 + (int)(v308 + 4));
            if ( v311 == v302 && (unsigned __int64)v302 < v489 )
            {
              v312 = v486;
              v313 = (_QWORD *)((char *)v488 + (int)(v308 + 4));
              if ( (unsigned __int64)v311 >= v489 - 7 )
              {
                goto LABEL_508;
              }
              if ( *v311 != *v486 )
              {
                __asm { tzcnt   rcx, rax }
                v317 = (unsigned int)_RCX >> 3;
                goto LABEL_523;
              }
              v313 = v311 + 1;
              v312 = v486 + 1;
LABEL_508:
              while ( (unsigned __int64)v313 < v489 - 7 )
              {
                if ( *v312 != *v313 )
                {
                  __asm { tzcnt   rax, rax }
                  v317 = ((unsigned int)_RAX >> 3) - (_DWORD)v311 + (_DWORD)v313;
                  goto LABEL_523;
                }
                ++v313;
                ++v312;
              }
              if ( (unsigned __int64)v313 < v489 - 3 && *(_DWORD *)v312 == *(_DWORD *)v313 )
              {
                v313 = (_QWORD *)((char *)v313 + 4);
                v312 = (_QWORD *)((char *)v312 + 4);
              }
              if ( (unsigned __int64)v313 < v489 - 1 && *(_WORD *)v312 == *(_WORD *)v313 )
              {
                v313 = (_QWORD *)((char *)v313 + 2);
                v312 = (_QWORD *)((char *)v312 + 2);
              }
              if ( (unsigned __int64)v313 < v489 && *(_BYTE *)v312 == *(_BYTE *)v313 )
              {
                LODWORD(v313) = (_DWORD)v313 + 1;
              }
              v317 = (_DWORD)v313 - (_DWORD)v311;
LABEL_523:
              v300 += v317;
            }
            v276 = v456;
          }
          else
          {
            v291 = (_DWORD *)((char *)v486 + v290 - v471);
            if ( *(_WORD *)((char *)v488 + v276 - 1) != *(_WORD *)((char *)v291 + v276 - 1) || *v291 != v474 )
            {
              break;
            }
            v292 = v488 + 1;
            v293 = v291 + 1;
            v294 = v488 + 1;
            if ( (unsigned __int64)(v488 + 1) >= v489 - 7 )
            {
              while ( (unsigned __int64)v294 < v489 - 7 )
              {
                if ( *v293 != *v294 )
                {
                  __asm { tzcnt   rax, rax }
                  v297 = ((unsigned int)_RAX >> 3) - (_DWORD)v292 + (_DWORD)v294;
                  goto LABEL_479;
                }
                ++v294;
LABEL_467:
                ++v293;
              }
              if ( (unsigned __int64)v294 < v489 - 3 && *(_DWORD *)v293 == *(_DWORD *)v294 )
              {
                v294 = (_QWORD *)((char *)v294 + 4);
                v293 = (_QWORD *)((char *)v293 + 4);
              }
              if ( (unsigned __int64)v294 < v489 - 1 && *(_WORD *)v293 == *(_WORD *)v294 )
              {
                v294 = (_QWORD *)((char *)v294 + 2);
                v293 = (_QWORD *)((char *)v293 + 2);
              }
              if ( (unsigned __int64)v294 < v489 && *(_BYTE *)v293 == *(_BYTE *)v294 )
              {
                LODWORD(v294) = (_DWORD)v294 + 1;
              }
              v297 = (_DWORD)v294 - (_DWORD)v292;
            }
            else
            {
              if ( *v293 == *v292 )
              {
                v294 = v488 + 3;
                goto LABEL_467;
              }
              __asm { tzcnt   rcx, rax }
              v297 = (unsigned int)_RCX >> 3;
            }
LABEL_479:
            v300 = v297 + 4;
          }
          v319 = v300 == v276;
          if ( v300 > v276 )
          {
            v456 = v300;
            v15 = v459 - v290;
            v455 = v459 - v290;
            v276 = v300;
            goto LABEL_529;
          }
LABEL_528:
          if ( !v319 )
          {
            goto LABEL_542;
          }
LABEL_529:
          if ( v290 + v276 > v459 )
          {
            goto LABEL_542;
          }
          v320 = v276 - 3;
          v321 = 1;
          v322 = 0;
          v323 = 16;
          if ( v320 <= 0 )
          {
            v290 = v466;
LABEL_542:
            v331 = v469;
            goto LABEL_543;
          }
          v324 = v469;
          do
          {
            v325 = v323++;
            v326 = v325 >> 4;
            v327 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v466 + v322) + 0x20000);
            v328 = v327 <= v321;
            v329 = v327;
            if ( v327 <= v321 )
            {
              v329 = v321;
            }
            else
            {
              v323 = 16;
            }
            v330 = v322;
            v321 = v329;
            if ( v328 )
            {
              v330 = v324;
            }
            v322 += v326;
            v324 = v330;
          }
          while ( v322 < v320 );
          v331 = v330;
          v15 = v455;
          v282 = v463;
          v290 = v466;
          v469 = v330;
          if ( v329 > 1 )
          {
            v276 = v456;
            v288 = v459;
            if ( v329 > v466 )
            {
              v353 = v455;
LABEL_592:
              v20 = v502;
              v289 = v522;
LABEL_596:
              v15 = 0;
              if ( a10 == 1 )
              {
                v356 = v496;
                if ( v496 > 0 )
                {
                  if ( v278 )
                  {
                    v357 = *(_DWORD *)(v516 + 4 * v289);
                    v358 = *(_QWORD *)(v516 + 262152);
                    v359 = *(unsigned int *)(v516 + 262168);
                    v360 = v359 + *(_QWORD *)(v516 + 0x40000) - v358;
                    v361 = v478 + v357 - v360;
                    v362 = v288 - v361;
                    if ( v362 <= 0xFFFF )
                    {
                      do
                      {
                        v497 = v356 - 1;
                        if ( !v356 )
                        {
                          break;
                        }
                        v363 = (_DWORD *)(v358 + v357 - v359);
                        if ( *v363 == v474 )
                        {
                          v364 = (unsigned __int64)v488 + v360 - v357;
                          if ( v364 > v489 )
                          {
                            v364 = v489;
                          }
                          v365 = v488 + 1;
                          v366 = v363 + 1;
                          v367 = v488 + 1;
                          if ( (unsigned __int64)(v488 + 1) >= v364 - 7 )
                          {
                            while ( (unsigned __int64)v367 < v364 - 7 )
                            {
                              if ( *v366 != *v367 )
                              {
                                __asm { tzcnt   rax, rax }
                                v370 = ((unsigned int)_RAX >> 3) - (_DWORD)v365 + (_DWORD)v367;
                                goto LABEL_623;
                              }
                              ++v367;
LABEL_611:
                              ++v366;
                            }
                            if ( (unsigned __int64)v367 < v364 - 3 && *(_DWORD *)v366 == *(_DWORD *)v367 )
                            {
                              v367 = (_QWORD *)((char *)v367 + 4);
                              v366 = (_QWORD *)((char *)v366 + 4);
                            }
                            if ( (unsigned __int64)v367 < v364 - 1 && *(_WORD *)v366 == *(_WORD *)v367 )
                            {
                              v367 = (_QWORD *)((char *)v367 + 2);
                              v366 = (_QWORD *)((char *)v366 + 2);
                            }
                            if ( (unsigned __int64)v367 < v364 && *(_BYTE *)v366 == *(_BYTE *)v367 )
                            {
                              LODWORD(v367) = (_DWORD)v367 + 1;
                            }
                            v370 = (_DWORD)v367 - (_DWORD)v365;
                          }
                          else
                          {
                            if ( *v366 == *v365 )
                            {
                              v367 = v488 + 3;
                              goto LABEL_611;
                            }
                            __asm { tzcnt   rcx, rax }
                            v370 = (unsigned int)_RCX >> 3;
                          }
LABEL_623:
                          v276 = v456;
                          v373 = v370 + 4;
                          if ( v373 > v456 )
                          {
                            v276 = v373;
                            v456 = v373;
                            v455 = v362;
                          }
                        }
                        v374 = *(unsigned __int16 *)(v516 + 2LL * (unsigned __int16)v357 + 0x20000);
                        v361 -= v374;
                        v357 -= v374;
                        v356 = v497;
                        v362 = v459 - v361;
                      }
                      while ( v459 - v361 <= 0xFFFF );
                      v20 = v502;
                      v353 = v455;
                    }
                    v15 = 0;
                  }
                }
              }
              if ( v276 > v510 )
              {
                if ( a11 && v276 <= 36 && v276 > 18 )
                {
                  v276 = 18;
                }
                v274 = __PAIR64__(v276, v353);
              }
              else
              {
                v274 = 0LL;
              }
              goto LABEL_634;
            }
            v290 = v466 - v329;
            goto LABEL_589;
          }
LABEL_543:
          v332 = v15;
          v333 = v278;
          if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v290 + 0x20000) != 1 || v331 )
          {
            goto LABEL_586;
          }
          v334 = v290 - 1;
          if ( v463 )
          {
            v463 = v493;
            if ( v493 != 2 )
            {
              v15 = v455;
              v282 = v493;
              goto LABEL_587;
            }
          }
          else
          {
            if ( (_BYTE)v474 != HIBYTE(v474) || (unsigned __int16)v474 != HIWORD(v474) )
            {
              v15 = v455;
              v282 = 1;
              v463 = 1;
              goto LABEL_587;
            }
            v463 = 2;
            v335 = LZ4HC_countPattern(v488 + 1, v489, v474);
            LOWORD(v331) = v469;
            v333 = v278;
            v505 = v335 + 4LL;
          }
          if ( v334 < v478 || v471 - v290 < 3 )
          {
            goto LABEL_585;
          }
          v455 = v332;
          v278 = v333;
          if ( v334 >= v471 )
          {
            v455 = v332;
            v336 = 0;
            v337 = (unsigned __int64)v486 + v334 - v471;
          }
          else
          {
            v336 = 1;
            v337 = v507 + v334 - v490;
          }
          v500 = v332;
          if ( *(_DWORD *)v337 != v474 )
          {
            v290 = v466;
LABEL_585:
            v15 = v455;
LABEL_586:
            v282 = v463;
LABEL_587:
            v276 = v456;
            v288 = v459;
            v355 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v290 + v331) + 0x20000);
LABEL_588:
            v290 -= v355;
LABEL_589:
            v466 = v290;
            goto LABEL_590;
          }
          v338 = v489;
          if ( v336 )
          {
            v338 = v520;
          }
          v340 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v337 + 4), v338, v474) + 4LL;
          if ( v336 )
          {
            if ( v340 + v337 == v339 )
            {
              v341 = LZ4HC_rotatePattern(v340, v474);
              v340 += (unsigned int)LZ4HC_countPattern(v486, v489, v341);
            }
            v342 = v507;
          }
          else
          {
            v342 = (unsigned __int64)v486;
          }
          v343 = LZ4HC_reverseCountPattern(v337, v342, v474);
          v345 = v471;
          v346 = v343;
          if ( !v336 && (_QWORD *)(v337 - v343) == v486 && v490 < v471 )
          {
            v347 = LZ4HC_rotatePattern(-(char)v343, v344);
            v348 = LZ4HC_reverseCountPattern(v520, v507, v347);
            v345 = v471;
            v346 = v348 + v349;
          }
          v290 = v478;
          v350 = v505;
          if ( v334 - v346 > v478 )
          {
            v290 = v334 - v346;
          }
          v351 = v340 + v334 - v290;
          if ( v351 < v505 || v340 > v505 )
          {
            if ( v345 - v290 - 1 >= 3 )
            {
              v276 = v456;
              if ( v351 < v505 )
              {
                v350 = v340 + v334 - v290;
              }
              v455 = v500;
              v15 = v500;
              if ( v456 >= v350 )
              {
                v288 = v459;
              }
              else
              {
                v353 = v500;
                v455 = v500;
                v354 = v345;
                v288 = v459;
                if ( (unsigned __int64)v488 + v354 - v290 - (_QWORD)v486 > 0xFFFF )
                {
                  goto LABEL_592;
                }
                v456 = v350;
                v15 = v459 - v290;
                v276 = v350;
                v455 = v459 - v290;
              }
              v355 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v290 + 0x20000);
              if ( v355 > v290 )
              {
                goto LABEL_591;
              }
              v282 = v463;
              goto LABEL_588;
            }
            v276 = v456;
            v290 = v345;
            v15 = v455;
            v282 = v463;
            v466 = v345;
          }
          else
          {
            v276 = v456;
            v352 = v334;
            v15 = v455;
            v282 = v463;
            v290 = v340 + v352 - v505;
            v466 = v290;
            if ( v345 - v290 - 1 < 3 )
            {
              v290 = v345;
              v466 = v345;
            }
          }
          v288 = v459;
LABEL_590:
          v279 = v507;
          if ( v290 < v478 )
          {
            goto LABEL_591;
          }
        }
        v319 = v276 == 0;
        goto LABEL_528;
      }
      v175 = 3;
      v176 = (_DWORD)v168 + v173 - (_DWORD)v172;
      v454 = 3;
      v458 = v176;
      if ( v174 <= v176 )
      {
        v177 = 0;
        v465 = v176 - 0xFFFF;
      }
      else
      {
        v465 = *(_DWORD *)(a1 + 262172);
        v177 = 1;
      }
      v178 = 0;
      v179 = *(_QWORD *)(a1 + 262160);
      v476 = a6;
      v468 = *v168;
      v504 = v173 + v179 - v171;
      v180 = 0;
      v495 = v179;
      v462 = 0;
      v181 = *(_DWORD *)(a1 + 262176);
      v473 = 0;
      v506 = 0LL;
      v460 = 0;
      if ( v181 >= v176 )
      {
        v183 = a1;
      }
      else
      {
        v182 = (_DWORD *)((char *)v172 + v181 - v173);
        v183 = a1;
        do
        {
          v184 = (unsigned __int64)(unsigned int)(-1640531535 * *v182) >> 17;
          v185 = v181 - *(_DWORD *)(a1 + 4 * v184);
          if ( v185 > 0xFFFF )
          {
            LOWORD(v185) = -1;
          }
          v182 = (_DWORD *)((char *)v182 + 1);
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v181 + 0x20000) = v185;
          *(_DWORD *)(a1 + 4 * v184) = v181++;
        }
        while ( v181 < v176 );
        v175 = 3;
        v180 = 0;
      }
      v186 = v465;
      *(_DWORD *)(v183 + 262176) = v176;
      v187 = (unsigned __int64)(-1640531535 * *v488) >> 17;
      v519 = v187;
      v188 = *(_DWORD *)(v183 + 4 * v187);
      v498 = v188;
      if ( v188 < v465 )
      {
        v189 = v176;
        goto LABEL_261;
      }
      while ( 2 )
      {
        v480 = v180;
        if ( v476 > 0 )
        {
          --v476;
          if ( a11 && v176 - v188 < 8 )
          {
            goto LABEL_348;
          }
          if ( v188 >= v471 )
          {
            v204 = (_DWORD *)((char *)v486 + v188 - v471);
            if ( *(_WORD *)((char *)v488 + v175 - 1) == *(_WORD *)((char *)v204 + v175 - 1) && *v204 == v468 )
            {
              v205 = v488 + 1;
              v206 = v204 + 1;
              v207 = v488 + 1;
              if ( (unsigned __int64)(v488 + 1) >= v489 - 7 )
              {
                while ( (unsigned __int64)v207 < v489 - 7 )
                {
                  if ( *v207 != *v206 )
                  {
                    __asm { tzcnt   rax, rax }
                    v210 = ((unsigned int)_RAX >> 3) - (_DWORD)v205 + (_DWORD)v207;
                    goto LABEL_299;
                  }
                  ++v207;
LABEL_287:
                  ++v206;
                }
                if ( (unsigned __int64)v207 < v489 - 3 && *(_DWORD *)v206 == *(_DWORD *)v207 )
                {
                  v207 = (_QWORD *)((char *)v207 + 4);
                  v206 = (_QWORD *)((char *)v206 + 4);
                }
                if ( (unsigned __int64)v207 < v489 - 1 && *(_WORD *)v206 == *(_WORD *)v207 )
                {
                  v207 = (_QWORD *)((char *)v207 + 2);
                  v206 = (_QWORD *)((char *)v206 + 2);
                }
                if ( (unsigned __int64)v207 < v489 && *(_BYTE *)v206 == *(_BYTE *)v207 )
                {
                  LODWORD(v207) = (_DWORD)v207 + 1;
                }
                v210 = (_DWORD)v207 - (_DWORD)v205;
              }
              else
              {
                if ( *v205 == *v206 )
                {
                  v207 = v488 + 3;
                  goto LABEL_287;
                }
                __asm { tzcnt   rcx, rax }
                v210 = (unsigned int)_RCX >> 3;
              }
LABEL_299:
              v213 = v210 + 4;
              v214 = v210 + 4 == v175;
              if ( (int)(v210 + 4) > v175 )
              {
                v460 = v176 - v188;
                goto LABEL_347;
              }
LABEL_349:
              if ( v214 )
              {
                goto LABEL_350;
              }
              goto LABEL_362;
            }
LABEL_348:
            v214 = v175 == 0;
            goto LABEL_349;
          }
          v215 = (_DWORD *)(v179 + v188 - v490);
          if ( v188 > v471 - 4 || *v215 != v468 )
          {
            goto LABEL_348;
          }
          v216 = (_QWORD *)((char *)v488 + v471 - v188);
          v217 = v488 + 1;
          if ( (unsigned __int64)v216 > v489 )
          {
            v216 = (_QWORD *)v489;
          }
          v218 = v488 + 1;
          v219 = v215 + 1;
          if ( v217 >= (_QWORD *)((char *)v216 - 7) )
          {
            while ( v218 < (_QWORD *)((char *)v216 - 7) )
            {
              if ( *v218 != *v219 )
              {
                __asm { tzcnt   rax, rax }
                v222 = ((unsigned int)_RAX >> 3) - (_DWORD)v217 + (_DWORD)v218;
                goto LABEL_324;
              }
              ++v218;
LABEL_312:
              ++v219;
            }
            if ( v218 < (_QWORD *)((char *)v216 - 3) && *(_DWORD *)v219 == *(_DWORD *)v218 )
            {
              v218 = (_QWORD *)((char *)v218 + 4);
              v219 = (_QWORD *)((char *)v219 + 4);
            }
            if ( v218 < (_QWORD *)((char *)v216 - 1) && *(_WORD *)v219 == *(_WORD *)v218 )
            {
              v218 = (_QWORD *)((char *)v218 + 2);
              v219 = (_QWORD *)((char *)v219 + 2);
            }
            if ( v218 < v216 && *(_BYTE *)v219 == *(_BYTE *)v218 )
            {
              LODWORD(v218) = (_DWORD)v218 + 1;
            }
            v222 = (_DWORD)v218 - (_DWORD)v217;
          }
          else
          {
            if ( *v217 == *v219 )
            {
              v218 = v488 + 3;
              goto LABEL_312;
            }
            __asm { tzcnt   rcx, rax }
            v222 = (unsigned int)_RCX >> 3;
          }
LABEL_324:
          v213 = v222 + 4;
          v225 = (_QWORD *)((char *)v488 + (int)(v222 + 4));
          if ( v225 == v216 && (unsigned __int64)v216 < v489 )
          {
            v226 = v486;
            v227 = (_QWORD *)((char *)v488 + v213);
            if ( (unsigned __int64)v225 >= v489 - 7 )
            {
              goto LABEL_329;
            }
            if ( *v225 != *v486 )
            {
              __asm { tzcnt   rcx, rax }
              v231 = (unsigned int)_RCX >> 3;
            }
            else
            {
              v227 = v225 + 1;
              v226 = v486 + 1;
LABEL_329:
              while ( (unsigned __int64)v227 < v489 - 7 )
              {
                if ( *v226 != *v227 )
                {
                  __asm { tzcnt   rax, rax }
                  v231 = ((unsigned int)_RAX >> 3) - (_DWORD)v225 + (_DWORD)v227;
                  goto LABEL_344;
                }
                ++v227;
                ++v226;
              }
              if ( (unsigned __int64)v227 < v489 - 3 && *(_DWORD *)v226 == *(_DWORD *)v227 )
              {
                v227 = (_QWORD *)((char *)v227 + 4);
                v226 = (_QWORD *)((char *)v226 + 4);
              }
              if ( (unsigned __int64)v227 < v489 - 1 && *(_WORD *)v226 == *(_WORD *)v227 )
              {
                v227 = (_QWORD *)((char *)v227 + 2);
                v226 = (_QWORD *)((char *)v226 + 2);
              }
              if ( (unsigned __int64)v227 < v489 && *(_BYTE *)v226 == *(_BYTE *)v227 )
              {
                LODWORD(v227) = (_DWORD)v227 + 1;
              }
              v231 = (_DWORD)v227 - (_DWORD)v225;
            }
LABEL_344:
            v213 += v231;
          }
          v175 = v454;
          v214 = v213 == v454;
          if ( v213 <= v454 )
          {
            goto LABEL_349;
          }
          v460 = v176 - v188;
LABEL_347:
          v454 = v213;
          v175 = v213;
LABEL_350:
          if ( v175 + v188 > v176 || (v233 = v175 - 3, v234 = 1, v235 = 0, v236 = 16, v233 <= 0) )
          {
LABEL_362:
            v245 = v462;
          }
          else
          {
            v237 = v188;
            v238 = v462;
            do
            {
              v239 = v236++;
              v240 = v239 >> 4;
              v241 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v237 + v235) + 0x20000);
              v242 = v241 <= v234;
              v243 = v241;
              if ( v241 <= v234 )
              {
                v243 = v234;
              }
              else
              {
                v236 = 16;
              }
              v244 = v235;
              v234 = v243;
              if ( v242 )
              {
                v244 = v238;
              }
              v235 += v240;
              v238 = v244;
            }
            while ( v235 < v233 );
            v245 = v244;
            v188 = v498;
            v462 = v244;
            if ( v243 > 1 )
            {
              v175 = v454;
              v178 = v460;
              v189 = v458;
              if ( v243 > v498 )
              {
                goto LABEL_414;
              }
              v188 = v498 - v243;
              goto LABEL_411;
            }
          }
          v178 = v460;
          if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v188 + 0x20000) == 1 && !v245 )
          {
            v246 = v188 - 1;
            v492 = v188 - 1;
            if ( v473 )
            {
              v473 = v480;
              if ( v480 == 2 )
              {
                goto LABEL_370;
              }
            }
            else if ( (_BYTE)v468 == HIBYTE(v468) && (unsigned __int16)v468 == HIWORD(v468) )
            {
              v473 = 2;
              v247 = LZ4HC_countPattern(v488 + 1, v489, v468);
              LOWORD(v245) = v462;
              v178 = v460;
              v506 = v247 + 4LL;
LABEL_370:
              if ( v246 >= v465 && v471 - v188 >= 3 )
              {
                v178 = v460;
                if ( v246 >= v471 )
                {
                  v249 = (unsigned __int64)v486 + v246 - v471;
                  v248 = 0;
                }
                else
                {
                  v248 = 1;
                  v249 = v495 + v246 - v490;
                }
                if ( *(_DWORD *)v249 == v468 )
                {
                  v250 = v489;
                  if ( v248 )
                  {
                    v250 = v504;
                  }
                  v251 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v249 + 4), v250, v468) + 4LL;
                  v499 = v251;
                  if ( v248 )
                  {
                    if ( v251 + v249 == v252 )
                    {
                      v253 = v468;
                      v254 = 8 * (v251 & 3);
                      if ( v254 )
                      {
                        v253 = __ROL4__(v468, v254);
                      }
                      v499 += (unsigned int)LZ4HC_countPattern(v486, v489, v253);
                    }
                    v255 = v495;
                  }
                  else
                  {
                    v255 = (unsigned __int64)v486;
                  }
                  v256 = LZ4HC_reverseCountPattern(v249, v255, v468);
                  v258 = v471;
                  v259 = v256;
                  if ( !v248 && (_QWORD *)(v249 - v256) == v486 && v490 < v471 )
                  {
                    v260 = 8LL * (-v256 & 3);
                    if ( v260 )
                    {
                      v257 = __ROL4__(v257, v260);
                    }
                    v261 = LZ4HC_reverseCountPattern(v504, v495, v257);
                    v258 = v471;
                    v259 = v261 + v262;
                  }
                  v263 = v465;
                  if ( v492 - v259 > v465 )
                  {
                    v263 = v492 - v259;
                  }
                  v264 = v499 + v492 - v263;
                  if ( v264 < v506 || v499 > v506 )
                  {
                    if ( v258 - v263 - 1 >= 3 )
                    {
                      v265 = v506;
                      v175 = v454;
                      if ( v264 < v506 )
                      {
                        v265 = v499 + v492 - v263;
                      }
                      v178 = v460;
                      if ( v454 >= v265 )
                      {
                        v189 = v458;
                      }
                      else
                      {
                        v266 = v258;
                        v189 = v458;
                        if ( (unsigned __int64)v488 + v266 - v263 - (_QWORD)v486 > 0xFFFF )
                        {
                          goto LABEL_414;
                        }
                        v454 = v265;
                        v178 = v458 - v263;
                        v175 = v265;
                        v460 = v458 - v263;
                      }
                      v267 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v263 + 0x20000);
                      if ( v267 > v263 )
                      {
LABEL_414:
                        v186 = v465;
                        goto LABEL_416;
                      }
                      v188 = v263 - v267;
LABEL_411:
                      v498 = v188;
LABEL_412:
                      v186 = v465;
                      v180 = v473;
                      v179 = v495;
                      if ( v188 < v465 )
                      {
                        goto LABEL_416;
                      }
                      v176 = v458;
                      continue;
                    }
                    v175 = v454;
                    v188 = v258;
                    v178 = v460;
                  }
                  else
                  {
                    v175 = v454;
                    v178 = v460;
                    v188 = v492 + v499 - v506;
                    v498 = v188;
                    if ( v258 - v188 - 1 >= 3 )
                    {
                      v189 = v458;
                      goto LABEL_412;
                    }
                    v188 = v258;
                  }
LABEL_410:
                  v189 = v458;
                  goto LABEL_411;
                }
                v188 = v498;
              }
            }
            else
            {
              LOWORD(v245) = v462;
              v473 = 1;
            }
          }
          v175 = v454;
          v188 -= *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v188 + v245) + 0x20000);
          goto LABEL_410;
        }
        break;
      }
      v189 = v458;
LABEL_416:
      v20 = v502;
      v187 = v519;
LABEL_261:
      if ( a10 == 1 )
      {
        v190 = v476;
        if ( v476 > 0 )
        {
          if ( v177 )
          {
            v191 = *(_QWORD *)(v516 + 262152);
            v192 = *(unsigned int *)(v516 + 262168);
            v193 = *(_DWORD *)(v516 + 4 * v187);
            v194 = v192 + *(_QWORD *)(v516 + 0x40000) - v191;
            v195 = v193 + v186 - v194;
            v196 = v189 - v195;
            if ( v196 <= 0xFFFF )
            {
              v197 = v195;
              do
              {
                v477 = v190 - 1;
                if ( !v190 )
                {
                  break;
                }
                v198 = (_DWORD *)(v193 + v191 - v192);
                if ( *v198 == v468 )
                {
                  v199 = (unsigned __int64)v488 + v194 - v193;
                  v200 = v488 + 1;
                  v201 = v488 + 1;
                  if ( v199 > v489 )
                  {
                    v199 = v489;
                  }
                  v202 = v198 + 1;
                  if ( (unsigned __int64)v200 >= v199 - 7 )
                  {
                    while ( (unsigned __int64)v201 < v199 - 7 )
                    {
                      if ( *v202 != *v201 )
                      {
                        __asm { tzcnt   rax, rax }
                        v269 = ((unsigned int)_RAX >> 3) - (_DWORD)v200 + (_DWORD)v201;
                        goto LABEL_433;
                      }
                      ++v201;
LABEL_421:
                      ++v202;
                    }
                    if ( (unsigned __int64)v201 < v199 - 3 && *(_DWORD *)v202 == *(_DWORD *)v201 )
                    {
                      v201 = (_QWORD *)((char *)v201 + 4);
                      v202 = (_QWORD *)((char *)v202 + 4);
                    }
                    if ( (unsigned __int64)v201 < v199 - 1 && *(_WORD *)v202 == *(_WORD *)v201 )
                    {
                      v201 = (_QWORD *)((char *)v201 + 2);
                      v202 = (_QWORD *)((char *)v202 + 2);
                    }
                    if ( (unsigned __int64)v201 < v199 && *(_BYTE *)v202 == *(_BYTE *)v201 )
                    {
                      LODWORD(v201) = (_DWORD)v201 + 1;
                    }
                    v269 = (_DWORD)v201 - (_DWORD)v200;
                  }
                  else
                  {
                    if ( *v202 == *v200 )
                    {
                      v201 = v488 + 3;
                      goto LABEL_421;
                    }
                    __asm { tzcnt   rcx, rax }
                    v269 = (unsigned int)_RCX >> 3;
                  }
LABEL_433:
                  v175 = v454;
                  v272 = v269 + 4;
                  if ( v272 <= v454 )
                  {
                    v178 = v460;
                  }
                  else
                  {
                    v175 = v272;
                    v454 = v272;
                    v178 = v196;
                    v460 = v196;
                  }
                }
                v273 = *(unsigned __int16 *)(v516 + 2LL * (unsigned __int16)v193 + 0x20000);
                v197 -= v273;
                v193 -= v273;
                v190 = v477;
                v196 = v458 - v197;
              }
              while ( v458 - v197 <= 0xFFFF );
              v20 = v502;
            }
          }
        }
      }
      v15 = 0;
      if ( v175 > 3 )
      {
        if ( a11 && v175 <= 36 && v175 > 18 )
        {
          v175 = 18;
        }
        v274 = __PAIR64__(v175, v178);
      }
      else
      {
        v274 = 0LL;
      }
LABEL_634:
      v167 = v483;
      v375 = v274;
      if ( !HIDWORD(v274) )
      {
        v129 = v529;
        v151 = v514;
        goto LABEL_672;
      }
      if ( SHIDWORD(v274) > v523 || HIDWORD(v274) + v483 >= 4096 )
      {
        v399 = HIDWORD(v274);
        v129 = v483 + 1;
        v151 = v514;
        v529 = v483 + 1;
        goto LABEL_674;
      }
      v376 = v509;
      v377 = 3LL;
      v378 = v509[3];
      v379 = v509 + 5;
      v380 = v378 + 1;
      do
      {
        v381 = v378;
        if ( v378 >= 15 )
        {
          v381 = v378
               + ((int)((unsigned __int64)(2155905153LL * (v378 - 15)) >> 32) >> 7)
               + ((unsigned int)((unsigned __int64)(2155905153LL * (v378 - 15)) >> 32) >> 31)
               + 1;
        }
        v382 = v380;
        if ( v380 >= 15 )
        {
          v382 = v380
               + ((int)((unsigned __int64)(2155905153LL * (v380 - 15)) >> 32) >> 7)
               + ((unsigned int)((unsigned __int64)(2155905153LL * (v380 - 15)) >> 32) >> 31)
               + 1;
        }
        v383 = *v509 + v382 - v381;
        if ( v383 < *(v379 - 1) )
        {
          v379[1] = 1;
          *v379 = 0;
          v379[2] = v380;
          *(v379 - 1) = v383;
        }
        v379 += 4;
        ++v380;
        --v377;
      }
      while ( v377 );
      v384 = 4LL;
      v129 = v529;
      if ( SHIDWORD(v274) >= 4LL )
      {
        v385 = -19 - v483;
        v386 = v483 + 4;
        v387 = v509 + 17;
        do
        {
          if ( v376[2] == 1 )
          {
            v388 = v376[3];
            if ( v167 <= v388 )
            {
              v389 = 0;
            }
            else
            {
              v389 = v514[4 * (v167 - v388)];
            }
            v390 = v388;
            if ( v388 >= 15 )
            {
              v390 = v388
                   + ((int)((unsigned __int64)(2155905153LL * (v388 - 15)) >> 32) >> 7)
                   + ((unsigned int)((unsigned __int64)(2155905153LL * (v388 - 15)) >> 32) >> 31)
                   + 1;
            }
            v391 = v390 + 3;
            v392 = v386 - v483;
            if ( v386 - v483 >= 19 )
            {
              v391 += (v385 + v386) / 255 + 1;
            }
            v393 = v391 + v389;
            v376 = v509;
            v129 = v529;
          }
          else
          {
            v388 = 0;
            v394 = 3;
            if ( v386 - v483 >= 19 )
            {
              v394 = ((int)((unsigned __int64)(2155905153LL * (v385 + v386)) >> 32) >> 7)
                   + ((unsigned int)((unsigned __int64)(2155905153LL * (v385 + v386)) >> 32) >> 31)
                   + 4;
            }
            v393 = *v376 + v394;
            v392 = v386 - v483;
          }
          if ( v386 > v129 + 3 || v393 <= *(v387 - 1) - a11 )
          {
            if ( v384 == SHIDWORD(v274) )
            {
              if ( v129 < v386 )
              {
                v129 = v386;
              }
              v529 = v129;
            }
            v387[1] = v392;
            *v387 = v274;
            v387[2] = v388;
            *(v387 - 1) = v393;
          }
          v167 = v483;
          ++v386;
          ++v384;
          v387 += 4;
        }
        while ( v384 <= SHIDWORD(v274) );
        v20 = v502;
        v15 = 0;
      }
      v151 = v514;
      v395 = 1;
      v396 = 4LL * v129;
      v397 = &v514[v396 + 5];
      do
      {
        v397[2] = v395;
        v397[1] = 1;
        *v397 = 0;
        v398 = v395 + v514[v396];
        ++v395;
        *(v397 - 1) = v398;
        v397 += 4;
      }
      while ( v395 <= 3 );
LABEL_672:
      ++v167;
      v166 = v518 + 1;
      v483 = v167;
      ++v518;
      if ( v167 < v129 )
      {
        continue;
      }
      break;
    }
LABEL_673:
    v399 = v151[4 * v129 + 2];
    v167 = v129 - v399;
    v375 = v151[4 * v129 + 1];
LABEL_674:
    v400 = 2LL * v167;
    v401 = v151[4 * v167 + 2];
    v402 = v151[4 * v167 + 1];
    v151[2 * v400 + 2] = v399;
    v151[2 * v400 + 1] = v375;
    while ( 1 )
    {
      v405 = v401;
      if ( v401 > v167 )
      {
        break;
      }
      v167 -= v401;
      v403 = 2LL * v167;
      v404 = v151[4 * v167 + 1];
      v401 = v151[4 * v167 + 2];
      v151[2 * v403 + 2] = v405;
      v151[2 * v403 + 1] = v402;
      v402 = v404;
    }
    if ( v129 > 0 )
    {
      while ( 1 )
      {
        v406 = (int)v151[4 * v15 + 2];
        v145 = v151[4 * v15 + 1];
        LOWORD(v453) = v145;
        if ( (_DWORD)v406 == 1 )
        {
          v18 = (const __m128i *)((char *)v484 + 1);
          ++v15;
        }
        else
        {
          v132 = v20;
          v407 = v501;
          v408 = v20;
          v409 = v20;
          v410 = (char *)v484 - (char *)v501;
          v15 += v406;
          v411 = (__m128i *)(v20 + 1);
          if ( a8 && (unsigned __int64)&v411->m128i_u64[1] + v410 / 0xFFuLL + v410 > v511 )
          {
            goto LABEL_714;
          }
          if ( (unsigned __int64)v410 < 0xF )
          {
            *v408 = 16 * v410;
          }
          else
          {
            v412 = v410 - 15;
            *v408 = -16;
            if ( (unsigned __int64)(v410 - 15) >= 0xFF )
            {
              v413 = v412 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v413) = -1;
              memset_thunk_772440563353939046(v411, SDWORD2(v413), v412 / 0xFF);
              v407 = v501;
              v411 = (__m128i *)((char *)v411 + v412 / 0xFF);
              v408 = v132;
              LOBYTE(v412) = v412 / 0xFF + v412;
              v409 = v132;
            }
            v411->m128i_i8[0] = v412;
            v411 = (__m128i *)((char *)v411 + 1);
          }
          v414 = (__m128i *)((char *)v411 + v410);
          v415 = v411;
          v416 = v407;
          if ( (unsigned __int64)((char *)v411 - (char *)v407 + 31) > 0x3E )
          {
            v417 = (char *)v484 - (char *)v501;
            if ( v410 >= 32 )
            {
              v418 = (char *)v407 - (char *)v411;
              do
              {
                v417 -= 32LL;
                v419 = _mm_loadu_si128(v416);
                v416 += 2;
                v415[1] = _mm_loadu_si128((__m128i *)((char *)v415 + v418 + 16));
                *v415 = v419;
                v415 += 2;
              }
              while ( v417 >= 32 );
            }
          }
          if ( v415 < v414 )
          {
            v420 = (char *)((char *)v416 - (char *)v415);
            do
            {
              v415->m128i_i64[0] = *(__int64 *)((char *)v415->m128i_i64 + (_QWORD)v420);
              v415 = (__m128i *)((char *)v415 + 8);
            }
            while ( v415 < v414 );
          }
          v421 = (__int16 *)((char *)v411->m128i_i16 + v410);
          v422 = v406 - 4;
          *v421 = v145;
          v20 = (__int8 *)(v421 + 1);
          v502 = v20;
          if ( a8 )
          {
            if ( (unsigned __int64)&v20[v422 / 0xFF + 6] > v511 )
            {
LABEL_714:
              v19 = v501;
              LODWORD(v130) = v406;
              v15 = 0;
              goto LABEL_715;
            }
          }
          v423 = *v409;
          if ( v422 < 0xF )
          {
            *v408 = v422 + v423;
          }
          else
          {
            v424 = v406 - 19;
            *v408 = v423 + 15;
            if ( (unsigned __int64)(v406 - 19) >= 0x1FE )
            {
              v425 = v424 / 0x1FE;
              v424 %= 0x1FEuLL;
              do
              {
                *v20 = -1;
                v426 = v20 + 1;
                *v426 = -1;
                v20 = v426 + 1;
                --v425;
              }
              while ( v425 );
            }
            if ( v424 >= 0xFF )
            {
              LOBYTE(v424) = v424 + 1;
              *v20++ = -1;
            }
            *v20++ = v424;
            v502 = v20;
          }
          v129 = v529;
          v18 = (const __m128i *)((char *)v484 + v406);
          v151 = v514;
          v501 = (const __m128i *)((char *)v484 + v406);
        }
        v484 = v18;
        if ( v15 >= v129 )
        {
          goto LABEL_709;
        }
      }
    }
    v18 = (const __m128i *)v484;
LABEL_709:
    v15 = 0;
LABEL_710:
    v19 = v501;
LABEL_711:
    if ( (unsigned __int64)v18 <= v524 )
    {
      v14 = a1;
      continue;
    }
    break;
  }
  v21 = v511;
LABEL_742:
  LODWORD(v12) = v527;
  LODWORD(v13) = v526;
  v17 = v512;
LABEL_743:
  v445 = v17 - (_QWORD)v19;
  v513 = v445;
  v446 = v20;
  if ( a8 == 2 )
  {
    v21 += 5LL;
    goto LABEL_746;
  }
  if ( a8 )
  {
LABEL_746:
    if ( (unsigned __int64)&v20[(v445 + 240) / 0xFF + 1 + v445] <= v21 )
    {
      goto LABEL_749;
    }
    if ( a8 != 1 )
    {
      v445 = v21 - (_QWORD)v20 - 1 - ((v21 - (unsigned __int64)v20 - 1 + 241) >> 8);
      v513 = v445;
      goto LABEL_749;
    }
  }
  else
  {
LABEL_749:
    v447 = v445 + (_DWORD)v19;
    if ( v445 < 0xF )
    {
      *v20 = 16 * v445;
      v451 = (_DWORD)v20 + 1;
    }
    else
    {
      *v20 = -16;
      v448 = v445 - 15;
      v449 = v20 + 1;
      if ( v445 - 15 >= 0xFF )
      {
        v450 = v448 * (unsigned __int128)0x8080808080808081uLL;
        BYTE8(v450) = -1;
        memset_thunk_772440563353939046(v449, SDWORD2(v450), v448 / 0xFF);
        v19 = v501;
        v449 += v448 / 0xFF;
        v445 = v513;
        LOBYTE(v448) = v448 / 0xFF + v448;
      }
      v446 = v449;
      *v449 = v448;
      v451 = (_DWORD)v449 + 1;
    }
    memmove(v446 + 1, v19, v445);
    *a4 = v447 - v13;
    v15 = v445 + v451 - (_DWORD)v12;
  }
LABEL_755:
  RtlpSysVolFree(v514);
  return (unsigned int)v15;
}
