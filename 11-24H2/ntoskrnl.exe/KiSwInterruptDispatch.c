/*
 * XREFs of KiSwInterruptDispatch
 * Callers:
 *     KiSwInterrupt
 * Callees:
 *     ExAllocatePool2
 *     KeExitRetpoline
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KiGetTrapFrameMode
 *     KiReadKernelDr7
 *     memmove
 *     SdbpCheckDll
 *     sub_140BF1384
 */

char __fastcall KiSwInterruptDispatch(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // r13
  unsigned __int64 v4; // rax
  unsigned __int128 v5; // rax
  _QWORD *Pool2; // rax
  __int64 v7; // r15
  _QWORD *v8; // r12
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int128 v12; // rax
  unsigned __int64 v13; // r14
  int v14; // r10d
  _QWORD *v15; // r9
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  const char *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r8
  unsigned int i; // r11d
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned int v26; // edx
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // r10
  __int64 v33; // r8
  _QWORD *v34; // rdx
  unsigned __int64 v35; // r9
  int v36; // ecx
  __int64 v37; // rax
  int v38; // ecx
  unsigned int *v39; // rax
  __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // r14d
  __int64 v43; // r8
  unsigned int v44; // r9d
  int *v45; // rsi
  __int64 v46; // r10
  __int64 v47; // rax
  int v48; // eax
  unsigned __int64 v49; // rax
  _QWORD *v50; // r11
  __int64 v51; // r8
  _QWORD *v52; // r9
  const char *v53; // rax
  int v54; // r14d
  __int64 v55; // r15
  unsigned __int64 v56; // rdi
  unsigned int v57; // r10d
  __int64 v58; // rax
  __int64 v59; // rdi
  unsigned __int64 v60; // rcx
  __int64 v61; // r8
  unsigned __int64 v62; // rax
  __int64 v63; // rax
  bool v64; // zf
  unsigned __int64 j; // rax
  unsigned int v66; // edi
  BOOL v67; // r12d
  __int64 v68; // rcx
  unsigned __int8 v69; // r13
  unsigned __int64 v70; // r15
  unsigned __int64 v71; // r14
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rax
  int v75; // ecx
  __int64 v76; // rcx
  __int64 v77; // rdi
  unsigned __int64 v78; // r11
  int v79; // ecx
  __int64 v80; // rax
  __int64 v81; // rcx
  unsigned __int8 v82; // r14
  unsigned int *v83; // rcx
  unsigned int *v84; // rdi
  char v85; // r15
  unsigned __int64 v86; // r13
  __int64 v87; // rdx
  char *v88; // r8
  unsigned int *v89; // r9
  __int64 v90; // rcx
  __int64 v91; // rax
  char v92; // cl
  char v93; // al
  int v94; // ecx
  int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // r10
  __int64 v98; // r8
  _QWORD *v99; // rdx
  unsigned __int64 v100; // r9
  int v101; // ecx
  __int64 v102; // rax
  int v103; // ecx
  __int64 v104; // rcx
  __int64 v105; // r10
  __int64 v106; // r8
  _QWORD *v107; // rdx
  unsigned __int64 v108; // r9
  int v109; // ecx
  __int64 v110; // rax
  __int64 v111; // rcx
  unsigned __int8 v112; // r15
  unsigned __int64 v113; // rdx
  unsigned int *v114; // rcx
  unsigned int *v115; // rdi
  unsigned __int64 v116; // r14
  unsigned __int64 v117; // rcx
  unsigned __int64 v118; // rax
  int v119; // ecx
  __int64 v120; // rcx
  __int64 v121; // r10
  __int64 v122; // r8
  _QWORD *v123; // rdx
  unsigned __int64 v124; // r9
  __int64 v125; // rdx
  __int64 v126; // rcx
  unsigned __int8 CurrentIrql; // r14
  unsigned int *v128; // rcx
  unsigned int *v129; // rdi
  char v130; // r15
  unsigned __int64 v131; // r12
  __int64 v132; // rdx
  char *v133; // r8
  unsigned int *v134; // r9
  __int64 v135; // rcx
  __int64 v136; // rax
  char v137; // cl
  char v138; // al
  int v139; // ecx
  int v140; // eax
  __int64 v141; // rcx
  __int64 v142; // r10
  __int64 v143; // r8
  _QWORD *v144; // rdx
  unsigned __int64 v145; // r9
  __int64 v146; // rax
  int v147; // ecx
  int v148; // ecx
  __int64 v149; // rcx
  __int64 v150; // r10
  _QWORD *v151; // rdx
  unsigned __int64 v152; // r9
  int v153; // ecx
  __int64 v154; // rax
  __int64 v155; // rdi
  __int64 v156; // rsi
  __int64 v157; // r14
  __int64 v158; // r15
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v160; // r9
  __int64 v161; // rax
  unsigned __int64 v162; // rdx
  __int64 v163; // r11
  unsigned __int64 v164; // rcx
  unsigned __int64 v165; // r14
  unsigned __int64 v166; // r15
  unsigned int v167; // edx
  _QWORD *v168; // r11
  unsigned __int64 v169; // rcx
  unsigned __int64 v170; // rax
  __int64 v171; // r12
  char *v172; // r8
  int v173; // edx
  _QWORD *v174; // rcx
  unsigned __int64 v175; // r9
  signed __int64 v176; // r8
  unsigned int v177; // esi
  unsigned __int64 v178; // rdx
  __int64 v179; // r10
  unsigned __int64 *v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // r9
  unsigned __int64 v183; // rax
  __int64 *v184; // r13
  __int64 v185; // rax
  unsigned __int64 v186; // rdx
  unsigned __int64 v187; // rcx
  unsigned int v188; // r9d
  char *v189; // r10
  _QWORD *v190; // rdx
  unsigned int v191; // edi
  unsigned __int64 v192; // rsi
  signed __int64 v193; // r10
  unsigned __int64 v194; // rcx
  unsigned __int64 v195; // rax
  unsigned __int64 v196; // r8
  unsigned __int64 v197; // rax
  __int64 v198; // rdx
  _BYTE *v199; // r9
  __int64 v200; // r11
  __int64 v201; // r10
  unsigned __int64 v202; // rax
  unsigned __int64 *v203; // rcx
  __int64 *v204; // r11
  __int64 v205; // rax
  unsigned __int64 v206; // rdx
  unsigned __int64 v207; // rcx
  int v208; // edx
  unsigned __int64 v209; // r8
  int v210; // esi
  _QWORD *v211; // r9
  __int64 v212; // r11
  const char *v213; // rax
  int v214; // r10d
  int v215; // edi
  __int64 v216; // r8
  __int64 v217; // rax
  __int64 v218; // r8
  unsigned __int128 v219; // rax
  __int64 v220; // rax
  void (__fastcall *v221)(_QWORD *, __int64, __int64, _QWORD *); // rax
  const signed __int32 *KernelDr7; // rax
  int v223; // ecx
  unsigned __int64 v224; // rcx
  unsigned __int64 v225; // rax
  int v226; // ecx
  int v227; // ecx
  int v228; // ecx
  int v229; // ecx
  int v230; // ecx
  volatile signed __int32 *v231; // rax
  _QWORD *v233; // [rsp+40h] [rbp-C0h]
  __int64 v234; // [rsp+40h] [rbp-C0h]
  __int64 v235; // [rsp+48h] [rbp-B8h]
  unsigned int v236; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v237; // [rsp+58h] [rbp-A8h]
  char v238; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v239; // [rsp+68h] [rbp-98h]
  unsigned __int64 v240; // [rsp+70h] [rbp-90h]
  __int64 v241; // [rsp+78h] [rbp-88h]
  unsigned __int64 v242; // [rsp+80h] [rbp-80h]
  __int64 v243; // [rsp+88h] [rbp-78h]
  unsigned __int64 k; // [rsp+90h] [rbp-70h]
  __int64 v245; // [rsp+98h] [rbp-68h]
  __int64 v246; // [rsp+A0h] [rbp-60h]
  __int64 v247; // [rsp+A8h] [rbp-58h]
  __int64 v248; // [rsp+B0h] [rbp-50h]
  __int64 v249; // [rsp+B8h] [rbp-48h]
  __int64 v250; // [rsp+C0h] [rbp-40h]
  __int64 v251; // [rsp+C8h] [rbp-38h]
  _QWORD v252[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v253[12]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v255; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v256; // [rsp+170h] [rbp+70h]
  unsigned __int64 v257; // [rsp+178h] [rbp+78h]

  v2 = *(_QWORD **)&MaxDataSize;
  v3 = a1;
  if ( (*(_DWORD *)(*(_QWORD *)&MaxDataSize + 2524LL) & 0x100000) != 0 )
  {
    KeExitRetpoline(a1, a2);
  }
  else
  {
    _mm_lfence();
  }
  v4 = __rdtsc();
  v5 = (__ROR8__(v4, 3) ^ v4) * (unsigned __int128)0x7010008004002001uLL;
  v247 = *((_QWORD *)&v5 + 1);
  Pool2 = ExAllocatePool2(
            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
            v2[347] + 2879LL,
            dword_140E0F310[((unsigned __int8)v5 ^ BYTE8(v5)) & 0xF]);
  LODWORD(v7) = 0;
  v233 = Pool2;
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = (__int64)(Pool2 + 4);
    Pool2[3] = Pool2;
    *Pool2 = 0LL;
    Pool2[2] = sub_14051C390;
    v255 = Pool2 + 4;
    memmove(Pool2 + 4, v2, 0xAE8uLL);
    v8[348] = v2;
    v8[349] = v8 + 353;
    v10 = __rdtsc();
    *((_DWORD *)v8 + 538) = 0;
    v11 = *((unsigned int *)v8 + 531);
    v12 = (__ROR8__(v10, 3) ^ v10) * (unsigned __int128)0x7010008004002001uLL;
    v248 = *((_QWORD *)&v12 + 1);
    *((_DWORD *)v8 + 536) = (*((_QWORD *)&v12 + 1) ^ (unsigned __int64)v12) % v11;
    v13 = v8[348];
    v14 = *((_DWORD *)v8 + 533);
    v15 = (_QWORD *)v13;
    v16 = __rdtsc();
    v17 = __ROR8__(v16, 3);
    v18 = v8[267];
    v249 = ((v17 ^ v16) * (unsigned __int128)0x7010008004002001uLL) >> 64;
    *((_DWORD *)v8 + 540) = (67117057 * (v17 ^ v16)) ^ v249;
    v8[350] = ((unsigned __int64)v8 + 2879) & 0xFFFFFFFFFFFFFFF8uLL;
    v19 = (const char *)v13;
    v20 = *(unsigned int *)(v13 + 2052);
    if ( v13 < v13 + v20 )
    {
      do
      {
        _mm_prefetch(v19, 0);
        v19 += 64;
      }
      while ( (unsigned __int64)v19 < v13 + v20 );
    }
    v21 = v18;
    for ( i = (unsigned int)v20 >> 7; i; --i )
    {
      v23 = 8LL;
      do
      {
        v24 = v15[1] ^ __ROL8__(*v15 ^ v21, v14);
        v15 += 2;
        v21 = __ROL8__(v24, v14);
        --v23;
      }
      while ( v23 );
      v25 = __ROL8__(v18 ^ ((unsigned __int64)v15 - v13), 17) ^ v18 ^ ((unsigned __int64)v15 - v13);
      v250 = (v25 * (unsigned __int128)0x7010008004002001uLL) >> 64;
      v14 = ((unsigned __int8)(v250 ^ v25) ^ (unsigned __int8)v14) & 0x3F;
      if ( !v14 )
      {
        LOBYTE(v14) = 1;
      }
    }
    v26 = v20 & 0x7F;
    if ( v26 >= 8 )
    {
      v27 = (unsigned __int64)(v20 & 0x7F) >> 3;
      do
      {
        v21 = __ROL8__(*v15++ ^ v21, v14);
        v26 -= 8;
        --v27;
      }
      while ( v27 );
    }
    for ( ; v26; --v26 )
    {
      v28 = *(unsigned __int8 *)v15;
      v15 = (_QWORD *)((char *)v15 + 1);
      v21 = __ROL8__(v28 ^ v21, v14);
    }
    if ( v21 != qword_140FC7A50 )
    {
      v29 = v8[181];
      *(_QWORD *)v29 = v13;
      *(_DWORD *)(v29 + 16) = v20;
      if ( !*((_DWORD *)v8 + 590) )
      {
        *(_QWORD *)(v8[181] + 24LL) = qword_140FC7A50 ^ v21;
        if ( !*((_DWORD *)v8 + 590) )
        {
          v8[297] = 0LL;
          v30 = *((_DWORD *)v8 + 638);
          v8[296] = v8 - 0xB8BF814EDC6E95FLL;
          v8[298] = 273LL;
          v8[299] = v21;
          *((_DWORD *)v8 + 590) = 1;
          if ( (v30 & 0x20000000) == 0 && (*((_DWORD *)v8 + 639) & 0x200000) != 0 && (v30 & 1) != 0 )
          {
            v31 = *((unsigned int *)v8 + 677);
            v32 = v8[267];
            v33 = v8[339];
            v34 = (_QWORD *)(v31 + v9);
            v35 = v31 + v9 + 8 * ((unsigned __int64)(unsigned int)(*((_DWORD *)v8 + 521) - v31) >> 3);
            while ( v34 != (_QWORD *)v35 )
            {
              *v34 ^= v33;
              v33 = ((v32 ^ *v34++) + __ROR8__(v33, v33 & 0x3F)) ^ 0xEFA;
            }
            *((_DWORD *)v8 + 639) &= ~0x200000u;
            if ( v33 != v8[340] )
            {
              v36 = *((_DWORD *)v8 + 521);
              v37 = v8[181];
              *(_QWORD *)v37 = v9;
              *(_DWORD *)(v37 + 16) = v36;
              if ( !*((_DWORD *)v8 + 590) )
              {
                *(_QWORD *)(v8[181] + 24LL) = v33 ^ v8[340];
              }
              sub_140BF1384((__int64)(v8 + 4), 0LL, v33, 256LL);
            }
          }
        }
      }
    }
    v38 = 4;
    v235 = 0LL;
    v39 = &v236;
    do
    {
      *(_BYTE *)v39 = 0;
      v39 = (unsigned int *)((char *)v39 + 1);
      --v38;
    }
    while ( v38 );
    v40 = 2LL;
    v41 = 0;
    v256 = 0;
    v7 = 6LL;
    v42 = 48;
    if ( *((_DWORD *)v8 + 531) )
    {
      while ( 1 )
      {
        v43 = v9;
        v44 = 0;
        if ( *(_QWORD *)(v9 + 2752) )
        {
          v43 = *(_QWORD *)(v9 + 2752);
        }
        v45 = (int *)(v43 + *(unsigned int *)(v43 + 2088));
        if ( (_DWORD)v235 && HIDWORD(v235) <= v41 )
        {
          v44 = HIDWORD(v235);
          v45 = (int *)(v43 + v236);
        }
        if ( v44 != v41 )
        {
          v46 = v41 - v44;
          v44 = v41;
          while ( 1 )
          {
            if ( *v45 == 1 )
            {
LABEL_57:
              v47 = 4 * (v45[4] / 0xCu) + 48;
              goto LABEL_58;
            }
            if ( *v45 == 7 )
            {
              v47 = (unsigned int)(24 * (v45[6] + 2));
              goto LABEL_59;
            }
            if ( *v45 == 8 )
            {
              break;
            }
            switch ( *v45 )
            {
              case 10:
                v47 = (unsigned int)(16 * (v45[7] + 3));
                break;
              case 28:
                v48 = *((unsigned __int16 *)v45 + 20);
LABEL_55:
                v47 = (v48 + 55) & 0xFFFFFFF8;
                break;
              case 30:
                v47 = (((v45[9] != 0 ? v45[9] - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8)
                    + 24 * (*((unsigned __int16 *)v45 + 20) + 2);
                goto LABEL_58;
              case 33:
                v47 = 20 * (unsigned int)(((v45[8] & 0xFFF) + (unsigned __int64)(unsigned int)v45[10] + 4095) >> 12)
                    + 48;
LABEL_58:
                v40 = 2LL;
                break;
              case 43:
                goto LABEL_57;
              default:
                v47 = 48LL;
                break;
            }
LABEL_59:
            v45 = (int *)((char *)v45 + v47);
            if ( !--v46 )
            {
              v9 = (__int64)v255;
              v41 = v256;
              goto LABEL_61;
            }
          }
          v48 = *((unsigned __int16 *)v45 + 16);
          goto LABEL_55;
        }
LABEL_61:
        LODWORD(v235) = 1;
        HIDWORD(v235) = v44;
        v236 = (_DWORD)v45 - v43;
        v49 = *v45;
        if ( (_DWORD)v49 == 36 )
        {
          break;
        }
        if ( (unsigned int)v49 > 0x2B )
        {
          goto LABEL_196;
        }
        v125 = 0x80200000002LL;
        if ( !_bittest64(&v125, v49) )
        {
          goto LABEL_196;
        }
        v126 = *(_QWORD *)(v9 + 1336);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        (*(void (__fastcall **)(__int64))(v9 + 352))(v126);
        v128 = **(unsigned int ***)(v9 + 1568);
        v129 = v128 + 4;
        v130 = *((_BYTE *)v128 + 12);
        v131 = (unsigned __int64)&v128[6 * *v128 + 4];
        do
        {
          v132 = 24LL;
          v133 = (char *)(v45 + 6);
          v134 = v129;
          while ( 1 )
          {
            v135 = *(_QWORD *)v134;
            v134 += 2;
            v136 = *(_QWORD *)v133;
            v133 += 8;
            if ( v135 != v136 )
            {
              break;
            }
            v132 = (unsigned int)(v132 - 8);
            if ( (unsigned int)v132 < 8 )
            {
              if ( !(_DWORD)v132 )
              {
                goto LABEL_169;
              }
              while ( 1 )
              {
                v137 = *(_BYTE *)v134;
                v134 = (unsigned int *)((char *)v134 + 1);
                v138 = *v133++;
                if ( v137 != v138 )
                {
                  goto LABEL_168;
                }
                v64 = (_DWORD)v132 == 1;
                v132 = (unsigned int)(v132 - 1);
                if ( v64 )
                {
                  goto LABEL_169;
                }
              }
            }
          }
LABEL_168:
          v129 += 6;
        }
        while ( (unsigned __int64)v129 < v131 );
LABEL_169:
        (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v9 + 416))(
          *(_QWORD *)(v9 + 1336),
          v132,
          v133,
          v134);
        __writecr8(CurrentIrql);
        if ( !v130 )
        {
          goto LABEL_187;
        }
        v139 = *(_DWORD *)(v9 + 2524);
        if ( (v139 & 0x10) != 0 && !*(_DWORD *)(v9 + 2328) )
        {
          *(_QWORD *)(v9 + 2336) = v9 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v9 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v9 + 2352) = *v45;
          v140 = *(_DWORD *)(v9 + 2520);
          *(_QWORD *)(v9 + 2360) = 1LL;
          *(_DWORD *)(v9 + 2328) = 1;
          if ( (v140 & 0x20000000) == 0 && (v139 & 0x200000) != 0 && (v140 & 1) != 0 )
          {
            v141 = *(unsigned int *)(v9 + 2676);
            v142 = *(_QWORD *)(v9 + 2104);
            v143 = *(_QWORD *)(v9 + 2680);
            v144 = (_QWORD *)(v141 + v9);
            v145 = v141 + v9 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v9 + 2052) - v141) >> 3);
            while ( v144 != (_QWORD *)v145 )
            {
              *v144 ^= v143;
              v143 = ((v142 ^ *v144++) + __ROR8__(v143, v143 & 0x3F)) ^ 0xEFA;
            }
            *(_DWORD *)(v9 + 2524) &= ~0x200000u;
            if ( v143 != *(_QWORD *)(v9 + 2688) )
            {
              v146 = *(_QWORD *)(v9 + 1416);
              v147 = *(_DWORD *)(v9 + 2052);
              *(_QWORD *)v146 = v9;
              *(_DWORD *)(v146 + 16) = v147;
              if ( !*(_DWORD *)(v9 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v9 + 1416) + 24LL) = *(_QWORD *)(v9 + 2688) ^ v143;
              }
              sub_140BF1384(v9, 0LL, v143, 256LL);
            }
          }
        }
        if ( *((_QWORD *)v45 + 3) != 1LL )
        {
LABEL_187:
          if ( v129 == (unsigned int *)v131 && !*(_DWORD *)(v9 + 2328) )
          {
            v148 = *(_DWORD *)(v9 + 2520);
            *(_QWORD *)(v9 + 2336) = v9 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v9 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v9 + 2352) = *v45;
            *(_QWORD *)(v9 + 2360) = v129;
            *(_DWORD *)(v9 + 2328) = 1;
            if ( (v148 & 0x20000000) == 0 && (*(_DWORD *)(v9 + 2524) & 0x200000) != 0 && (v148 & 1) != 0 )
            {
              v149 = *(unsigned int *)(v9 + 2676);
              v150 = *(_QWORD *)(v9 + 2104);
              v122 = *(_QWORD *)(v9 + 2680);
              v151 = (_QWORD *)(v149 + v9);
              v152 = v149 + v9 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v9 + 2052) - v149) >> 3);
              while ( v151 != (_QWORD *)v152 )
              {
                *v151 ^= v122;
                v122 = ((v150 ^ *v151++) + __ROR8__(v122, v122 & 0x3F)) ^ 0xEFA;
              }
LABEL_191:
              *(_DWORD *)(v9 + 2524) &= ~0x200000u;
              if ( v122 != *(_QWORD *)(v9 + 2688) )
              {
                v153 = *(_DWORD *)(v9 + 2052);
                v154 = *(_QWORD *)(v9 + 1416);
                *(_QWORD *)v154 = v9;
                *(_DWORD *)(v154 + 16) = v153;
                if ( !*(_DWORD *)(v9 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v9 + 1416) + 24LL) = v122 ^ *(_QWORD *)(v9 + 2688);
                }
                sub_140BF1384(v9, 0LL, v122, 256LL);
              }
            }
          }
        }
LABEL_195:
        v41 = v256;
        v42 = 48;
        v7 = 6LL;
LABEL_196:
        ++v41;
        v40 = 2LL;
        v256 = v41;
        if ( v41 >= *(_DWORD *)(v9 + 2092) )
        {
          goto LABEL_197;
        }
      }
      v50 = (_QWORD *)*((_QWORD *)v45 + 1);
      v51 = (unsigned int)v45[4];
      v52 = v50;
      *(_DWORD *)(v9 + 2120) += v51;
      v53 = (const char *)v50;
      v54 = *(_DWORD *)(v9 + 2100);
      v55 = *(_QWORD *)(v9 + 2104);
      if ( v50 < (_QWORD *)((char *)v50 + v51) )
      {
        do
        {
          _mm_prefetch(v53, 0);
          v53 += 64;
        }
        while ( v53 < (const char *)v50 + v51 );
      }
      v56 = *(_QWORD *)(v9 + 2104);
      v57 = (unsigned int)v51 >> 7;
      if ( (unsigned int)v51 >> 7 )
      {
        do
        {
          v58 = 8LL;
          do
          {
            v59 = v52[1] ^ __ROL8__(*v52 ^ v56, v54);
            v52 += 2;
            v56 = __ROL8__(v59, v54);
            --v58;
          }
          while ( v58 );
          v60 = __ROL8__(v55 ^ ((char *)v52 - (char *)v50), 17) ^ v55 ^ ((char *)v52 - (char *)v50);
          v40 = (v60 * (unsigned __int128)0x7010008004002001uLL) >> 64;
          v251 = v40;
          v54 = ((unsigned __int8)(v40 ^ v60) ^ (unsigned __int8)v54) & 0x3F;
          if ( !v54 )
          {
            LOBYTE(v54) = 1;
          }
          --v57;
        }
        while ( v57 );
        v9 = (__int64)v255;
      }
      v61 = v51 & 0x7F;
      if ( (unsigned int)v61 >= 8 )
      {
        v62 = (unsigned __int64)(unsigned int)v61 >> 3;
        do
        {
          v56 = __ROL8__(*v52++ ^ v56, v54);
          v61 = (unsigned int)(v61 - 8);
          --v62;
        }
        while ( v62 );
      }
      if ( (_DWORD)v61 )
      {
        do
        {
          v63 = *(unsigned __int8 *)v52;
          v52 = (_QWORD *)((char *)v52 + 1);
          v56 = __ROL8__(v63 ^ v56, v54);
          v64 = (_DWORD)v61 == 1;
          v61 = (unsigned int)(v61 - 1);
        }
        while ( !v64 );
      }
      for ( j = v56; ; LODWORD(v56) = j ^ v56 )
      {
        j >>= 31;
        if ( !j )
        {
          break;
        }
      }
      v66 = v56 & 0x7FFFFFFF;
      v67 = 0;
      if ( v66 != v45[5] )
      {
        if ( !*v45 )
        {
          v67 = v45[6] != 0;
        }
        v68 = (unsigned int)v45[4];
        v40 = *((_QWORD *)v45 + 1);
        if ( v45[4] && (*(_DWORD *)(v9 + 2524) & 0x40) != 0 )
        {
          v69 = KeGetCurrentIrql();
          __writecr8(2uLL);
          v70 = v40 & 0xFFFFFFFFFFFFF000uLL;
          v237 = (v40 + v68 - 1) | 0xFFF;
          v257 = (v40 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 2 )
          {
            v71 = v69;
            while ( 1 )
            {
              v72 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v9 + 1128))(
                      v70,
                      0LL,
                      v61,
                      v52);
              if ( v72 != -1073741267 )
              {
                break;
              }
              if ( v67 )
              {
                goto LABEL_93;
              }
              if ( v69 > 1u )
              {
                goto LABEL_91;
              }
              v71 = v69;
              __writecr8(v69);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v72 < 0 )
            {
LABEL_93:
              __writecr8(v71);
              goto LABEL_94;
            }
LABEL_91:
            v70 += 4096LL;
            v257 += 4096LL;
            if ( v257 != v237 )
            {
              continue;
            }
            break;
          }
          __writecr8(v71);
        }
        else
        {
LABEL_94:
          v52 = (_QWORD *)v9;
          if ( !*(_DWORD *)(v9 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v9 + 1416) + 24LL) = v66 ^ (unsigned __int64)(unsigned int)v45[5];
          }
          v73 = *((_QWORD *)v45 + 1);
          if ( !*(_DWORD *)(v9 + 2328) )
          {
            v40 = 1LL;
            *(_QWORD *)(v9 + 2336) = v9 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v9 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
            v74 = *v45;
            *(_QWORD *)(v9 + 2360) = v73;
            v75 = *(_DWORD *)(v9 + 2520);
            *(_QWORD *)(v9 + 2352) = v74;
            *(_DWORD *)(v9 + 2328) = 1;
            if ( (v75 & 0x20000000) == 0 && (*(_DWORD *)(v9 + 2524) & 0x200000) != 0 && (v75 & 1) != 0 )
            {
              v76 = *(unsigned int *)(v9 + 2676);
              v77 = *(_QWORD *)(v9 + 2104);
              v61 = *(_QWORD *)(v9 + 2680);
              v40 = v76 + v9;
              v78 = v76 + v9 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v9 + 2052) - v76) >> 3);
              while ( v40 != v78 )
              {
                *(_QWORD *)v40 ^= v61;
                v61 = ((v77 ^ *(_QWORD *)v40) + __ROR8__(v61, v61 & 0x3F)) ^ 0xEFA;
                v40 += 8LL;
              }
              *(_DWORD *)(v9 + 2524) &= ~0x200000u;
              if ( v61 != *(_QWORD *)(v9 + 2688) )
              {
                v79 = *(_DWORD *)(v9 + 2052);
                v80 = *(_QWORD *)(v9 + 1416);
                *(_QWORD *)v80 = v9;
                *(_DWORD *)(v80 + 16) = v79;
                if ( !*(_DWORD *)(v9 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v9 + 1416) + 24LL) = v61 ^ *(_QWORD *)(v9 + 2688);
                }
                sub_140BF1384(v9, 0LL, v61, 256LL);
              }
            }
          }
        }
      }
      v81 = *(_QWORD *)(v9 + 1336);
      v82 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD *))(v9 + 352))(v81, v40, v61, v52);
      v83 = **(unsigned int ***)(v9 + 1568);
      v84 = v83 + 4;
      v85 = *((_BYTE *)v83 + 12);
      v86 = (unsigned __int64)&v83[6 * *v83 + 4];
      do
      {
        v87 = 24LL;
        v88 = (char *)(v45 + 6);
        v89 = v84;
        while ( 1 )
        {
          v90 = *(_QWORD *)v89;
          v89 += 2;
          v91 = *(_QWORD *)v88;
          v88 += 8;
          if ( v90 != v91 )
          {
            break;
          }
          v87 = (unsigned int)(v87 - 8);
          if ( (unsigned int)v87 < 8 )
          {
            if ( !(_DWORD)v87 )
            {
              goto LABEL_116;
            }
            while ( 1 )
            {
              v92 = *(_BYTE *)v89;
              v89 = (unsigned int *)((char *)v89 + 1);
              v93 = *v88++;
              if ( v92 != v93 )
              {
                goto LABEL_115;
              }
              v64 = (_DWORD)v87 == 1;
              v87 = (unsigned int)(v87 - 1);
              if ( v64 )
              {
                goto LABEL_116;
              }
            }
          }
        }
LABEL_115:
        v84 += 6;
      }
      while ( (unsigned __int64)v84 < v86 );
LABEL_116:
      (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v9 + 416))(
        *(_QWORD *)(v9 + 1336),
        v87,
        v88,
        v89);
      __writecr8(v82);
      if ( !v85 )
      {
        goto LABEL_308;
      }
      v94 = *(_DWORD *)(v9 + 2524);
      if ( (v94 & 0x10) != 0 && !*(_DWORD *)(v9 + 2328) )
      {
        *(_QWORD *)(v9 + 2336) = v9 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v9 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v9 + 2352) = *v45;
        v95 = *(_DWORD *)(v9 + 2520);
        *(_QWORD *)(v9 + 2360) = 1LL;
        *(_DWORD *)(v9 + 2328) = 1;
        if ( (v95 & 0x20000000) == 0 && (v94 & 0x200000) != 0 && (v95 & 1) != 0 )
        {
          v96 = *(unsigned int *)(v9 + 2676);
          v97 = *(_QWORD *)(v9 + 2104);
          v98 = *(_QWORD *)(v9 + 2680);
          v99 = (_QWORD *)(v96 + v9);
          v100 = v96 + v9 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v9 + 2052) - v96) >> 3);
          while ( v99 != (_QWORD *)v100 )
          {
            *v99 ^= v98;
            v98 = ((v97 ^ *v99++) + __ROR8__(v98, v98 & 0x3F)) ^ 0xEFA;
          }
          *(_DWORD *)(v9 + 2524) &= ~0x200000u;
          if ( v98 != *(_QWORD *)(v9 + 2688) )
          {
            v101 = *(_DWORD *)(v9 + 2052);
            v102 = *(_QWORD *)(v9 + 1416);
            *(_QWORD *)v102 = v9;
            *(_DWORD *)(v102 + 16) = v101;
            if ( !*(_DWORD *)(v9 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v9 + 1416) + 24LL) = v98 ^ *(_QWORD *)(v9 + 2688);
            }
            sub_140BF1384(v9, 0LL, v98, 256LL);
          }
        }
      }
      if ( *((_QWORD *)v45 + 3) != 1LL )
      {
LABEL_308:
        if ( v84 == (unsigned int *)v86 && !*(_DWORD *)(v9 + 2328) )
        {
          v103 = *(_DWORD *)(v9 + 2520);
          *(_QWORD *)(v9 + 2336) = v9 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v9 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v9 + 2352) = *v45;
          *(_QWORD *)(v9 + 2360) = v84;
          *(_DWORD *)(v9 + 2328) = 1;
          if ( (v103 & 0x20000000) == 0 && (*(_DWORD *)(v9 + 2524) & 0x200000) != 0 && (v103 & 1) != 0 )
          {
            v104 = *(unsigned int *)(v9 + 2676);
            v105 = *(_QWORD *)(v9 + 2104);
            v106 = *(_QWORD *)(v9 + 2680);
            v107 = (_QWORD *)(v104 + v9);
            v108 = v104 + v9 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v9 + 2052) - v104) >> 3);
            while ( v107 != (_QWORD *)v108 )
            {
              *v107 ^= v106;
              v106 = ((v105 ^ *v107++) + __ROR8__(v106, v106 & 0x3F)) ^ 0xEFA;
            }
            *(_DWORD *)(v9 + 2524) &= ~0x200000u;
            if ( v106 != *(_QWORD *)(v9 + 2688) )
            {
              v109 = *(_DWORD *)(v9 + 2052);
              v110 = *(_QWORD *)(v9 + 1416);
              *(_QWORD *)v110 = v9;
              *(_DWORD *)(v110 + 16) = v109;
              if ( !*(_DWORD *)(v9 + 2328) )
              {
                *(_QWORD *)(*(_QWORD *)(v9 + 1416) + 24LL) = v106 ^ *(_QWORD *)(v9 + 2688);
              }
              sub_140BF1384(v9, 0LL, v106, 256LL);
            }
          }
        }
      }
      v111 = *(_QWORD *)(v9 + 1336);
      v112 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      (*(void (__fastcall **)(__int64))(v9 + 352))(v111);
      v113 = 0LL;
      v114 = **(unsigned int ***)(v9 + 1568);
      v115 = v114 + 4;
      v116 = (unsigned __int64)&v114[6 * *v114 + 4];
      while ( 1 )
      {
        v115 += 6;
        if ( (unsigned __int64)v115 >= v116 )
        {
          break;
        }
        v117 = *((_QWORD *)v115 + 1);
        if ( v117 < v113 )
        {
          break;
        }
        if ( (v117 & 0xFFFFFFFFFFFFF000uLL) != v117 )
        {
          break;
        }
        v118 = v117 + v115[4];
        if ( v118 <= v117 || v118 == v113 )
        {
          break;
        }
        v113 = v117 + v115[4];
      }
      (*(void (__fastcall **)(_QWORD))(v9 + 416))(*(_QWORD *)(v9 + 1336));
      __writecr8(v112);
      if ( v115 == (unsigned int *)v116 )
      {
        goto LABEL_195;
      }
      if ( *(_DWORD *)(v9 + 2328) )
      {
        goto LABEL_195;
      }
      v119 = *(_DWORD *)(v9 + 2520);
      *(_QWORD *)(v9 + 2336) = v9 - 0x5C5FC0A76E374B18LL;
      *(_QWORD *)(v9 + 2344) = (char *)v45 - 0x4C48B4211BBACBEBLL;
      *(_QWORD *)(v9 + 2352) = *v45;
      *(_QWORD *)(v9 + 2360) = v115;
      *(_DWORD *)(v9 + 2328) = 1;
      if ( (v119 & 0x20000000) != 0 || (*(_DWORD *)(v9 + 2524) & 0x200000) == 0 || (v119 & 1) == 0 )
      {
        goto LABEL_195;
      }
      v120 = *(unsigned int *)(v9 + 2676);
      v121 = *(_QWORD *)(v9 + 2104);
      v122 = *(_QWORD *)(v9 + 2680);
      v123 = (_QWORD *)(v120 + v9);
      v124 = v120 + v9 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v9 + 2052) - v120) >> 3);
      while ( v123 != (_QWORD *)v124 )
      {
        *v123 ^= v122;
        v122 = ((v121 ^ *v123++) + __ROR8__(v122, v122 & 0x3F)) ^ 0xEFA;
      }
      goto LABEL_191;
    }
LABEL_197:
    if ( *(_DWORD *)(v9 + 2328) )
    {
      v155 = *(_QWORD *)(v9 + 2352);
      v156 = *(_QWORD *)(v9 + 2360);
      v157 = *(_QWORD *)(v9 + 2344);
      v158 = *(_QWORD *)(v9 + 2336);
      v245 = v155;
      v246 = v156;
      v237 = v157;
      v234 = v158;
      if ( KeGetCurrentIrql() < 2u )
      {
        KeGetCurrentIrql();
        __writecr8(2uLL);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v160 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v9 + 1600));
      v161 = *(_QWORD *)(v9 + 1608);
      v240 = v160;
      v162 = *(_QWORD *)(v9 + 1928) + *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v161);
      v163 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v9 + 1624));
      v243 = v163;
      if ( (unsigned __int64)&v238 > v160 || (unsigned __int64)&v238 < v160 - *(unsigned int *)(v9 + 1532) )
      {
        if ( *((_BYTE *)&CurrentPrcb->MxCsr + *(_QWORD *)(v9 + 1616))
          && (unsigned __int64)&v238 <= v162
          && (unsigned __int64)&v238 >= v162 - *(unsigned int *)(v9 + 1528) )
        {
          v240 = v162;
        }
        else
        {
          v240 = *(_QWORD *)(v163 + *(_QWORD *)(v9 + 1672));
        }
      }
      if ( (*(_DWORD *)(v9 + 2520) & 0x4000000) == 0 )
      {
        v64 = (*(_DWORD *)(v9 + 2524) & 0x400000) == 0;
        v242 = 0LL;
        if ( v64 )
        {
          v164 = __readcr0();
          v242 = v164;
          __writecr0(v164 & 0xFFFFFFFFFFFEFFFFuLL);
        }
        v165 = v9 + 2800;
        v166 = v9 + 2800 + 16LL * *(unsigned int *)(v9 + 2792);
        v167 = 0;
        v168 = (_QWORD *)v166;
        for ( k = v166; v167 < *(_DWORD *)(v9 + 2796); ++v167 )
        {
          *(_QWORD *)*v168 = v168[1];
          v169 = __readcr4();
          if ( (v169 & 0x20080) != 0 )
          {
            __writecr4(v169 ^ 0x80);
            __writecr4(v169);
          }
          else
          {
            v170 = __readcr3();
            __writecr3(v170);
          }
          v168 += 2;
        }
        if ( v165 < v166 )
        {
          do
          {
            v64 = (*(_DWORD *)(v9 + 2524) & 0x400000) == 0;
            v171 = *(unsigned int *)(v165 + 8);
            v172 = *(char **)v165;
            LODWORD(v257) = *(_DWORD *)(v165 + 8);
            if ( v64 )
            {
              v173 = v171;
              v174 = v168;
              if ( (unsigned int)v171 >= 8 )
              {
                v175 = (unsigned __int64)(unsigned int)v171 >> 3;
                do
                {
                  v173 -= 8;
                  *(_QWORD *)v172 = *v174++;
                  v172 += 8;
                  --v175;
                }
                while ( v175 );
              }
              if ( v173 )
              {
                v176 = v172 - (char *)v174;
                do
                {
                  *((_BYTE *)v174 + v176) = *(_BYTE *)v174;
                  v174 = (_QWORD *)((char *)v174 + 1);
                  --v173;
                }
                while ( v173 );
              }
            }
            else
            {
              v256 = v171;
              v239 = v168;
              v177 = v171;
              v178 = ((unsigned __int64)((unsigned __int16)v172 & 0xFFF) + v171 + 4095) >> 12;
              if ( (_DWORD)v178 )
              {
                v241 = (unsigned int)v178;
                do
                {
                  v179 = *(_QWORD *)(v9 + 1496);
                  v180 = v252;
                  v181 = 4LL;
                  LODWORD(v182) = 4;
                  v183 = v179 + (((unsigned __int64)v172 >> 9) & 0x7FFFFFFFF8LL);
                  do
                  {
                    *v180++ = v183;
                    v183 = v179 + ((v183 >> 9) & 0x7FFFFFFFF8LL);
                    --v181;
                  }
                  while ( v181 );
                  do
                  {
                    v64 = (_DWORD)v182 == 1;
                    v182 = (unsigned int)(v182 - 1);
                  }
                  while ( !v64 && (*(_DWORD *)v252[v182] & 0x80) == 0 );
                  v184 = (__int64 *)v252[v182];
                  v185 = *v184 | 0x62;
                  *v184 = v185;
                  v186 = __readcr4();
                  if ( (v186 & 0x20080) != 0 )
                  {
                    __writecr4(v186 ^ 0x80);
                    __writecr4(v186);
                  }
                  else
                  {
                    v187 = __readcr3();
                    __writecr3(v187);
                  }
                  v188 = v177;
                  v189 = v172;
                  if ( 4096 - ((unsigned __int16)v172 & 0xFFFu) < v177 )
                  {
                    v188 = 4096 - ((unsigned __int16)v172 & 0xFFF);
                  }
                  v190 = v239;
                  v191 = v188;
                  if ( v188 >= 8 )
                  {
                    v192 = (unsigned __int64)v188 >> 3;
                    do
                    {
                      v191 -= 8;
                      *(_QWORD *)v189 = *v190++;
                      v189 += 8;
                      --v192;
                    }
                    while ( v192 );
                    v177 = v256;
                  }
                  if ( v191 )
                  {
                    v193 = v189 - (char *)v190;
                    do
                    {
                      *((_BYTE *)v190 + v193) = *(_BYTE *)v190;
                      v190 = (_QWORD *)((char *)v190 + 1);
                      --v191;
                    }
                    while ( v191 );
                  }
                  v239 = (_QWORD *)((char *)v239 + v188);
                  v172 += v188;
                  v177 -= v188;
                  *v184 = v185;
                  v256 = v177;
                  v194 = __readcr4();
                  if ( (v194 & 0x20080) != 0 )
                  {
                    __writecr4(v194 ^ 0x80);
                    __writecr4(v194);
                  }
                  else
                  {
                    v195 = __readcr3();
                    __writecr3(v195);
                  }
                  --v241;
                }
                while ( v241 );
                v166 = k;
                LODWORD(v171) = v257;
              }
            }
            v165 += 16LL;
            v168 = (_QWORD *)((char *)v168 + (unsigned int)v171);
          }
          while ( v165 < v166 );
          v155 = v245;
          v156 = v246;
        }
        v196 = *(_QWORD *)(v9 + 552);
        if ( (*(_DWORD *)(v9 + 2524) & 0x400000) != 0 )
        {
          v198 = *(_QWORD *)(v9 + 1496);
          v199 = &v255;
          LOBYTE(v255) = -61;
          v200 = 4LL;
          LODWORD(v201) = 4;
          v202 = v198 + ((v196 >> 9) & 0x7FFFFFFFF8LL);
          v203 = v253;
          do
          {
            *v203++ = v202;
            v202 = v198 + ((v202 >> 9) & 0x7FFFFFFFF8LL);
            --v200;
          }
          while ( v200 );
          do
          {
            v201 = (unsigned int)(v201 - 1);
          }
          while ( (_DWORD)v201 && (*(_DWORD *)v253[v201] & 0x80) == 0 );
          v204 = (__int64 *)v253[v201];
          v205 = *v204 | 0x62;
          *v204 = v205;
          v206 = __readcr4();
          if ( (v206 & 0x20080) != 0 )
          {
            __writecr4(v206 ^ 0x80);
            __writecr4(v206);
          }
          else
          {
            v207 = __readcr3();
            __writecr3(v207);
          }
          v208 = (v196 & 0xFFF) != 4096;
          if ( (v196 & 0xFFF) != 0x1000 )
          {
            v209 = v196 - (_QWORD)&v255;
            do
            {
              v199[v209] = *v199;
              ++v199;
              --v208;
            }
            while ( v208 );
          }
          *v204 = v205;
          v224 = __readcr4();
          if ( (v224 & 0x20080) != 0 )
          {
            __writecr4(v224 ^ 0x80);
            __writecr4(v224);
          }
          else
          {
            v225 = __readcr3();
            __writecr3(v225);
          }
        }
        else
        {
          v197 = v242;
          *(_BYTE *)v196 = -61;
          __writecr0(v197);
        }
        v158 = v234;
        v157 = v237;
        v163 = v243;
      }
      if ( *(_DWORD *)(v9 + 2376) && KeGetCurrentIrql() < 2u )
      {
        KeGetCurrentIrql();
        __writecr8(2uLL);
      }
      v226 = *(_DWORD *)(v9 + 2376);
      if ( v226 )
      {
        v227 = v226 - 1;
        if ( v227 )
        {
          v228 = v227 - 1;
          if ( v228 )
          {
            v229 = v228 - 1;
            if ( v229 )
            {
              v230 = v229 - 1;
              if ( v230 )
              {
                if ( v230 == 1 )
                {
                  _interlockedbittestandset(
                    *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v9 + 1624)),
                    (*(_DWORD *)(v9 + 2520) >> 9) & 0x1F);
                }
                else
                {
                  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v9 + 1456) + 832LL), 1uLL);
                }
              }
              else
              {
                _interlockedbittestandset(
                  *(volatile signed __int32 **)(*(_QWORD *)(v9 + 1720)
                                              + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v9 + 1624))
                                              + *(_QWORD *)(v9 + 1688)),
                  (*(_DWORD *)(v9 + 2520) >> 9) & 0x1F);
              }
              goto LABEL_303;
            }
            v231 = *(volatile signed __int32 **)(v9 + 1368);
          }
          else
          {
            v231 = *(volatile signed __int32 **)(v9 + 1360);
          }
        }
        else
        {
          v231 = *(volatile signed __int32 **)(v9 + 1344);
        }
        _interlockedbittestandset64(v231, 0LL);
      }
LABEL_303:
      *(_QWORD *)(v163 + *(_QWORD *)(v9 + 1696)) = 0LL;
      *(_QWORD *)(v163 + *(_QWORD *)(v9 + 1712)) = 0LL;
      KeGuardCheckICall(*(_QWORD *)(v9 + 360));
      SdbpCheckDll(265LL, v158, v157, v156, v155, *(__int64 (__fastcall **)(__int64))(v9 + 360), (_QWORD *)(v240 - 8));
      JUMPOUT(0x14050D3DDLL);
    }
    *(_DWORD *)(v9 + 2120) += 1584;
    v210 = *(_DWORD *)(v9 + 196);
    v211 = (_QWORD *)v9;
    v212 = *(_QWORD *)(v9 + 2104);
    v213 = (const char *)v9;
    *(_DWORD *)(v9 + 196) = 0;
    v214 = *(_DWORD *)(v9 + 2100);
    if ( v9 < (unsigned __int64)(v9 + 1584) )
    {
      do
      {
        _mm_prefetch(v213, 0);
        v213 += 64;
      }
      while ( (unsigned __int64)v213 < v9 + 1584 );
    }
    v215 = 12;
    v216 = v212;
    do
    {
      v217 = 8LL;
      do
      {
        v218 = v211[1] ^ __ROL8__(*v211 ^ v216, v214);
        v211 += 2;
        v216 = __ROL8__(v218, v214);
        --v217;
      }
      while ( v217 );
      v219 = (__ROL8__(v212 ^ ((unsigned __int64)v211 - v9), 17) ^ v212 ^ ((unsigned __int64)v211 - v9))
           * (unsigned __int128)0x7010008004002001uLL;
      v214 = (BYTE8(v219) ^ (unsigned __int8)(v219 ^ v214)) & 0x3F;
      if ( !v214 )
      {
        LOBYTE(v214) = 1;
      }
      --v215;
    }
    while ( v215 );
    v3 = a1;
    do
    {
      v216 = __ROL8__(*v211++ ^ v216, v214);
      v42 -= 8;
      --v7;
    }
    while ( v7 );
    for ( ; v42; --v42 )
    {
      v220 = *(unsigned __int8 *)v211;
      v211 = (_QWORD *)((char *)v211 + 1);
      v216 = __ROL8__(v220 ^ v216, v214);
    }
    v221 = *(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD *))(v9 + 288);
    *(_DWORD *)(v9 + 196) = v210;
    *(_QWORD *)(v9 + 2664) = v216;
    v221(v233, 1LL, v216, v211);
  }
  LOBYTE(KernelDr7) = KiGetTrapFrameMode(v3);
  v223 = v7;
  LOBYTE(v223) = (_BYTE)KernelDr7 != 0;
  if ( (_BYTE)KernelDr7 )
  {
    _disable();
    KernelDr7 = *(const signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr
                                         + *(_QWORD *)(*(_QWORD *)&MaxDataSize + 1624LL));
    _enable();
    v223 = v7;
    LOBYTE(v223) = _bittest(KernelDr7, 0x18u);
  }
  if ( KdpBootedNodebug == (_BYTE)v7 && (_BYTE)KdDebuggerNotPresent == (_BYTE)v7 && !v223 )
  {
    KernelDr7 = (const signed __int32 *)KiReadKernelDr7();
    if ( KernelDr7 )
    {
      __writedr(7u, (unsigned __int64)KernelDr7);
    }
  }
  return (char)KernelDr7;
}
