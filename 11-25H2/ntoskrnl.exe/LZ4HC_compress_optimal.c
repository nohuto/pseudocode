/*
 * XREFs of LZ4HC_compress_optimal
 * Callers:
 *     LZ4HC_compress_generic
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     LZ4HC_countPattern
 *     LZ4HC_reverseCountPattern
 *     LZ4HC_rotatePattern
 *     memmove
 *     memset_0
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
  unsigned __int64 v12; // r13
  __int64 v13; // r12
  unsigned int v14; // r15d
  _DWORD *Pool2; // rax
  unsigned __int64 v17; // rbx
  const __m128i *v18; // r8
  const __m128i *v19; // r11
  __int8 *v20; // rdi
  unsigned __int64 v21; // r10
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // r15
  __int64 v25; // rcx
  unsigned int v26; // r13d
  unsigned int v27; // r10d
  int v28; // ebx
  unsigned __int64 v29; // r14
  unsigned int v30; // r8d
  unsigned int v31; // esi
  int v32; // ecx
  unsigned int v33; // r9d
  _DWORD *v34; // r8
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  _DWORD *v37; // r9
  unsigned __int64 v38; // rax
  unsigned int v39; // r11d
  unsigned int v40; // edi
  int v41; // r12d
  _DWORD *v42; // rdx
  _QWORD *v43; // r10
  _QWORD *v44; // rdx
  _QWORD *v45; // rcx
  unsigned int v48; // ecx
  signed int v51; // r10d
  bool v52; // zf
  _DWORD *v53; // rdx
  _QWORD *v54; // r8
  _QWORD *v55; // r14
  _QWORD *v56; // rcx
  _QWORD *v57; // rdx
  unsigned int v60; // ecx
  _QWORD *v63; // r9
  _QWORD *v64; // rdx
  _QWORD *v65; // rcx
  unsigned int v69; // ecx
  int v71; // r15d
  int v72; // esi
  unsigned int v73; // r14d
  int v74; // r10d
  int v75; // edi
  int v76; // edx
  int v77; // edx
  unsigned int v78; // ecx
  bool v79; // cc
  unsigned int v80; // r8d
  int v81; // eax
  int v82; // r10d
  int v83; // ecx
  unsigned int v84; // r15d
  unsigned int v85; // eax
  unsigned int v86; // ecx
  int v87; // r12d
  unsigned __int64 v88; // rsi
  unsigned __int64 v89; // r11
  __int64 v90; // r11
  unsigned __int64 v91; // r14
  unsigned int v92; // r8d
  __int64 v93; // rcx
  unsigned __int64 v94; // rdx
  unsigned int v95; // eax
  _QWORD *v96; // r8
  unsigned int v97; // r11d
  int v98; // r8d
  __int64 v99; // rcx
  int v100; // eax
  int v101; // r11d
  unsigned int v102; // eax
  unsigned __int64 v103; // rcx
  unsigned __int64 v104; // rdx
  int v105; // ecx
  unsigned int v106; // r14d
  __int64 v107; // r13
  __int64 v108; // r12
  __int64 v109; // r15
  int v110; // r11d
  unsigned int v111; // r10d
  _DWORD *v112; // rdx
  _QWORD *v113; // rbx
  _QWORD *v114; // rcx
  unsigned __int64 v115; // r8
  _QWORD *v116; // rdx
  unsigned int v119; // ecx
  signed int v122; // ecx
  int v123; // ecx
  int v124; // r11d
  unsigned __int64 v125; // r14
  __int64 v126; // r9
  __int8 *v127; // r15
  __int8 *v128; // r13
  __int8 *v129; // r10
  __int64 v130; // rsi
  __m128i *v131; // rdi
  unsigned __int64 v132; // r12
  unsigned __int128 v133; // rax
  __m128i *v134; // r8
  const __m128i *v135; // rcx
  __int64 v136; // rax
  signed __int64 v137; // rdx
  __m128i v138; // xmm0
  signed __int64 v139; // rcx
  int v140; // ebx
  unsigned __int64 v141; // rcx
  char v142; // al
  unsigned __int64 v143; // rcx
  unsigned __int64 v144; // rdx
  _BYTE *v145; // rdi
  _DWORD *v146; // r13
  __int64 v147; // r10
  int v148; // r8d
  _DWORD *v149; // r9
  int v150; // eax
  int v151; // r10d
  __int64 v152; // r9
  unsigned int *v153; // r8
  __int64 v154; // rbx
  int v155; // r11d
  int v156; // r11d
  __int64 v157; // r9
  int v158; // r8d
  _DWORD *v159; // rdx
  int v160; // ecx
  __int64 v161; // rcx
  int v162; // esi
  unsigned int *v163; // r10
  int v164; // ecx
  int v165; // eax
  __int64 v166; // rdx
  _QWORD *v167; // r13
  __int64 v168; // r9
  unsigned int v169; // r14d
  unsigned int v170; // ecx
  int v171; // ebx
  unsigned int v172; // r11d
  int v173; // esi
  unsigned __int64 v174; // rcx
  int v175; // r12d
  unsigned int v176; // eax
  __int64 v177; // r8
  unsigned int v178; // r10d
  int v179; // edx
  unsigned int v180; // r9d
  _DWORD *v181; // r8
  unsigned __int64 v182; // rdx
  unsigned __int64 v183; // rcx
  unsigned __int64 v184; // rax
  unsigned int v185; // r14d
  signed int v186; // r11d
  _DWORD *v187; // rdx
  _QWORD *v188; // r10
  _QWORD *v189; // rdx
  _QWORD *v190; // rcx
  unsigned int v193; // ecx
  _DWORD *v196; // rdx
  _QWORD *v197; // r9
  _QWORD *v198; // r11
  _QWORD *v199; // rdx
  _QWORD *v200; // rcx
  unsigned int v203; // ecx
  _QWORD *v206; // r10
  _QWORD *v207; // rdx
  _QWORD *v208; // rcx
  unsigned int v212; // ecx
  int v214; // r13d
  int v215; // r10d
  unsigned int v216; // r15d
  int v217; // r11d
  int v218; // ebx
  int v219; // r12d
  int v220; // edx
  int v221; // edx
  unsigned int v222; // ecx
  bool v223; // cc
  unsigned int v224; // r8d
  int v225; // eax
  int v226; // edx
  unsigned int v227; // r14d
  int v228; // r15d
  unsigned int v229; // ebx
  unsigned int v230; // eax
  unsigned __int64 v231; // rbx
  unsigned __int64 v232; // r11
  __int64 v233; // rcx
  __int64 v234; // r11
  unsigned int v235; // r8d
  __int64 v236; // rcx
  unsigned __int64 v237; // rdx
  unsigned int v238; // eax
  int v239; // r8d
  unsigned int v240; // r9d
  unsigned int v241; // r11d
  __int64 v242; // rcx
  int v243; // eax
  int v244; // r11d
  unsigned int v245; // edx
  unsigned __int64 v246; // rcx
  unsigned __int64 v247; // r8
  unsigned int v248; // r9d
  unsigned int v249; // ecx
  unsigned int v250; // esi
  __int64 v251; // r12
  __int64 v252; // r15
  __int64 v253; // r14
  int v254; // r11d
  unsigned int v255; // r10d
  _DWORD *v256; // rdx
  unsigned __int64 v257; // r8
  _QWORD *v258; // rbx
  _QWORD *v259; // rcx
  _QWORD *v260; // rdx
  unsigned int v263; // ecx
  signed int v266; // ecx
  int v267; // ecx
  unsigned __int64 v268; // xmm0_8
  int v269; // r11d
  unsigned int v270; // esi
  int v271; // ebx
  unsigned __int64 v272; // r8
  unsigned int v273; // eax
  unsigned int v274; // r10d
  int v275; // ecx
  unsigned int v276; // r9d
  _DWORD *v277; // r8
  unsigned __int64 v278; // rdx
  unsigned __int64 v279; // rcx
  unsigned __int64 v280; // rdx
  unsigned int v281; // r15d
  int v282; // esi
  _DWORD *v283; // rdx
  _QWORD *v284; // r11
  _QWORD *v285; // rdx
  _QWORD *v286; // rcx
  unsigned int v289; // ecx
  _DWORD *v292; // rdx
  _QWORD *v293; // r10
  _QWORD *v294; // rsi
  _DWORD *v295; // rcx
  _DWORD *v296; // rdx
  unsigned int v299; // ecx
  _QWORD *v302; // r11
  _QWORD *v303; // rdx
  _QWORD *v304; // rcx
  unsigned int v308; // ecx
  int v310; // r12d
  int v311; // r10d
  unsigned int v312; // r15d
  int v313; // esi
  int v314; // r11d
  int v315; // edx
  int v316; // edx
  unsigned int v317; // ecx
  bool v318; // cc
  unsigned int v319; // r8d
  int v320; // eax
  unsigned int v321; // r14d
  int v322; // ecx
  unsigned int v323; // r12d
  unsigned int v324; // eax
  int v325; // r15d
  unsigned __int64 v326; // rsi
  unsigned __int64 v327; // r11
  __int64 v328; // r11
  unsigned __int64 v329; // r14
  unsigned int v330; // eax
  unsigned __int64 v331; // rdx
  unsigned int v332; // eax
  unsigned int v333; // r8d
  unsigned int v334; // edx
  unsigned int v335; // r11d
  int v336; // eax
  int v337; // eax
  int v338; // r11d
  unsigned int v339; // esi
  unsigned int v340; // r15d
  unsigned __int64 v341; // rcx
  unsigned __int64 v342; // rdx
  unsigned int v343; // r9d
  unsigned int v344; // ecx
  int v345; // ecx
  __int64 v346; // r13
  unsigned int v347; // r14d
  __int64 v348; // r15
  int v349; // esi
  unsigned int v350; // r10d
  _DWORD *v351; // rdx
  unsigned __int64 v352; // r8
  _QWORD *v353; // rbx
  _QWORD *v354; // rdx
  _QWORD *v355; // rcx
  unsigned int v358; // ecx
  int v361; // ecx
  int v362; // ecx
  _DWORD *v363; // rcx
  __int64 v364; // rbx
  int v365; // r10d
  _DWORD *v366; // r8
  int v367; // r9d
  int v368; // r11d
  int v369; // eax
  int v370; // eax
  __int64 v371; // rbx
  int v372; // r12d
  int v373; // r8d
  _DWORD *v374; // r10
  int v375; // r9d
  unsigned int v376; // r11d
  unsigned int v377; // r11d
  int v378; // esi
  signed int v379; // ecx
  unsigned int v380; // ecx
  int v381; // r8d
  __int64 v382; // r9
  _DWORD *v383; // rdx
  int v384; // ecx
  int v385; // ecx
  int v386; // r8d
  __int64 v387; // rax
  int v388; // edx
  int v389; // r9d
  __int64 v390; // rcx
  int v391; // eax
  int v392; // r8d
  int v393; // r12d
  __int64 v394; // r13
  const __m128i *v395; // r8
  __int8 *v396; // r10
  __int8 *v397; // r11
  __int64 v398; // rsi
  __m128i *v399; // rdi
  unsigned __int64 v400; // r14
  unsigned __int128 v401; // rax
  __m128i *v402; // r9
  __m128i *v403; // rcx
  const __m128i *v404; // rdx
  __int64 v405; // rax
  signed __int64 v406; // r8
  __m128i v407; // xmm0
  char *v408; // rdx
  _WORD *v409; // rdi
  unsigned __int64 v410; // rcx
  char v411; // al
  unsigned __int64 v412; // rcx
  unsigned __int64 v413; // rdx
  _BYTE *v414; // rdi
  _DWORD *v415; // r9
  __int64 v416; // rsi
  unsigned __int64 v417; // r8
  __m128i *v418; // rdi
  unsigned __int64 v419; // r12
  unsigned __int128 v420; // rax
  __m128i *v421; // r8
  __m128i *v422; // rcx
  __int64 v423; // rax
  signed __int64 v424; // rdx
  __m128i v425; // xmm0
  char *v426; // r11
  _WORD *v427; // rdi
  unsigned __int64 v428; // rcx
  char v429; // al
  unsigned __int64 v430; // rcx
  unsigned __int64 v431; // rdx
  _BYTE *v432; // rdi
  size_t v433; // rbx
  __int8 *v434; // r8
  int v435; // r14d
  size_t v436; // rsi
  unsigned __int128 v437; // rax
  unsigned int v439; // [rsp+20h] [rbp-E0h]
  unsigned int v440; // [rsp+20h] [rbp-E0h]
  unsigned int v441; // [rsp+20h] [rbp-E0h]
  int v442; // [rsp+24h] [rbp-DCh]
  int v443; // [rsp+24h] [rbp-DCh]
  unsigned int v444; // [rsp+2Ch] [rbp-D4h]
  unsigned int v445; // [rsp+2Ch] [rbp-D4h]
  int v446; // [rsp+2Ch] [rbp-D4h]
  unsigned int v447; // [rsp+2Ch] [rbp-D4h]
  unsigned int v448; // [rsp+30h] [rbp-D0h]
  int v449; // [rsp+30h] [rbp-D0h]
  int v450; // [rsp+30h] [rbp-D0h]
  unsigned int v451; // [rsp+34h] [rbp-CCh]
  unsigned int v452; // [rsp+34h] [rbp-CCh]
  int v453; // [rsp+38h] [rbp-C8h]
  int v454; // [rsp+38h] [rbp-C8h]
  int v455; // [rsp+38h] [rbp-C8h]
  unsigned int v456; // [rsp+3Ch] [rbp-C4h]
  int v457; // [rsp+3Ch] [rbp-C4h]
  int v458; // [rsp+3Ch] [rbp-C4h]
  unsigned int v459; // [rsp+3Ch] [rbp-C4h]
  int v460; // [rsp+40h] [rbp-C0h]
  unsigned int v461; // [rsp+40h] [rbp-C0h]
  unsigned int v462; // [rsp+40h] [rbp-C0h]
  unsigned int v463; // [rsp+44h] [rbp-BCh]
  unsigned int v464; // [rsp+44h] [rbp-BCh]
  int v465; // [rsp+48h] [rbp-B8h]
  int v466; // [rsp+48h] [rbp-B8h]
  int v467; // [rsp+4Ch] [rbp-B4h]
  int v468; // [rsp+4Ch] [rbp-B4h]
  int v469; // [rsp+4Ch] [rbp-B4h]
  _DWORD *v470; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v471; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v472; // [rsp+60h] [rbp-A0h]
  _QWORD *v473; // [rsp+60h] [rbp-A0h]
  _QWORD *v474; // [rsp+68h] [rbp-98h]
  unsigned int *v475; // [rsp+68h] [rbp-98h]
  unsigned int v476; // [rsp+70h] [rbp-90h]
  int v477; // [rsp+74h] [rbp-8Ch]
  unsigned int v478; // [rsp+74h] [rbp-8Ch]
  int v479; // [rsp+74h] [rbp-8Ch]
  unsigned int v480; // [rsp+78h] [rbp-88h]
  unsigned __int64 v481; // [rsp+78h] [rbp-88h]
  unsigned int v482; // [rsp+78h] [rbp-88h]
  unsigned int v483; // [rsp+80h] [rbp-80h]
  unsigned __int64 v484; // [rsp+80h] [rbp-80h]
  int v485; // [rsp+80h] [rbp-80h]
  int v486; // [rsp+80h] [rbp-80h]
  const __m128i *v487; // [rsp+88h] [rbp-78h]
  __int8 *v488; // [rsp+90h] [rbp-70h]
  unsigned __int64 v489; // [rsp+98h] [rbp-68h]
  unsigned __int64 v490; // [rsp+98h] [rbp-68h]
  unsigned __int64 v491; // [rsp+98h] [rbp-68h]
  _DWORD *P; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v493; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v494; // [rsp+A8h] [rbp-58h]
  __int64 v495; // [rsp+B0h] [rbp-50h]
  _DWORD *v496; // [rsp+B0h] [rbp-50h]
  int v497; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v498; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v499; // [rsp+C8h] [rbp-38h]
  size_t v500; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v501; // [rsp+D0h] [rbp-30h]
  __int64 v502; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v503; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v504; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v505; // [rsp+E0h] [rbp-20h]
  __int64 v506; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v507; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v508; // [rsp+100h] [rbp+0h]
  unsigned __int64 v509; // [rsp+120h] [rbp+20h]
  unsigned __int64 v510; // [rsp+128h] [rbp+28h]
  int v512; // [rsp+1C8h] [rbp+C8h]
  int v513; // [rsp+1D0h] [rbp+D0h]
  int v515; // [rsp+1E0h] [rbp+E0h]

  v513 = (int)a3;
  v512 = a2;
  v12 = a2;
  v13 = a1;
  v14 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10030uLL, 'Lz4t');
  v17 = v12 + *a4;
  P = Pool2;
  v470 = (_DWORD *)v12;
  v18 = (const __m128i *)v12;
  v487 = (const __m128i *)v12;
  v19 = (const __m128i *)v12;
  v499 = v17;
  v510 = v17 - 12;
  v471 = v17 - 5;
  v20 = a3;
  v488 = a3;
  if ( !Pool2 )
  {
    return v14;
  }
  v21 = (unsigned __int64)&a3[a5 - 5];
  v22 = 4095LL;
  *a4 = 0;
  if ( a8 != 2 )
  {
    v21 = (unsigned __int64)&a3[a5];
  }
  v498 = v21;
  if ( a7 < 0x1000 )
  {
    v22 = a7;
  }
  v509 = v22;
  if ( v12 > v17 - 12 )
  {
    goto LABEL_738;
  }
  while ( 2 )
  {
    v23 = *(unsigned int *)(v13 + 262172);
    v24 = *(_QWORD **)(v13 + 262152);
    v25 = *(unsigned int *)(v13 + 262168);
    v477 = (_DWORD)v18 - (_DWORD)v19;
    v26 = v25 + (_DWORD)v18 - (_DWORD)v24;
    v495 = *(_QWORD *)(v13 + 262184);
    v515 = 3;
    v474 = v24;
    v463 = *(_DWORD *)(v13 + 262168);
    v451 = v26;
    v483 = *(_DWORD *)(v13 + 262172);
    if ( (int)v23 + 0x10000 <= v26 )
    {
      v27 = v26 - 0xFFFF;
      v28 = 0;
      v448 = v26 - 0xFFFF;
    }
    else
    {
      v27 = *(_DWORD *)(v13 + 262172);
      v448 = v27;
      v28 = 1;
    }
    v29 = *(_QWORD *)(v13 + 262160);
    v30 = v18->m128i_i32[0];
    v505 = v29 + v25 - v23;
    v31 = 0;
    v32 = 0;
    v453 = 0;
    v501 = 0LL;
    v439 = 0;
    v33 = *(_DWORD *)(v13 + 262176);
    v472 = v29;
    v467 = a6;
    v444 = v30;
    v460 = 0;
    if ( v33 < v26 )
    {
      v34 = (_DWORD *)((char *)v24 + v33 - (unsigned __int64)*(unsigned int *)(v13 + 262168));
      do
      {
        v35 = (unsigned __int64)(unsigned int)(-1640531535 * *v34) >> 17;
        v36 = v33 - *(_DWORD *)(v13 + 4 * v35);
        if ( v36 > 0xFFFF )
        {
          LOWORD(v36) = -1;
        }
        v34 = (_DWORD *)((char *)v34 + 1);
        *(_WORD *)(v13 + 2LL * (unsigned __int16)v33 + 0x20000) = v36;
        *(_DWORD *)(v13 + 4 * v35) = v33++;
      }
      while ( v33 < v26 );
      v27 = v448;
      v32 = 0;
      v30 = v444;
      LODWORD(v23) = v483;
    }
    v37 = v470;
    *(_DWORD *)(v13 + 262176) = v26;
    v38 = (unsigned __int64)(unsigned int)(-1640531535 * *v470) >> 17;
    v489 = v38;
    v39 = *(_DWORD *)(v13 + 4 * v38);
    v456 = v39;
    if ( v39 >= v27 )
    {
      v40 = v463;
      while ( 1 )
      {
        v41 = v32;
        v465 = v32;
        if ( v467 <= 0 )
        {
LABEL_157:
          v20 = v488;
          v38 = v489;
          v37 = v470;
          goto LABEL_158;
        }
        --v467;
        if ( a11 )
        {
          if ( v26 - v39 < 8 )
          {
            break;
          }
        }
        if ( v39 < v40 )
        {
          v53 = (_DWORD *)(v29 + v39 - (unsigned int)v23);
          if ( v39 > v40 - 4 || *v53 != v30 )
          {
            break;
          }
          v54 = (_QWORD *)((char *)v470 + v40 - v39);
          v55 = v470 + 1;
          if ( (unsigned __int64)v54 > v471 )
          {
            v54 = (_QWORD *)v471;
          }
          v56 = v470 + 1;
          v57 = v53 + 1;
          if ( v55 >= (_QWORD *)((char *)v54 - 7) )
          {
            while ( v56 < (_QWORD *)((char *)v54 - 7) )
            {
              if ( *v57 != *v56 )
              {
                __asm { tzcnt   rax, r9 }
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
              v56 = v470 + 3;
              goto LABEL_57;
            }
            __asm { tzcnt   rcx, r10 }
            v60 = (unsigned int)_RCX >> 3;
          }
LABEL_69:
          v51 = v60 + 4;
          v63 = (_QWORD *)((char *)v470 + (int)(v60 + 4));
          if ( v63 == v54 && (unsigned __int64)v54 < v471 )
          {
            v64 = v24;
            v65 = (_QWORD *)((char *)v470 + v51);
            if ( (unsigned __int64)v63 >= v471 - 7 )
            {
              goto LABEL_74;
            }
            if ( *v63 != *v24 )
            {
              __asm { tzcnt   rcx, rcx }
              v69 = (unsigned int)_RCX >> 3;
            }
            else
            {
              v65 = v63 + 1;
              v64 = v24 + 1;
LABEL_74:
              while ( (unsigned __int64)v65 < v471 - 7 )
              {
                if ( *v65 != *v64 )
                {
                  __asm { tzcnt   rax, r8 }
                  v69 = ((unsigned int)_RAX >> 3) - (_DWORD)v63 + (_DWORD)v65;
                  goto LABEL_89;
                }
                ++v65;
                ++v64;
              }
              if ( (unsigned __int64)v65 < v471 - 3 && *(_DWORD *)v64 == *(_DWORD *)v65 )
              {
                v65 = (_QWORD *)((char *)v65 + 4);
                v64 = (_QWORD *)((char *)v64 + 4);
              }
              if ( (unsigned __int64)v65 < v471 - 1 && *(_WORD *)v64 == *(_WORD *)v65 )
              {
                v65 = (_QWORD *)((char *)v65 + 2);
                v64 = (_QWORD *)((char *)v64 + 2);
              }
              if ( (unsigned __int64)v65 < v471 && *(_BYTE *)v64 == *(_BYTE *)v65 )
              {
                LODWORD(v65) = (_DWORD)v65 + 1;
              }
              v69 = (_DWORD)v65 - (_DWORD)v63;
            }
LABEL_89:
            v51 += v69;
          }
          v52 = v51 == v515;
          if ( v51 <= v515 )
          {
            goto LABEL_93;
          }
          v515 = v51;
          v439 = v26 - v39;
        }
        else
        {
          v42 = (_DWORD *)((char *)v24 + v39 - v40);
          if ( *(_WORD *)((char *)v470 + v515 - 1) != *(_WORD *)((char *)v42 + v515 - 1) || *v42 != v30 )
          {
            break;
          }
          v43 = v470 + 1;
          v44 = v42 + 1;
          v45 = v470 + 1;
          if ( (unsigned __int64)(v470 + 1) >= v471 - 7 )
          {
            while ( (unsigned __int64)v45 < v471 - 7 )
            {
              if ( *v44 != *v45 )
              {
                __asm { tzcnt   rax, r8 }
                v48 = ((unsigned int)_RAX >> 3) - (_DWORD)v43 + (_DWORD)v45;
                goto LABEL_44;
              }
              ++v45;
LABEL_32:
              ++v44;
            }
            if ( (unsigned __int64)v45 < v471 - 3 && *(_DWORD *)v44 == *(_DWORD *)v45 )
            {
              v45 = (_QWORD *)((char *)v45 + 4);
              v44 = (_QWORD *)((char *)v44 + 4);
            }
            if ( (unsigned __int64)v45 < v471 - 1 && *(_WORD *)v44 == *(_WORD *)v45 )
            {
              v45 = (_QWORD *)((char *)v45 + 2);
              v44 = (_QWORD *)((char *)v44 + 2);
            }
            if ( (unsigned __int64)v45 < v471 && *(_BYTE *)v44 == *(_BYTE *)v45 )
            {
              LODWORD(v45) = (_DWORD)v45 + 1;
            }
            v48 = (_DWORD)v45 - (_DWORD)v43;
          }
          else
          {
            if ( *v44 == *v43 )
            {
              v45 = v470 + 3;
              goto LABEL_32;
            }
            __asm { tzcnt   rcx, r8 }
            v48 = (unsigned int)_RCX >> 3;
          }
LABEL_44:
          v51 = v48 + 4;
          v52 = v48 + 4 == v515;
          if ( (int)(v48 + 4) <= v515 )
          {
            goto LABEL_93;
          }
          v515 = v48 + 4;
          v439 = v26 - v39;
        }
LABEL_95:
        if ( v39 + v51 > v26 || (v71 = v51 - 3, v72 = 0, v73 = 1, v74 = 16, v71 <= 0) )
        {
LABEL_108:
          v82 = v453;
          goto LABEL_109;
        }
        v75 = v453;
        do
        {
          v76 = v74++;
          v77 = v76 >> 4;
          v78 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v39 + v72) + 0x20000);
          v79 = v78 <= v73;
          v80 = v78;
          if ( v78 <= v73 )
          {
            v80 = v73;
          }
          else
          {
            v74 = 16;
          }
          v81 = v72;
          v73 = v80;
          if ( v79 )
          {
            v81 = v75;
          }
          v72 += v77;
          v75 = v81;
        }
        while ( v72 < v71 );
        v39 = v456;
        v40 = v463;
        v82 = v81;
        v26 = v451;
        v453 = v81;
        if ( v80 > 1 )
        {
          v31 = v439;
          if ( v80 > v456 )
          {
            goto LABEL_156;
          }
          v39 = v456 - v80;
          goto LABEL_117;
        }
        v41 = v465;
LABEL_109:
        v83 = v28;
        if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v39 + 0x20000) != 1 || v82 )
        {
          goto LABEL_115;
        }
        v84 = v39 - 1;
        if ( v460 )
        {
          v460 = v41;
          if ( v41 != 2 )
          {
            goto LABEL_115;
          }
        }
        else
        {
          if ( (_BYTE)v444 != HIBYTE(v444) || (unsigned __int16)v444 != HIWORD(v444) )
          {
            v460 = 1;
LABEL_115:
            v31 = v439;
            v26 = v451;
            v86 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v39 + v82) + 0x20000);
            goto LABEL_116;
          }
          v460 = 2;
          v85 = LZ4HC_countPattern(v470 + 1, v471, v444);
          LOWORD(v82) = v453;
          v83 = v28;
          v501 = v85 + 4LL;
        }
        if ( v84 < v448 || v40 - v84 - 1 < 3 )
        {
          goto LABEL_115;
        }
        v28 = v83;
        if ( v84 >= v40 )
        {
          v88 = (unsigned __int64)v474 + v84 - v40;
          v87 = 0;
        }
        else
        {
          v87 = 1;
          v88 = v472 + v84 - v483;
        }
        if ( *(_DWORD *)v88 != v444 )
        {
          goto LABEL_115;
        }
        v89 = v471;
        if ( v87 )
        {
          v89 = v505;
        }
        v91 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v88 + 4), v89, v444) + 4LL;
        if ( v87 )
        {
          if ( v91 + v88 == v90 )
          {
            v92 = v444;
            v93 = 8 * (v91 & 3);
            if ( v93 )
            {
              v92 = __ROL4__(v444, v93);
            }
            v91 += (unsigned int)LZ4HC_countPattern(v474, v471, v92);
          }
          v94 = v472;
        }
        else
        {
          v94 = (unsigned __int64)v474;
        }
        v95 = LZ4HC_reverseCountPattern(v88, v94, v444);
        v96 = v474;
        v97 = v95;
        if ( !v87 && (_QWORD *)(v88 - v95) == v474 && v483 < v40 )
        {
          v98 = v444;
          v99 = 8LL * (-v95 & 3);
          if ( v99 )
          {
            v98 = __ROL4__(v444, v99);
          }
          v100 = LZ4HC_reverseCountPattern(v505, v472, v98);
          v97 = v100 + v101;
          v96 = v474;
        }
        v102 = v84 - v97;
        v39 = v448;
        if ( v102 > v448 )
        {
          v39 = v102;
        }
        v103 = v91 + v84 - v39;
        if ( v103 < v501 || v91 > v501 )
        {
          if ( v40 - v39 - 1 >= 3 )
          {
            v104 = v501;
            if ( v103 < v501 )
            {
              v104 = v91 + v84 - v39;
            }
            v31 = v439;
            if ( v515 >= v104 )
            {
              v26 = v451;
            }
            else
            {
              if ( (unsigned __int64)v470 + v40 - (unsigned __int64)v39 - (_QWORD)v96 > 0xFFFF )
              {
                goto LABEL_156;
              }
              v26 = v451;
              v31 = v451 - v39;
              v515 = v104;
              v439 = v451 - v39;
            }
            v86 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v39 + 0x20000);
            if ( v86 > v39 )
            {
LABEL_156:
              v27 = v448;
              goto LABEL_157;
            }
LABEL_116:
            v39 -= v86;
LABEL_117:
            v456 = v39;
            goto LABEL_118;
          }
          v39 = v40;
          v31 = v439;
          v26 = v451;
          v456 = v40;
        }
        else
        {
          v31 = v439;
          v26 = v451;
          v39 = v91 + v84 - v501;
          v456 = v39;
          if ( v40 - v39 - 1 < 3 )
          {
            v39 = v40;
            v456 = v40;
          }
        }
LABEL_118:
        v27 = v448;
        v24 = v474;
        LODWORD(v23) = v483;
        v32 = v460;
        v29 = v472;
        if ( v39 < v448 )
        {
          goto LABEL_157;
        }
        v30 = v444;
      }
      v52 = v515 == 0;
LABEL_93:
      if ( !v52 )
      {
        goto LABEL_108;
      }
      v51 = v515;
      goto LABEL_95;
    }
LABEL_158:
    v14 = 0;
    if ( a10 == 1 )
    {
      v105 = v467;
      if ( v467 > 0 )
      {
        if ( v28 )
        {
          v106 = *(_DWORD *)(v495 + 4 * v38);
          v107 = *(_QWORD *)(v495 + 262152);
          v108 = *(unsigned int *)(v495 + 262168);
          v109 = v108 + *(_QWORD *)(v495 + 0x40000) - v107;
          v110 = v27 + v106 - v109;
          v111 = v451 - v110;
          if ( v451 - v110 <= 0xFFFF )
          {
            do
            {
              v468 = v105 - 1;
              if ( !v105 )
              {
                break;
              }
              v112 = (_DWORD *)(v106 + v107 - v108);
              if ( *v112 == v444 )
              {
                v113 = v37 + 1;
                v114 = v37 + 1;
                v115 = (unsigned __int64)v37 + v109 - v106;
                if ( v115 > v471 )
                {
                  v115 = v471;
                }
                v116 = v112 + 1;
                if ( (unsigned __int64)v113 >= v115 - 7 )
                {
                  while ( (unsigned __int64)v114 < v115 - 7 )
                  {
                    if ( *v116 != *v114 )
                    {
                      __asm { tzcnt   rax, r9 }
                      v119 = ((unsigned int)_RAX >> 3) - (_DWORD)v113 + (_DWORD)v114;
                      goto LABEL_186;
                    }
                    ++v114;
LABEL_174:
                    ++v116;
                  }
                  if ( (unsigned __int64)v114 < v115 - 3 && *(_DWORD *)v116 == *(_DWORD *)v114 )
                  {
                    v114 = (_QWORD *)((char *)v114 + 4);
                    v116 = (_QWORD *)((char *)v116 + 4);
                  }
                  if ( (unsigned __int64)v114 < v115 - 1 && *(_WORD *)v116 == *(_WORD *)v114 )
                  {
                    v114 = (_QWORD *)((char *)v114 + 2);
                    v116 = (_QWORD *)((char *)v116 + 2);
                  }
                  if ( (unsigned __int64)v114 < v115 && *(_BYTE *)v116 == *(_BYTE *)v114 )
                  {
                    LODWORD(v114) = (_DWORD)v114 + 1;
                  }
                  v119 = (_DWORD)v114 - (_DWORD)v113;
                }
                else
                {
                  if ( *v116 == *v113 )
                  {
                    v114 = v113 + 1;
                    goto LABEL_174;
                  }
                  __asm { tzcnt   rcx, r9 }
                  v119 = (unsigned int)_RCX >> 3;
                }
LABEL_186:
                v122 = v119 + 4;
                if ( v122 <= v515 )
                {
                  v31 = v439;
                }
                else
                {
                  v515 = v122;
                  v31 = v111;
                  v439 = v111;
                }
              }
              v37 = v470;
              v123 = *(unsigned __int16 *)(v495 + 2LL * (unsigned __int16)v106 + 0x20000);
              v110 -= v123;
              v106 -= v123;
              v105 = v468;
              v111 = v451 - v110;
            }
            while ( v451 - v110 <= 0xFFFF );
            v20 = v488;
          }
          v14 = 0;
        }
      }
    }
    v124 = v515;
    if ( v515 > 3 )
    {
      if ( a11 )
      {
        if ( v515 <= 36 && v515 > 18 )
        {
          v124 = 18;
        }
        v515 = v124;
      }
      v508 = __PAIR64__(v124, v31);
    }
    else
    {
      v508 = 0LL;
      v124 = 0;
      v515 = 0;
      v439 = 0;
    }
    v125 = HIDWORD(v508);
    if ( !HIDWORD(v508) )
    {
      v18 = (const __m128i *)((char *)v470 + 1);
      v470 = (_DWORD *)((char *)v470 + 1);
      goto LABEL_674;
    }
    v126 = SHIDWORD(v508);
    if ( SHIDWORD(v508) > v509 )
    {
      v127 = v20;
      v19 = v487;
      v128 = v20;
      v129 = v20;
      v130 = (char *)v470 - (char *)v487;
      v131 = (__m128i *)(v20 + 1);
      if ( a8 && (unsigned __int64)&v131->m128i_u64[1] + v130 / 0xFFuLL + v130 > v498 )
      {
        LOWORD(v140) = v439;
        goto LABEL_709;
      }
      if ( (unsigned __int64)v130 < 0xF )
      {
        *v128 = 16 * v130;
      }
      else
      {
        v132 = v130 - 15;
        *v128 = -16;
        if ( (unsigned __int64)(v130 - 15) >= 0xFF )
        {
          v133 = v132 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v133) = -1;
          memset_0(v131, SDWORD2(v133), v132 / 0xFF);
          v126 = SHIDWORD(v508);
          v131 = (__m128i *)((char *)v131 + v132 / 0xFF);
          v19 = v487;
          v129 = v128;
          LOBYTE(v132) = v132 / 0xFF + v132;
        }
        v131->m128i_i8[0] = v132;
        v131 = (__m128i *)((char *)v131 + 1);
      }
      v134 = (__m128i *)((char *)v131 + v130);
      v135 = v19;
      if ( (unsigned __int64)((char *)v131 - (char *)v19 + 31) > 0x3E )
      {
        v136 = (char *)v470 - (char *)v487;
        if ( v130 >= 32 )
        {
          v137 = (char *)v19 - (char *)v131;
          do
          {
            v136 -= 32LL;
            v138 = _mm_loadu_si128(v135);
            v135 += 2;
            v131[1] = _mm_loadu_si128((__m128i *)((char *)v131 + v137 + 16));
            *v131 = v138;
            v131 += 2;
          }
          while ( v136 >= 32 );
        }
      }
      if ( v131 < v134 )
      {
        v139 = (char *)v135 - (char *)v131;
        do
        {
          v131->m128i_i64[0] = *(__int64 *)((char *)v131->m128i_i64 + v139);
          v131 = (__m128i *)((char *)v131 + 8);
        }
        while ( v131 < v134 );
      }
      v20 = &v134->m128i_i8[2];
      LOWORD(v140) = v439;
      v141 = v126 - 4;
      v134->m128i_i16[0] = v439;
      v488 = &v134->m128i_i8[2];
      if ( !a8 || (unsigned __int64)&v20[v141 / 0xFF + 6] <= v498 )
      {
        v142 = *v129;
        if ( v141 < 0xF )
        {
          *v128 = v141 + v142;
        }
        else
        {
          v143 = v126 - 19;
          *v128 = v142 + 15;
          if ( (unsigned __int64)(v126 - 19) >= 0x1FE )
          {
            v144 = v143 / 0x1FE;
            v143 %= 0x1FEuLL;
            do
            {
              *v20 = -1;
              v145 = v20 + 1;
              *v145 = -1;
              v20 = v145 + 1;
              --v144;
            }
            while ( v144 );
          }
          if ( v143 >= 0xFF )
          {
            LOBYTE(v143) = v143 + 1;
            *v20++ = -1;
          }
          *v20++ = v143;
          v488 = v20;
        }
        v18 = (const __m128i *)((char *)v470 + v126);
        v470 = v18;
        v19 = v18;
        v487 = v18;
        v14 = 0;
        goto LABEL_675;
      }
LABEL_709:
      if ( a8 == 2 )
      {
        v415 = v470;
        v21 = v498;
        v416 = (char *)v470 - (char *)v19;
        v20 = v127;
        v417 = ((char *)v470 - (char *)v19 + 240) / 0xFFuLL + (char *)v470 - (char *)v19 + 1;
        if ( (unsigned __int64)&v127[v417] <= v498 - 3 )
        {
          if ( (int)v125 > 255 * (v498 - 3 - v417 - (unsigned __int64)v127) + 18 )
          {
            LODWORD(v125) = 255 * (v498 - 3 - v417 - (_DWORD)v127) + 18;
          }
          if ( (__int64)(v498 + (int)v125 - v417 - (_QWORD)v127 + 2) >= 12 )
          {
            v418 = (__m128i *)(v127 + 1);
            if ( (unsigned __int64)v416 < 0xF )
            {
              *v127 = 16 * v416;
            }
            else
            {
              v419 = v416 - 15;
              *v127 = -16;
              if ( (unsigned __int64)(v416 - 15) >= 0xFF )
              {
                v420 = v419 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v420) = -1;
                memset_0(v127 + 1, SDWORD2(v420), v419 / 0xFF);
                v19 = v487;
                v418 = (__m128i *)((char *)v418 + v419 / 0xFF);
                v415 = v470;
                v21 = v498;
                LOWORD(v140) = v439;
                LOBYTE(v419) = v419 / 0xFF + v419;
              }
              v418->m128i_i8[0] = v419;
              v418 = (__m128i *)((char *)v418 + 1);
            }
            v421 = (__m128i *)((char *)v418 + v416);
            v422 = v418;
            if ( (unsigned __int64)((char *)v418 - (char *)v19 + 31) > 0x3E )
            {
              v423 = v416;
              if ( v416 >= 32 )
              {
                v424 = (char *)v19 - (char *)v418;
                do
                {
                  v423 -= 32LL;
                  v425 = _mm_loadu_si128(v19);
                  v19 += 2;
                  v422[1] = _mm_loadu_si128((__m128i *)((char *)v422 + v424 + 16));
                  *v422 = v425;
                  v422 += 2;
                }
                while ( v423 >= 32 );
              }
            }
            if ( v422 < v421 )
            {
              v426 = (char *)((char *)v19 - (char *)v422);
              do
              {
                v422->m128i_i64[0] = *(__int64 *)((char *)v422->m128i_i64 + (_QWORD)v426);
                v422 = (__m128i *)((char *)v422 + 8);
              }
              while ( v422 < v421 );
            }
            v427 = (__int16 *)((char *)v418->m128i_i16 + v416);
            v428 = (int)v125 - 4LL;
            *v427 = v140;
            v20 = (__int8 *)(v427 + 1);
            v429 = *v127;
            if ( v428 < 0xF )
            {
              *v127 = v428 + v429;
            }
            else
            {
              v430 = (int)v125 - 19LL;
              *v127 = v429 + 15;
              if ( v430 >= 0x1FE )
              {
                v431 = v430 / 0x1FE;
                v430 %= 0x1FEuLL;
                do
                {
                  *v20 = -1;
                  v432 = v20 + 1;
                  *v432 = -1;
                  v20 = v432 + 1;
                  --v431;
                }
                while ( v431 );
              }
              if ( v430 >= 0xFF )
              {
                LOBYTE(v430) = v430 + 1;
                *v20++ = -1;
              }
              *v20++ = v430;
            }
            v19 = (const __m128i *)((char *)v415 + (int)v125);
            v487 = v19;
          }
        }
        v14 = 0;
        goto LABEL_737;
      }
      v14 = 0;
      goto LABEL_751;
    }
    v146 = P;
    v147 = 4LL;
    v148 = v477;
    v149 = P + 1;
    do
    {
      v150 = v148;
      if ( v148 >= 15 )
      {
        v150 = v148
             + ((int)((unsigned __int64)(2155905153LL * (v148 - 15)) >> 32) >> 7)
             + ((unsigned int)((unsigned __int64)(2155905153LL * (v148 - 15)) >> 32) >> 31)
             + 1;
      }
      v149[2] = v148++;
      v149[1] = 1;
      *v149 = 0;
      *(v149 - 1) = v150;
      v149 += 4;
      --v147;
    }
    while ( v147 );
    v151 = 4;
    v152 = v124;
    if ( v124 >= 4LL )
    {
      v153 = P + 17;
      v154 = v124 - 3LL;
      do
      {
        v155 = v477;
        if ( v477 >= 15 )
        {
          v155 = v477
               + ((int)((unsigned __int64)(2155905153LL * (v477 - 15)) >> 32) >> 7)
               + ((unsigned int)((unsigned __int64)(2155905153LL * (v477 - 15)) >> 32) >> 31)
               + 1;
        }
        v156 = v155 + 3;
        if ( v151 >= 19 )
        {
          v156 += (v151 - 19) / 255 + 1;
        }
        v153[1] = v151++;
        *v153 = v439;
        v153[2] = v477;
        *(v153 - 1) = v156;
        v153 += 4;
        --v154;
      }
      while ( v154 );
      v124 = v515;
    }
    v157 = 4 * v152;
    v158 = 1;
    v159 = &P[v157 + 5];
    do
    {
      v159[2] = v158;
      v159[1] = 1;
      *v159 = 0;
      v160 = v158 + P[v157];
      ++v158;
      *(v159 - 1) = v160;
      v159 += 4;
    }
    while ( v158 <= 3 );
    v469 = 1;
    v161 = 1LL;
    v506 = 1LL;
    v162 = 1;
    if ( v124 <= 1 )
    {
      goto LABEL_667;
    }
    do
    {
      v163 = (_DWORD *)((char *)v470 + v162);
      v475 = v163;
      if ( (unsigned __int64)v163 > v510 )
      {
        break;
      }
      v496 = &v146[4 * v161];
      v164 = v146[4 * v161 + 4];
      v165 = *v496;
      if ( a9 )
      {
        if ( v164 <= v165 && v146[4 * v506 + 16] < v165 + 3 )
        {
          goto LABEL_666;
        }
      }
      else if ( v164 <= v165 )
      {
        goto LABEL_666;
      }
      v166 = *(unsigned int *)(a1 + 262168);
      v167 = *(_QWORD **)(a1 + 262152);
      v168 = *(unsigned int *)(a1 + 262172);
      v169 = (_DWORD)v163 + *(_DWORD *)(a1 + 262168) - (_DWORD)v167;
      v502 = *(_QWORD *)(a1 + 262184);
      v473 = v167;
      v170 = v168 + 0x10000;
      v452 = *(_DWORD *)(a1 + 262168);
      v476 = *(_DWORD *)(a1 + 262172);
      v464 = v169;
      if ( !a9 )
      {
        v269 = v124 - v162;
        v497 = v269;
        v443 = v269;
        if ( v170 <= v169 )
        {
          v270 = v169 - 0xFFFF;
          v271 = 0;
        }
        else
        {
          v270 = *(_DWORD *)(a1 + 262172);
          v271 = 1;
        }
        v272 = *(_QWORD *)(a1 + 262160);
        v485 = a6;
        v273 = *v163;
        v504 = v272 + v166 - v168;
        v274 = 0;
        v275 = 0;
        v455 = 0;
        v491 = 0LL;
        v441 = 0;
        v459 = v270;
        v494 = v272;
        v462 = v273;
        v276 = *(_DWORD *)(a1 + 262176);
        v450 = 0;
        if ( v276 < v169 )
        {
          v277 = (_DWORD *)((char *)v167 + v276 - v166);
          do
          {
            v278 = (unsigned __int64)(unsigned int)(-1640531535 * *v277) >> 17;
            v279 = v276 - *(_DWORD *)(a1 + 4 * v278);
            if ( v279 > 0xFFFF )
            {
              LOWORD(v279) = -1;
            }
            v277 = (_DWORD *)((char *)v277 + 1);
            *(_WORD *)(a1 + 2LL * (unsigned __int16)v276 + 0x20000) = v279;
            *(_DWORD *)(a1 + 4 * v278) = v276++;
          }
          while ( v276 < v169 );
          v275 = 0;
          v272 = v494;
        }
        *(_DWORD *)(a1 + 262176) = v169;
        v280 = (unsigned __int64)(-1640531535 * *v475) >> 17;
        v507 = v280;
        v281 = *(_DWORD *)(a1 + 4 * v280);
        v447 = v281;
        if ( v281 < v270 )
        {
          v343 = 0;
          goto LABEL_591;
        }
        while ( 1 )
        {
          v479 = v275;
          if ( v485 <= 0 )
          {
LABEL_588:
            v343 = v441;
LABEL_589:
            v20 = v488;
            v280 = v507;
LABEL_591:
            v14 = 0;
            if ( a10 == 1 )
            {
              v345 = v485;
              if ( v485 > 0 )
              {
                if ( v271 )
                {
                  v346 = *(unsigned int *)(v502 + 262168);
                  v347 = *(_DWORD *)(v502 + 4 * v280);
                  v348 = v346 + *(_QWORD *)(v502 + 0x40000) - *(_QWORD *)(v502 + 262152);
                  v349 = v459 + v347 - v348;
                  v350 = v464 - v349;
                  if ( v464 - v349 <= 0xFFFF )
                  {
                    do
                    {
                      v486 = v345 - 1;
                      if ( !v345 )
                      {
                        break;
                      }
                      v351 = (_DWORD *)(*(_QWORD *)(v502 + 262152) + v347 - v346);
                      if ( *v351 == v462 )
                      {
                        v352 = (unsigned __int64)v475 + v348 - v347;
                        if ( v352 > v471 )
                        {
                          v352 = v471;
                        }
                        v353 = v475 + 1;
                        v354 = v351 + 1;
                        v355 = v475 + 1;
                        if ( (unsigned __int64)(v475 + 1) >= v352 - 7 )
                        {
                          while ( (unsigned __int64)v355 < v352 - 7 )
                          {
                            if ( *v354 != *v355 )
                            {
                              __asm { tzcnt   rax, r9 }
                              v358 = ((unsigned int)_RAX >> 3) - (_DWORD)v353 + (_DWORD)v355;
                              goto LABEL_618;
                            }
                            ++v355;
LABEL_606:
                            ++v354;
                          }
                          if ( (unsigned __int64)v355 < v352 - 3 && *(_DWORD *)v354 == *(_DWORD *)v355 )
                          {
                            v355 = (_QWORD *)((char *)v355 + 4);
                            v354 = (_QWORD *)((char *)v354 + 4);
                          }
                          if ( (unsigned __int64)v355 < v352 - 1 && *(_WORD *)v354 == *(_WORD *)v355 )
                          {
                            v355 = (_QWORD *)((char *)v355 + 2);
                            v354 = (_QWORD *)((char *)v354 + 2);
                          }
                          if ( (unsigned __int64)v355 < v352 && *(_BYTE *)v354 == *(_BYTE *)v355 )
                          {
                            LODWORD(v355) = (_DWORD)v355 + 1;
                          }
                          v358 = (_DWORD)v355 - (_DWORD)v353;
                        }
                        else
                        {
                          if ( *v354 == *v353 )
                          {
                            v355 = v475 + 3;
                            goto LABEL_606;
                          }
                          __asm { tzcnt   rcx, r9 }
                          v358 = (unsigned int)_RCX >> 3;
                        }
LABEL_618:
                        v269 = v443;
                        v361 = v358 + 4;
                        if ( v361 > v443 )
                        {
                          v269 = v361;
                          v443 = v361;
                          v441 = v350;
                        }
                      }
                      v362 = *(unsigned __int16 *)(v502 + 2LL * (unsigned __int16)v347 + 0x20000);
                      v349 -= v362;
                      v347 -= v362;
                      v345 = v486;
                      v350 = v464 - v349;
                    }
                    while ( v464 - v349 <= 0xFFFF );
                    v20 = v488;
                    v343 = v441;
                  }
                  v14 = 0;
                }
              }
            }
            if ( v269 > v497 )
            {
              if ( a11 && v269 <= 36 && v269 > 18 )
              {
                v269 = 18;
              }
              v268 = __PAIR64__(v269, v343);
            }
            else
            {
              v268 = 0LL;
            }
            goto LABEL_629;
          }
          v282 = 0;
          --v485;
          if ( !a11 || v169 - v281 >= 8 )
          {
            if ( v281 < v452 )
            {
              v292 = (_DWORD *)(v272 + v281 - v476);
              if ( v281 > v452 - 4 || *v292 != v462 )
              {
                goto LABEL_528;
              }
              v293 = (_QWORD *)((char *)v475 + v452 - v281);
              v294 = v475 + 1;
              if ( (unsigned __int64)v293 > v471 )
              {
                v293 = (_QWORD *)v471;
              }
              v295 = v475 + 1;
              v296 = v292 + 1;
              if ( v294 >= (_QWORD *)((char *)v293 - 7) )
              {
                while ( 1 )
                {
                  if ( v295 >= (_DWORD *)((char *)v293 - 7) )
                  {
                    if ( v295 < (_DWORD *)((char *)v293 - 3) && *v296 == *v295 )
                    {
                      ++v295;
                      ++v296;
                    }
                    if ( v295 < (_DWORD *)((char *)v293 - 1) && *(_WORD *)v296 == *(_WORD *)v295 )
                    {
                      v295 = (_DWORD *)((char *)v295 + 2);
                      v296 = (_DWORD *)((char *)v296 + 2);
                    }
                    if ( v295 < (_DWORD *)v293 && *(_BYTE *)v296 == *(_BYTE *)v295 )
                    {
                      LODWORD(v295) = (_DWORD)v295 + 1;
                    }
                    v299 = (_DWORD)v295 - (_DWORD)v294;
                    goto LABEL_504;
                  }
                  if ( *(_QWORD *)v296 != *(_QWORD *)v295 )
                  {
                    break;
                  }
                  v295 += 2;
LABEL_492:
                  v296 += 2;
                }
                __asm { tzcnt   rax, r8 }
                v299 = ((unsigned int)_RAX >> 3) - (_DWORD)v294 + (_DWORD)v295;
              }
              else
              {
                if ( *(_QWORD *)v296 == *v294 )
                {
                  v295 = v475 + 3;
                  goto LABEL_492;
                }
                __asm { tzcnt   rcx, r8 }
                v299 = (unsigned int)_RCX >> 3;
              }
LABEL_504:
              v282 = v299 + 4;
              v302 = (_QWORD *)((char *)v475 + (int)(v299 + 4));
              if ( v302 == v293 && (unsigned __int64)v293 < v471 )
              {
                v303 = v167;
                v304 = (_QWORD *)((char *)v475 + (int)(v299 + 4));
                if ( (unsigned __int64)v302 >= v471 - 7 )
                {
                  goto LABEL_509;
                }
                if ( *v302 != *v167 )
                {
                  __asm { tzcnt   rcx, rcx }
                  v308 = (unsigned int)_RCX >> 3;
                  goto LABEL_524;
                }
                v304 = v302 + 1;
                v303 = v167 + 1;
LABEL_509:
                while ( (unsigned __int64)v304 < v471 - 7 )
                {
                  if ( *v303 != *v304 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v308 = ((unsigned int)_RAX >> 3) - (_DWORD)v302 + (_DWORD)v304;
                    goto LABEL_524;
                  }
                  ++v304;
                  ++v303;
                }
                if ( (unsigned __int64)v304 < v471 - 3 && *(_DWORD *)v303 == *(_DWORD *)v304 )
                {
                  v304 = (_QWORD *)((char *)v304 + 4);
                  v303 = (_QWORD *)((char *)v303 + 4);
                }
                if ( (unsigned __int64)v304 < v471 - 1 && *(_WORD *)v303 == *(_WORD *)v304 )
                {
                  v304 = (_QWORD *)((char *)v304 + 2);
                  v303 = (_QWORD *)((char *)v303 + 2);
                }
                if ( (unsigned __int64)v304 < v471 && *(_BYTE *)v303 == *(_BYTE *)v304 )
                {
                  LODWORD(v304) = (_DWORD)v304 + 1;
                }
                v308 = (_DWORD)v304 - (_DWORD)v302;
LABEL_524:
                v282 += v308;
              }
            }
            else
            {
              v283 = (_DWORD *)((char *)v167 + v281 - v452);
              if ( *(_WORD *)((char *)v475 + v269 - 1) != *(_WORD *)((char *)v283 + v269 - 1) || *v283 != v462 )
              {
                goto LABEL_528;
              }
              v284 = v475 + 1;
              v285 = v283 + 1;
              v286 = v475 + 1;
              if ( (unsigned __int64)(v475 + 1) >= v471 - 7 )
              {
                while ( (unsigned __int64)v286 < v471 - 7 )
                {
                  if ( *v285 != *v286 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v289 = ((unsigned int)_RAX >> 3) - (_DWORD)v284 + (_DWORD)v286;
                    goto LABEL_480;
                  }
                  ++v286;
LABEL_468:
                  ++v285;
                }
                if ( (unsigned __int64)v286 < v471 - 3 && *(_DWORD *)v285 == *(_DWORD *)v286 )
                {
                  v286 = (_QWORD *)((char *)v286 + 4);
                  v285 = (_QWORD *)((char *)v285 + 4);
                }
                if ( (unsigned __int64)v286 < v471 - 1 && *(_WORD *)v285 == *(_WORD *)v286 )
                {
                  v286 = (_QWORD *)((char *)v286 + 2);
                  v285 = (_QWORD *)((char *)v285 + 2);
                }
                if ( (unsigned __int64)v286 < v471 && *(_BYTE *)v285 == *(_BYTE *)v286 )
                {
                  LODWORD(v286) = (_DWORD)v286 + 1;
                }
                v289 = (_DWORD)v286 - (_DWORD)v284;
              }
              else
              {
                if ( *v285 == *v284 )
                {
                  v286 = v475 + 3;
                  goto LABEL_468;
                }
                __asm { tzcnt   rcx, r8 }
                v289 = (unsigned int)_RCX >> 3;
              }
LABEL_480:
              v282 = v289 + 4;
            }
            v269 = v443;
            if ( v282 > v443 )
            {
              v443 = v282;
              v441 = v169 - v281;
              v269 = v282;
              v169 = v464;
              goto LABEL_529;
            }
            v274 = v441;
          }
LABEL_528:
          if ( v282 != v269 )
          {
            goto LABEL_543;
          }
LABEL_529:
          if ( v281 + v269 > v169 )
          {
            v274 = v441;
LABEL_543:
            v310 = v455;
            goto LABEL_544;
          }
          v310 = v455;
          v311 = v269 - 3;
          v312 = 1;
          v313 = 0;
          v314 = 16;
          if ( v311 <= 0 )
          {
            v281 = v447;
          }
          else
          {
            do
            {
              v315 = v314++;
              v316 = v315 >> 4;
              v317 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v447 + v313) + 0x20000);
              v318 = v317 <= v312;
              v319 = v317;
              if ( v317 <= v312 )
              {
                v319 = v312;
              }
              else
              {
                v314 = 16;
              }
              v320 = v313;
              v312 = v319;
              if ( v318 )
              {
                v320 = v310;
              }
              v313 += v316;
              v310 = v320;
            }
            while ( v313 < v311 );
            v281 = v447;
            v455 = v320;
            if ( v319 > 1 )
            {
              v269 = v443;
              if ( v319 > v447 )
              {
                goto LABEL_588;
              }
              v274 = v441;
              v281 = v447 - v319;
              goto LABEL_585;
            }
          }
          v274 = v441;
LABEL_544:
          v321 = v274;
          v322 = v271;
          if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v281 + 0x20000) != 1 || v310 )
          {
            goto LABEL_584;
          }
          v323 = v281 - 1;
          if ( v450 )
          {
            v450 = v479;
            if ( v479 != 2 )
            {
              goto LABEL_584;
            }
          }
          else
          {
            if ( (_BYTE)v462 != HIBYTE(v462) || (unsigned __int16)v462 != HIWORD(v462) )
            {
              v450 = 1;
              goto LABEL_584;
            }
            v450 = 2;
            v324 = LZ4HC_countPattern(v475 + 1, v471, v462);
            v274 = v441;
            v322 = v271;
            v491 = v324 + 4LL;
          }
          if ( v323 < v459 || v452 - v281 < 3 )
          {
            goto LABEL_584;
          }
          v441 = v321;
          v274 = v321;
          v271 = v322;
          if ( v323 >= v452 )
          {
            v326 = (unsigned __int64)v167 + v323 - v452;
            v325 = 0;
            v441 = v321;
          }
          else
          {
            v325 = 1;
            v326 = v494 + v323 - v476;
          }
          v482 = v321;
          if ( *(_DWORD *)v326 != v462 )
          {
            v281 = v447;
LABEL_584:
            v269 = v443;
            v281 -= *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v281 + v455) + 0x20000);
LABEL_585:
            v339 = v459;
LABEL_586:
            v447 = v281;
            goto LABEL_587;
          }
          v327 = v471;
          if ( v325 )
          {
            v327 = v504;
          }
          v329 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v326 + 4), v327, v462) + 4LL;
          if ( v325 )
          {
            if ( v329 + v326 == v328 )
            {
              v330 = LZ4HC_rotatePattern(v329, v462);
              v329 += (unsigned int)LZ4HC_countPattern(v167, v471, v330);
            }
            v331 = v494;
          }
          else
          {
            v331 = (unsigned __int64)v167;
          }
          v332 = LZ4HC_reverseCountPattern(v326, v331, v462);
          v334 = v452;
          v335 = v332;
          if ( !v325 && (_QWORD *)(v326 - v332) == v167 && v476 < v452 )
          {
            v336 = LZ4HC_rotatePattern(-(char)v332, v333);
            v337 = LZ4HC_reverseCountPattern(v504, v494, v336);
            v334 = v452;
            v335 = v337 + v338;
          }
          v339 = v459;
          v340 = v459;
          if ( v323 - v335 > v459 )
          {
            v340 = v323 - v335;
          }
          v341 = v329 + v323 - v340;
          if ( v341 < v491 || v329 > v491 )
          {
            if ( v334 - v340 - 1 < 3 )
            {
              v269 = v443;
              v281 = v334;
              v274 = v441;
              v447 = v334;
              goto LABEL_587;
            }
            v342 = v491;
            v269 = v443;
            if ( v341 < v491 )
            {
              v342 = v329 + v323 - v340;
            }
            v274 = v482;
            v441 = v482;
            if ( v443 < v342 )
            {
              v343 = v482;
              v441 = v482;
              if ( (unsigned __int64)v475 + v452 - (unsigned __int64)v340 - (_QWORD)v167 > 0xFFFF )
              {
                goto LABEL_589;
              }
              v269 = v342;
              v274 = v464 - v340;
              v443 = v342;
              v441 = v464 - v340;
            }
            v344 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v340 + 0x20000);
            if ( v344 > v340 )
            {
              goto LABEL_588;
            }
            v281 = v340 - v344;
            goto LABEL_586;
          }
          v269 = v443;
          v274 = v441;
          v281 = v329 + v323 - v491;
          v447 = v281;
          if ( v334 - v281 - 1 < 3 )
          {
            v281 = v334;
            v447 = v334;
          }
LABEL_587:
          v275 = v450;
          v272 = v494;
          if ( v281 < v339 )
          {
            goto LABEL_588;
          }
          v169 = v464;
        }
      }
      v171 = 3;
      v442 = 3;
      if ( v170 <= v169 )
      {
        v172 = v169 - 0xFFFF;
        v173 = 0;
      }
      else
      {
        v172 = *(_DWORD *)(a1 + 262172);
        v173 = 1;
      }
      v174 = *(_QWORD *)(a1 + 262160);
      v175 = 0;
      v176 = *v163;
      v445 = v172;
      v484 = v174;
      v454 = 0;
      v177 = a1;
      v178 = 0;
      v493 = v166 + v174 - v168;
      v179 = a6;
      v180 = *(_DWORD *)(a1 + 262176);
      v461 = v176;
      v449 = 0;
      v503 = 0LL;
      v440 = 0;
      if ( v180 < v169 )
      {
        v181 = (_DWORD *)((char *)v167 + v180 - (unsigned __int64)v452);
        do
        {
          v182 = (unsigned __int64)(unsigned int)(-1640531535 * *v181) >> 17;
          v183 = v180 - *(_DWORD *)(a1 + 4 * v182);
          if ( v183 > 0xFFFF )
          {
            LOWORD(v183) = -1;
          }
          v181 = (_DWORD *)((char *)v181 + 1);
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v180 + 0x20000) = v183;
          *(_DWORD *)(a1 + 4 * v182) = v180++;
        }
        while ( v180 < v169 );
        v171 = 3;
        v175 = 0;
        v174 = v484;
        v179 = a6;
        v177 = a1;
      }
      *(_DWORD *)(v177 + 262176) = v169;
      v184 = (unsigned __int64)(-1640531535 * *v475) >> 17;
      v490 = v184;
      v185 = *(_DWORD *)(v177 + 4 * v184);
      v480 = v185;
      if ( v185 < v172 )
      {
        v248 = 0;
        goto LABEL_406;
      }
      while ( 1 )
      {
        v466 = v175;
        if ( v179 <= 0 )
        {
LABEL_401:
          v248 = v440;
          goto LABEL_404;
        }
        v186 = 0;
        v457 = v179 - 1;
        if ( !a11 || v464 - v185 >= 8 )
        {
          if ( v185 < v452 )
          {
            v196 = (_DWORD *)(v174 + v185 - v476);
            if ( v185 <= v452 - 4 && *v196 == v461 )
            {
              v197 = (_QWORD *)((char *)v475 + v452 - v185);
              if ( (unsigned __int64)v197 > v471 )
              {
                v197 = (_QWORD *)v471;
              }
              v198 = v475 + 1;
              v199 = v196 + 1;
              v200 = v475 + 1;
              if ( v475 + 1 >= (unsigned int *)((char *)v197 - 7) )
              {
                while ( v200 < (_QWORD *)((char *)v197 - 7) )
                {
                  if ( *v200 != *v199 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v203 = ((unsigned int)_RAX >> 3) - (_DWORD)v198 + (_DWORD)v200;
                    goto LABEL_309;
                  }
                  ++v200;
LABEL_297:
                  ++v199;
                }
                if ( v200 < (_QWORD *)((char *)v197 - 3) && *(_DWORD *)v199 == *(_DWORD *)v200 )
                {
                  v200 = (_QWORD *)((char *)v200 + 4);
                  v199 = (_QWORD *)((char *)v199 + 4);
                }
                if ( v200 < (_QWORD *)((char *)v197 - 1) && *(_WORD *)v199 == *(_WORD *)v200 )
                {
                  v200 = (_QWORD *)((char *)v200 + 2);
                  v199 = (_QWORD *)((char *)v199 + 2);
                }
                if ( v200 < v197 && *(_BYTE *)v199 == *(_BYTE *)v200 )
                {
                  LODWORD(v200) = (_DWORD)v200 + 1;
                }
                v203 = (_DWORD)v200 - (_DWORD)v198;
              }
              else
              {
                if ( *v198 == *v199 )
                {
                  v200 = v475 + 3;
                  goto LABEL_297;
                }
                __asm { tzcnt   rcx, rcx }
                v203 = (unsigned int)_RCX >> 3;
              }
LABEL_309:
              v186 = v203 + 4;
              v206 = (_QWORD *)((char *)v475 + (int)(v203 + 4));
              if ( v206 == v197 && (unsigned __int64)v197 < v471 )
              {
                v207 = v473;
                v208 = (_QWORD *)((char *)v475 + (int)(v203 + 4));
                if ( (unsigned __int64)v206 >= v471 - 7 )
                {
                  goto LABEL_314;
                }
                if ( *v206 != *v473 )
                {
                  __asm { tzcnt   rcx, rcx }
                  v212 = (unsigned int)_RCX >> 3;
                }
                else
                {
                  v208 = v206 + 1;
                  v207 = v473 + 1;
LABEL_314:
                  while ( (unsigned __int64)v208 < v471 - 7 )
                  {
                    if ( *v207 != *v208 )
                    {
                      __asm { tzcnt   rax, r8 }
                      v212 = ((unsigned int)_RAX >> 3) - (_DWORD)v206 + (_DWORD)v208;
                      goto LABEL_329;
                    }
                    ++v208;
                    ++v207;
                  }
                  if ( (unsigned __int64)v208 < v471 - 3 && *(_DWORD *)v207 == *(_DWORD *)v208 )
                  {
                    v208 = (_QWORD *)((char *)v208 + 4);
                    v207 = (_QWORD *)((char *)v207 + 4);
                  }
                  if ( (unsigned __int64)v208 < v471 - 1 && *(_WORD *)v207 == *(_WORD *)v208 )
                  {
                    v208 = (_QWORD *)((char *)v208 + 2);
                    v207 = (_QWORD *)((char *)v207 + 2);
                  }
                  if ( (unsigned __int64)v208 < v471 && *(_BYTE *)v207 == *(_BYTE *)v208 )
                  {
                    LODWORD(v208) = (_DWORD)v208 + 1;
                  }
                  v212 = (_DWORD)v208 - (_DWORD)v206;
                }
LABEL_329:
                v186 += v212;
              }
              if ( v186 > v171 )
              {
                v440 = v464 - v185;
                goto LABEL_332;
              }
              goto LABEL_333;
            }
          }
          else
          {
            v187 = (_DWORD *)((char *)v473 + v185 - v452);
            if ( *(_WORD *)((char *)v475 + v171 - 1) == *(_WORD *)((char *)v187 + v171 - 1) && *v187 == v461 )
            {
              v188 = v475 + 1;
              v189 = v187 + 1;
              v190 = v475 + 1;
              if ( (unsigned __int64)(v475 + 1) >= v471 - 7 )
              {
                while ( (unsigned __int64)v190 < v471 - 7 )
                {
                  if ( *v190 != *v189 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v193 = ((unsigned int)_RAX >> 3) - (_DWORD)v188 + (_DWORD)v190;
                    goto LABEL_284;
                  }
                  ++v190;
LABEL_272:
                  ++v189;
                }
                if ( (unsigned __int64)v190 < v471 - 3 && *(_DWORD *)v189 == *(_DWORD *)v190 )
                {
                  v190 = (_QWORD *)((char *)v190 + 4);
                  v189 = (_QWORD *)((char *)v189 + 4);
                }
                if ( (unsigned __int64)v190 < v471 - 1 && *(_WORD *)v189 == *(_WORD *)v190 )
                {
                  v190 = (_QWORD *)((char *)v190 + 2);
                  v189 = (_QWORD *)((char *)v189 + 2);
                }
                if ( (unsigned __int64)v190 < v471 && *(_BYTE *)v189 == *(_BYTE *)v190 )
                {
                  LODWORD(v190) = (_DWORD)v190 + 1;
                }
                v193 = (_DWORD)v190 - (_DWORD)v188;
              }
              else
              {
                if ( *v188 == *v189 )
                {
                  v190 = v475 + 3;
                  goto LABEL_272;
                }
                __asm { tzcnt   rcx, rcx }
                v193 = (unsigned int)_RCX >> 3;
              }
LABEL_284:
              v186 = v193 + 4;
              if ( (int)(v193 + 4) > v171 )
              {
                v440 = v464 - v185;
LABEL_332:
                v171 = v186;
                v442 = v186;
                goto LABEL_335;
              }
LABEL_333:
              v178 = v440;
            }
          }
        }
        if ( v186 != v171 )
        {
          v214 = 1;
          goto LABEL_351;
        }
LABEL_335:
        v214 = 1;
        if ( v185 + v171 > v464 )
        {
          goto LABEL_348;
        }
        v215 = v171 - 3;
        v216 = 1;
        v217 = 16;
        v218 = 0;
        if ( v215 <= 0 )
        {
          v171 = v442;
LABEL_348:
          v178 = v440;
LABEL_351:
          v226 = v454;
          goto LABEL_352;
        }
        v219 = v454;
        do
        {
          v220 = v217++;
          v221 = v220 >> 4;
          v222 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v185 + v218) + 0x20000);
          v223 = v222 <= v216;
          v224 = v222;
          if ( v222 <= v216 )
          {
            v224 = v216;
          }
          else
          {
            v217 = 16;
          }
          v225 = v218;
          v216 = v224;
          if ( v223 )
          {
            v225 = v219;
          }
          v218 += v221;
          v219 = v225;
        }
        while ( v218 < v215 );
        v226 = v225;
        v175 = v449;
        v171 = v442;
        v454 = v225;
        if ( v224 > 1 )
        {
          if ( v224 > v480 )
          {
            goto LABEL_402;
          }
          v178 = v440;
          v185 = v480 - v224;
          goto LABEL_399;
        }
        v178 = v440;
LABEL_352:
        v227 = v178;
        v228 = v171;
        if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v480 + 0x20000) != 1 || v226 )
        {
          goto LABEL_397;
        }
        v229 = v480 - 1;
        v478 = v480 - 1;
        if ( !v449 )
        {
          if ( (_BYTE)v461 == HIBYTE(v461) && (unsigned __int16)v461 == HIWORD(v461) )
          {
            v449 = 2;
            v230 = LZ4HC_countPattern(v475 + 1, v471, v461);
            v178 = v440;
            LOWORD(v226) = v454;
            v503 = v230 + 4LL;
            goto LABEL_359;
          }
          v171 = v442;
          v175 = 1;
          LOWORD(v226) = v454;
          v449 = 1;
LABEL_398:
          v185 = v480 - *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)(v480 + v226) + 0x20000);
          goto LABEL_399;
        }
        v449 = v466;
        if ( v466 != 2 )
        {
          v171 = v442;
          v175 = v466;
          goto LABEL_398;
        }
LABEL_359:
        if ( v229 < v445
          || v452 - v480 < 3
          || ((v442 = v228, v440 = v227, v178 = v227, v229 >= v452)
            ? (v442 = v228, v231 = (unsigned __int64)v473 + v229 - v452, v214 = 0, v440 = v227)
            : (v231 = v484 + v229 - v476),
              *(_DWORD *)v231 != v461) )
        {
          v171 = v442;
LABEL_397:
          v175 = v449;
          goto LABEL_398;
        }
        v232 = v471;
        if ( v214 )
        {
          v232 = v493;
        }
        v233 = (unsigned int)LZ4HC_countPattern((_QWORD *)(v231 + 4), v232, v461) + 4LL;
        v481 = v233;
        if ( v214 )
        {
          if ( v233 + v231 == v234 )
          {
            v235 = v461;
            v236 = 8 * (v233 & 3);
            if ( v236 )
            {
              v235 = __ROL4__(v461, v236);
            }
            v481 += (unsigned int)LZ4HC_countPattern(v473, v471, v235);
          }
          v237 = v484;
        }
        else
        {
          v237 = (unsigned __int64)v473;
        }
        v238 = LZ4HC_reverseCountPattern(v231, v237, v461);
        v240 = v452;
        v241 = v238;
        if ( !v214 && (_QWORD *)(v231 - v238) == v473 && v476 < v452 )
        {
          v242 = 8LL * (-v238 & 3);
          if ( v242 )
          {
            v239 = __ROL4__(v239, v242);
          }
          v243 = LZ4HC_reverseCountPattern(v493, v484, v239);
          v240 = v452;
          v241 = v243 + v244;
        }
        v245 = v445;
        if ( v478 - v241 > v445 )
        {
          v245 = v478 - v241;
        }
        v246 = v481 + v478 - v245;
        if ( v246 < v503 || v481 > v503 )
        {
          break;
        }
        v171 = v442;
        v178 = v440;
        v175 = v449;
        v185 = v478 + v481 - v503;
        v480 = v185;
        if ( v240 - v185 - 1 < 3 )
        {
          v185 = v240;
LABEL_399:
          v480 = v185;
        }
        v172 = v445;
        v174 = v484;
        v179 = v457;
        if ( v185 < v445 )
        {
          goto LABEL_401;
        }
      }
      if ( v240 - v245 - 1 < 3 )
      {
        v171 = v442;
        v185 = v240;
        v178 = v440;
        v175 = v449;
        goto LABEL_399;
      }
      v247 = v503;
      v171 = v228;
      if ( v246 < v503 )
      {
        v247 = v481 + v478 - v245;
      }
      v442 = v228;
      v178 = v227;
      v440 = v227;
      if ( v228 < v247 )
      {
        v248 = v227;
        v440 = v227;
        v442 = v228;
        if ( (unsigned __int64)v475 + v452 - (unsigned __int64)v245 - (_QWORD)v473 > 0xFFFF )
        {
          goto LABEL_403;
        }
        v171 = v247;
        v178 = v464 - v245;
        v442 = v247;
        v440 = v464 - v245;
      }
      v249 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v245 + 0x20000);
      if ( v249 <= v245 )
      {
        v175 = v449;
        v185 = v245 - v249;
        goto LABEL_399;
      }
LABEL_402:
      v248 = v440;
LABEL_403:
      v172 = v445;
      v179 = v457;
LABEL_404:
      v20 = v488;
      v184 = v490;
LABEL_406:
      if ( a10 == 1 && v179 > 0 )
      {
        if ( v173 )
        {
          v250 = *(_DWORD *)(v502 + 4 * v184);
          v251 = *(_QWORD *)(v502 + 262152);
          v252 = *(unsigned int *)(v502 + 262168);
          v253 = v252 + *(_QWORD *)(v502 + 0x40000) - v251;
          v254 = v250 + v172 - v253;
          v255 = v464 - v254;
          v446 = v254;
          if ( v464 - v254 <= 0xFFFF )
          {
            do
            {
              v458 = v179 - 1;
              if ( !v179 )
              {
                break;
              }
              v256 = (_DWORD *)(v250 + v251 - v252);
              if ( *v256 == v461 )
              {
                v257 = (unsigned __int64)v475 + v253 - v250;
                v258 = v475 + 1;
                v259 = v475 + 1;
                if ( v257 > v471 )
                {
                  v257 = v471;
                }
                v260 = v256 + 1;
                if ( (unsigned __int64)v258 >= v257 - 7 )
                {
                  while ( (unsigned __int64)v259 < v257 - 7 )
                  {
                    if ( *v260 != *v259 )
                    {
                      __asm { tzcnt   rax, r9 }
                      v263 = ((unsigned int)_RAX >> 3) - (_DWORD)v258 + (_DWORD)v259;
                      goto LABEL_433;
                    }
                    ++v259;
LABEL_421:
                    ++v260;
                  }
                  if ( (unsigned __int64)v259 < v257 - 3 && *(_DWORD *)v260 == *(_DWORD *)v259 )
                  {
                    v259 = (_QWORD *)((char *)v259 + 4);
                    v260 = (_QWORD *)((char *)v260 + 4);
                  }
                  if ( (unsigned __int64)v259 < v257 - 1 && *(_WORD *)v260 == *(_WORD *)v259 )
                  {
                    v259 = (_QWORD *)((char *)v259 + 2);
                    v260 = (_QWORD *)((char *)v260 + 2);
                  }
                  if ( (unsigned __int64)v259 < v257 && *(_BYTE *)v260 == *(_BYTE *)v259 )
                  {
                    LODWORD(v259) = (_DWORD)v259 + 1;
                  }
                  v263 = (_DWORD)v259 - (_DWORD)v258;
                }
                else
                {
                  if ( *v260 == *v258 )
                  {
                    v259 = v475 + 3;
                    goto LABEL_421;
                  }
                  __asm { tzcnt   rcx, r9 }
                  v263 = (unsigned int)_RCX >> 3;
                }
LABEL_433:
                v171 = v442;
                v266 = v263 + 4;
                v254 = v446;
                if ( v266 > v442 )
                {
                  v171 = v266;
                  v442 = v266;
                  v440 = v255;
                }
              }
              v179 = v458;
              v267 = *(unsigned __int16 *)(v502 + 2LL * (unsigned __int16)v250 + 0x20000);
              v254 -= v267;
              v250 -= v267;
              v255 = v464 - v254;
              v446 = v254;
            }
            while ( v464 - v254 <= 0xFFFF );
            v20 = v488;
            v248 = v440;
          }
        }
      }
      v14 = 0;
      if ( v171 > 3 )
      {
        if ( a11 && v171 <= 36 && v171 > 18 )
        {
          v171 = 18;
        }
        v268 = __PAIR64__(v171, v248);
      }
      else
      {
        v268 = 0LL;
      }
LABEL_629:
      v162 = v469;
      if ( !HIDWORD(v268) )
      {
        v124 = v515;
        v146 = P;
        goto LABEL_666;
      }
      if ( SHIDWORD(v268) > v509 || HIDWORD(v268) + v469 >= 4096 )
      {
        v385 = HIDWORD(v268);
        v124 = v469 + 1;
        v386 = v268;
        v146 = P;
        v515 = v469 + 1;
        goto LABEL_668;
      }
      v363 = v496;
      v364 = 3LL;
      v365 = v496[3];
      v366 = v496 + 5;
      v367 = v365 + 1;
      do
      {
        v368 = v365;
        if ( v365 >= 15 )
        {
          v363 = v496;
          v368 = v365
               + ((int)((unsigned __int64)(2155905153LL * (v365 - 15)) >> 32) >> 7)
               + ((unsigned int)((unsigned __int64)(2155905153LL * (v365 - 15)) >> 32) >> 31)
               + 1;
        }
        v369 = v367;
        if ( v367 >= 15 )
        {
          v363 = v496;
          v369 = v367
               + ((int)((unsigned __int64)(2155905153LL * (v367 - 15)) >> 32) >> 7)
               + ((unsigned int)((unsigned __int64)(2155905153LL * (v367 - 15)) >> 32) >> 31)
               + 1;
        }
        v370 = *v363 + v369 - v368;
        if ( v370 < *(v366 - 1) )
        {
          v366[1] = 1;
          *v366 = 0;
          v366[2] = v367;
          *(v366 - 1) = v370;
        }
        ++v367;
        v366 += 4;
        --v364;
      }
      while ( v364 );
      v371 = 4LL;
      v124 = v515;
      if ( SHIDWORD(v268) >= 4LL )
      {
        v372 = -19 - v469;
        v373 = v469 + 4;
        v374 = v363 + 17;
        do
        {
          if ( v363[2] == 1 )
          {
            v375 = v363[3];
            if ( v162 > v375 )
            {
              v14 = P[4 * (v162 - v375)];
            }
            v376 = v363[3];
            if ( v375 >= 15 )
            {
              v376 = v375
                   + ((int)((unsigned __int64)(2155905153LL * (v375 - 15)) >> 32) >> 7)
                   + ((unsigned int)((unsigned __int64)(2155905153LL * (v375 - 15)) >> 32) >> 31)
                   + 1;
            }
            v377 = v376 + 3;
            v378 = v373 - v469;
            if ( v373 - v469 >= 19 )
            {
              v377 += (v372 + v373) / 255 + 1;
            }
            v379 = v377 + v14;
            v124 = v515;
            v14 = 0;
          }
          else
          {
            v375 = 0;
            v380 = 3;
            if ( v373 - v469 >= 19 )
            {
              v380 = ((int)((unsigned __int64)(2155905153LL * (v372 + v373)) >> 32) >> 7)
                   + ((unsigned int)((unsigned __int64)(2155905153LL * (v372 + v373)) >> 32) >> 31)
                   + 4;
            }
            v378 = v373 - v469;
            v379 = *v496 + v380;
          }
          if ( v373 > v124 + 3 || v379 <= *(v374 - 1) - a11 )
          {
            if ( v371 == SHIDWORD(v268) )
            {
              if ( v124 < v373 )
              {
                v124 = v373;
              }
              v515 = v124;
            }
            v374[1] = v378;
            *v374 = v268;
            v374[2] = v375;
            *(v374 - 1) = v379;
          }
          v162 = v469;
          v363 = v496;
          ++v373;
          ++v371;
          v374 += 4;
        }
        while ( v371 <= SHIDWORD(v268) );
        v20 = v488;
      }
      v146 = P;
      v381 = 1;
      v382 = 4LL * v124;
      v383 = &P[v382 + 5];
      do
      {
        v383[2] = v381;
        v383[1] = 1;
        *v383 = 0;
        v384 = v381 + P[v382];
        ++v381;
        *(v383 - 1) = v384;
        v383 += 4;
      }
      while ( v381 <= 3 );
LABEL_666:
      ++v162;
      v161 = v506 + 1;
      v469 = v162;
      ++v506;
    }
    while ( v162 < v124 );
LABEL_667:
    v385 = v146[4 * v124 + 2];
    v162 = v124 - v385;
    v386 = v146[4 * v124 + 1];
LABEL_668:
    v387 = 2LL * v162;
    v388 = v146[4 * v162 + 2];
    v389 = v146[4 * v162 + 1];
    v146[2 * v387 + 2] = v385;
    v146[2 * v387 + 1] = v386;
    while ( 1 )
    {
      v392 = v388;
      if ( v388 > v162 )
      {
        break;
      }
      v162 -= v388;
      v390 = 2LL * v162;
      v391 = v146[4 * v162 + 1];
      v388 = v146[4 * v162 + 2];
      v146[2 * v390 + 2] = v392;
      v146[2 * v390 + 1] = v389;
      v389 = v391;
    }
    v393 = 0;
    if ( v124 > 0 )
    {
      while ( 1 )
      {
        v394 = (int)v146[4 * v393 + 2];
        v140 = P[4 * v393 + 1];
        LOWORD(v439) = v140;
        if ( (_DWORD)v394 == 1 )
        {
          v18 = (const __m128i *)((char *)v470 + 1);
          ++v393;
        }
        else
        {
          v127 = v20;
          v395 = v487;
          v396 = v20;
          v397 = v20;
          v398 = (char *)v470 - (char *)v487;
          v393 += v394;
          v399 = (__m128i *)(v20 + 1);
          if ( a8 && (unsigned __int64)&v399->m128i_u64[1] + v398 / 0xFFuLL + v398 > v498 )
          {
            goto LABEL_708;
          }
          if ( (unsigned __int64)v398 < 0xF )
          {
            *v396 = 16 * v398;
          }
          else
          {
            v400 = v398 - 15;
            *v396 = -16;
            if ( (unsigned __int64)(v398 - 15) >= 0xFF )
            {
              v401 = v400 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v401) = -1;
              memset_0(v399, SDWORD2(v401), v400 / 0xFF);
              v395 = v487;
              v399 = (__m128i *)((char *)v399 + v400 / 0xFF);
              v396 = v127;
              LOBYTE(v400) = v400 / 0xFF + v400;
              v397 = v127;
            }
            v399->m128i_i8[0] = v400;
            v399 = (__m128i *)((char *)v399 + 1);
          }
          v402 = (__m128i *)((char *)v399 + v398);
          v403 = v399;
          v404 = v395;
          if ( (unsigned __int64)((char *)v399 - (char *)v395 + 31) > 0x3E )
          {
            v405 = (char *)v470 - (char *)v487;
            if ( v398 >= 32 )
            {
              v406 = (char *)v395 - (char *)v399;
              do
              {
                v405 -= 32LL;
                v407 = _mm_loadu_si128(v404);
                v404 += 2;
                v403[1] = _mm_loadu_si128((__m128i *)((char *)v403 + v406 + 16));
                *v403 = v407;
                v403 += 2;
              }
              while ( v405 >= 32 );
            }
          }
          if ( v403 < v402 )
          {
            v408 = (char *)((char *)v404 - (char *)v403);
            do
            {
              v403->m128i_i64[0] = *(__int64 *)((char *)v403->m128i_i64 + (_QWORD)v408);
              v403 = (__m128i *)((char *)v403 + 8);
            }
            while ( v403 < v402 );
          }
          v409 = (__int16 *)((char *)v399->m128i_i16 + v398);
          v410 = v394 - 4;
          *v409 = v140;
          v20 = (__int8 *)(v409 + 1);
          v488 = v20;
          if ( a8 )
          {
            if ( (unsigned __int64)&v20[v410 / 0xFF + 6] > v498 )
            {
LABEL_708:
              v19 = v487;
              LODWORD(v125) = v394;
              goto LABEL_709;
            }
          }
          v411 = *v397;
          if ( v410 < 0xF )
          {
            *v396 = v410 + v411;
          }
          else
          {
            v412 = v394 - 19;
            *v396 = v411 + 15;
            if ( (unsigned __int64)(v394 - 19) >= 0x1FE )
            {
              v413 = v412 / 0x1FE;
              v412 %= 0x1FEuLL;
              do
              {
                *v20 = -1;
                v414 = v20 + 1;
                *v414 = -1;
                v20 = v414 + 1;
                --v413;
              }
              while ( v413 );
            }
            if ( v412 >= 0xFF )
            {
              LOBYTE(v412) = v412 + 1;
              *v20++ = -1;
            }
            *v20++ = v412;
            v488 = v20;
          }
          v124 = v515;
          v18 = (const __m128i *)((char *)v470 + v394);
          v487 = (const __m128i *)((char *)v470 + v394);
        }
        v470 = v18;
        if ( v393 >= v124 )
        {
          v14 = 0;
          goto LABEL_674;
        }
        v146 = P;
      }
    }
    v18 = (const __m128i *)v470;
LABEL_674:
    v19 = v487;
LABEL_675:
    if ( (unsigned __int64)v18 <= v510 )
    {
      v13 = a1;
      continue;
    }
    break;
  }
  v21 = v498;
LABEL_737:
  LODWORD(v12) = v512;
  v17 = v499;
LABEL_738:
  v433 = v17 - (_QWORD)v19;
  v500 = v433;
  v434 = v20;
  if ( a8 == 2 )
  {
    v21 += 5LL;
    goto LABEL_741;
  }
  if ( a8 )
  {
LABEL_741:
    if ( (unsigned __int64)&v20[(v433 + 240) / 0xFF + 1 + v433] <= v21 )
    {
      goto LABEL_744;
    }
    if ( a8 != 1 )
    {
      v433 = v21 - (_QWORD)v20 - 1 - ((v21 - (unsigned __int64)v20 - 1 + 241) >> 8);
      v500 = v433;
      goto LABEL_744;
    }
  }
  else
  {
LABEL_744:
    v435 = v433 + (_DWORD)v19;
    if ( v433 < 0xF )
    {
      *v20 = 16 * v433;
    }
    else
    {
      *v20 = -16;
      v436 = v433 - 15;
      ++v20;
      if ( v433 - 15 >= 0xFF )
      {
        v437 = v436 * (unsigned __int128)0x8080808080808081uLL;
        BYTE8(v437) = -1;
        memset_0(v20, SDWORD2(v437), v436 / 0xFF);
        v19 = v487;
        v20 += v436 / 0xFF;
        v433 = v500;
        LOBYTE(v436) = v436 / 0xFF + v436;
      }
      v434 = v20;
      *v20 = v436;
    }
    memmove(v434 + 1, v19, v433);
    *a4 = v435 - v12;
    v14 = v433 + (_DWORD)v20 + 1 - v513;
  }
LABEL_751:
  ExFreePoolWithTag(P, 'Lz4t');
  return v14;
}
