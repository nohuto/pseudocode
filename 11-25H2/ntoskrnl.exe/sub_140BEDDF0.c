/*
 * XREFs of sub_140BEDDF0
 * Callers:
 *     RtlpComputeEpilogueOffset
 * Callees:
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     SdbpCheckDll
 *     sub_140BED384
 */

__int64 __fastcall sub_140BEDDF0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v5; // rax
  int v6; // ecx
  int v7; // esi
  _QWORD *v8; // r9
  int v9; // r10d
  const char *v10; // rax
  __int64 v11; // r11
  __int64 v12; // r8
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // r8
  unsigned __int128 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  int v21; // r13d
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // ecx
  int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // r10
  __int64 v28; // r8
  _QWORD *v29; // rdx
  unsigned __int64 v30; // r9
  int v31; // ecx
  __int64 v32; // rax
  __int64 *v33; // rax
  int v34; // ecx
  unsigned int v35; // ecx
  __int64 v36; // r8
  unsigned int v37; // r9d
  int *v38; // rbx
  __int64 v39; // r10
  __int64 v40; // rax
  int v41; // eax
  _QWORD *v42; // r11
  int v43; // r14d
  int v44; // eax
  __int64 v45; // r8
  unsigned __int64 v46; // r15
  _QWORD *v47; // r9
  const char *v48; // rax
  unsigned __int64 v49; // rsi
  unsigned int v50; // r10d
  __int64 v51; // rax
  __int64 v52; // rsi
  unsigned __int128 v53; // rax
  __int64 v54; // r8
  unsigned __int64 v55; // rax
  __int64 v56; // rax
  bool v57; // zf
  unsigned __int64 i; // rax
  unsigned int v59; // esi
  BOOL v60; // r12d
  __int64 v61; // rcx
  __int64 v62; // rdx
  unsigned __int8 CurrentIrql; // r13
  unsigned __int64 v64; // r15
  unsigned __int64 v65; // r14
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // ecx
  __int64 v70; // rcx
  __int64 v71; // rbx
  __int64 v72; // r8
  _QWORD *v73; // rdx
  unsigned __int64 v74; // r11
  int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // rsi
  __int64 v78; // r14
  __int64 v79; // r15
  __int64 v80; // r12
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v82; // r9
  __int64 v83; // rax
  unsigned __int64 v84; // rdx
  __int64 v85; // rbx
  unsigned __int64 v86; // rcx
  unsigned __int64 v87; // r14
  unsigned int v88; // edx
  unsigned __int64 v89; // r12
  _QWORD *v90; // rsi
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rax
  __int64 v93; // r13
  char *v94; // r8
  int v95; // edx
  _QWORD *v96; // rcx
  unsigned __int64 v97; // r9
  signed __int64 v98; // r8
  unsigned int v99; // ebx
  unsigned __int64 v100; // rdx
  __int64 v101; // r10
  unsigned __int64 *v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // r9
  unsigned __int64 v105; // rax
  __int64 *v106; // r15
  __int64 v107; // rax
  unsigned __int64 v108; // rdx
  unsigned __int64 v109; // rcx
  unsigned int v110; // r10d
  char *v111; // r9
  _QWORD *v112; // rdx
  unsigned int v113; // r11d
  unsigned __int64 v114; // rbx
  signed __int64 v115; // r9
  unsigned __int64 v116; // rcx
  unsigned __int64 v117; // rax
  unsigned __int64 v118; // r8
  unsigned __int64 v119; // rax
  __int64 v120; // rdx
  __int64 *v121; // r9
  __int64 v122; // r11
  __int64 v123; // r10
  unsigned __int64 v124; // rax
  unsigned __int64 *v125; // rcx
  __int64 *v126; // r11
  __int64 v127; // rax
  unsigned __int64 v128; // rdx
  unsigned __int64 v129; // rcx
  int v130; // edx
  unsigned __int64 v131; // r8
  unsigned __int64 v132; // rcx
  unsigned __int64 v133; // rax
  __int64 v134; // r8
  unsigned __int64 v135; // rax
  __int64 v136; // rcx
  _QWORD *v137; // r9
  unsigned __int64 v138; // rax
  unsigned __int128 v139; // rax
  __int64 v140; // rdx
  char *v141; // rdx
  _QWORD *v142; // rcx
  __int64 v143; // r8
  char v144; // al
  unsigned __int64 v145; // r9
  int v147; // ecx
  int v148; // ecx
  int v149; // ecx
  int v150; // ecx
  int v151; // ecx
  volatile signed __int32 *v152; // rax
  signed __int32 v153[8]; // [rsp+8h] [rbp-100h] BYREF
  __int64 v154; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v155; // [rsp+50h] [rbp-B8h]
  __int64 v156; // [rsp+58h] [rbp-B0h]
  __int64 v157; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v158; // [rsp+68h] [rbp-A0h]
  int v159; // [rsp+70h] [rbp-98h]
  __int64 v160; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v161; // [rsp+80h] [rbp-88h]
  __int64 v162; // [rsp+88h] [rbp-80h]
  unsigned __int64 v163; // [rsp+90h] [rbp-78h]
  __int64 v164; // [rsp+98h] [rbp-70h]
  __int64 v165; // [rsp+A0h] [rbp-68h]
  __int16 v166; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v167; // [rsp+AAh] [rbp-5Eh]
  unsigned __int64 j; // [rsp+B8h] [rbp-50h]
  __int64 v169; // [rsp+C0h] [rbp-48h]
  __int64 v170; // [rsp+C8h] [rbp-40h]
  _BYTE v171[16]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v172; // [rsp+E0h] [rbp-28h]
  __int64 v173; // [rsp+E8h] [rbp-20h]
  __int64 v174; // [rsp+F0h] [rbp-18h]
  __int64 v175; // [rsp+F8h] [rbp-10h]
  _QWORD v176[4]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v177[5]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v178; // [rsp+180h] [rbp+78h] BYREF

  v178 = a2;
  v2 = a2;
  if ( (*(_DWORD *)(a2 + 2520) & 0x88000) != 0x88000 )
  {
    v3 = *(_QWORD *)(a2 + 2304);
    v4 = 38LL;
    v5 = (_QWORD *)v3;
    v6 = 304;
    do
    {
      *v5 = 0LL;
      v6 -= 8;
      ++v5;
      --v4;
    }
    while ( v4 );
    for ( ; v6; --v6 )
    {
      *(_BYTE *)v5 = 0;
      v5 = (_QWORD *)((char *)v5 + 1);
    }
    *(_OWORD *)(v3 + 16) = *(_OWORD *)(v2 + 2152);
    *(_OWORD *)(v3 + 32) = *(_OWORD *)(v2 + 2168);
    *(_OWORD *)(v3 + 288) = *(_OWORD *)(v2 + 2184);
    v166 = 303;
    v167 = v3;
    *(_WORD *)(v3 + 16) = v2 + 2200;
    *(_DWORD *)(v3 + 24) = (unsigned __int64)(v2 + 2200) >> 32;
    *(_WORD *)(v3 + 22) = (unsigned int)(v2 + 2200) >> 16;
    _disable();
    if ( (*(_DWORD *)(v2 + 2520) & 0x40000000) != 0 )
    {
      __writedr(7u, 0LL);
    }
    else
    {
      __sidt(v171);
      __lidt(&v166);
      __writedr(7u, 0LL);
      __lidt(v171);
    }
    _enable();
  }
  *(_DWORD *)(v2 + 2120) += 1584;
  v7 = *(_DWORD *)(v2 + 196);
  v8 = (_QWORD *)v2;
  v9 = *(_DWORD *)(v2 + 2100);
  v10 = (const char *)v2;
  v11 = *(_QWORD *)(v2 + 2104);
  *(_DWORD *)(v2 + 196) = 0;
  if ( v2 < (unsigned __int64)(v2 + 1584) )
  {
    do
    {
      _mm_prefetch(v10, 0);
      v10 += 64;
    }
    while ( (unsigned __int64)v10 < v2 + 1584 );
  }
  v12 = v11;
  v13 = 12;
  do
  {
    v14 = 8LL;
    do
    {
      v15 = *v8 ^ v12;
      v16 = v8 + 1;
      v17 = *v16 ^ __ROL8__(v15, v9);
      v8 = v16 + 1;
      v12 = __ROL8__(v17, v9);
      --v14;
    }
    while ( v14 );
    v18 = (__ROL8__(v11 ^ ((unsigned __int64)v8 - v2), 17) ^ v11 ^ ((unsigned __int64)v8 - v2))
        * (unsigned __int128)0x7010008004002001uLL;
    v172 = *((_QWORD *)&v18 + 1);
    v9 = ((unsigned __int8)(v18 ^ BYTE8(v18)) ^ (unsigned __int8)v9) & 0x3F;
    if ( !v9 )
    {
      LOBYTE(v9) = 1;
    }
    --v13;
  }
  while ( v13 );
  v19 = 48;
  v20 = 6LL;
  v21 = 64;
  do
  {
    v12 = __ROL8__(*v8++ ^ v12, v9);
    v19 -= 8;
    --v20;
  }
  while ( v20 );
  for ( ; v19; --v19 )
  {
    v22 = *(unsigned __int8 *)v8;
    v8 = (_QWORD *)((char *)v8 + 1);
    v12 = __ROL8__(v22 ^ v12, v9);
  }
  *(_DWORD *)(v2 + 196) = v7;
  if ( *(_QWORD *)(v2 + 2664) != v12 )
  {
    v23 = *(_QWORD *)(v2 + 1416);
    v24 = *(_DWORD *)(v2 + 2052);
    *(_QWORD *)v23 = v2;
    *(_DWORD *)(v23 + 16) = v24;
    if ( !*(_DWORD *)(v2 + 2328) )
    {
      *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = *(_QWORD *)(v2 + 2664) ^ v12;
      if ( !*(_DWORD *)(v2 + 2328) )
      {
        v25 = *(_DWORD *)(v2 + 2520);
        *(_QWORD *)(v2 + 2336) = v2 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v2 + 2344) = 0LL;
        *(_QWORD *)(v2 + 2352) = 265LL;
        *(_QWORD *)(v2 + 2360) = v12;
        *(_DWORD *)(v2 + 2328) = 1;
        if ( (v25 & 0x20000000) == 0 && (*(_DWORD *)(v2 + 2524) & 0x200000) != 0 && (v25 & 1) != 0 )
        {
          v26 = *(unsigned int *)(v2 + 2676);
          v27 = *(_QWORD *)(v2 + 2104);
          v28 = *(_QWORD *)(v2 + 2680);
          v29 = (_QWORD *)(v26 + v2);
          v30 = v26 + v2 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v2 + 2052) - v26) >> 3);
          while ( v29 != (_QWORD *)v30 )
          {
            *v29 ^= v28;
            v28 = ((v27 ^ *v29++) + __ROR8__(v28, v28 & 0x3F)) ^ 0xEFA;
          }
          *(_DWORD *)(v2 + 2524) &= ~0x200000u;
          if ( v28 != *(_QWORD *)(v2 + 2688) )
          {
            v31 = *(_DWORD *)(v2 + 2052);
            v32 = *(_QWORD *)(v2 + 1416);
            *(_QWORD *)v32 = v2;
            *(_DWORD *)(v32 + 16) = v31;
            if ( !*(_DWORD *)(v2 + 2328) )
            {
              *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = v28 ^ *(_QWORD *)(v2 + 2688);
            }
            sub_140BED384(v2, 0LL, v28, 256LL);
          }
        }
      }
    }
  }
  v156 = 0LL;
  v33 = &v157;
  v34 = 4;
  do
  {
    *(_BYTE *)v33 = 0;
    v33 = (__int64 *)((char *)v33 + 1);
    --v34;
  }
  while ( v34 );
  v35 = 0;
  LODWORD(v154) = 0;
  if ( *(_DWORD *)(v2 + 2048) )
  {
    while ( 1 )
    {
      v36 = v2;
      v37 = 0;
      if ( *(_QWORD *)(v2 + 2752) )
      {
        v36 = *(_QWORD *)(v2 + 2752);
      }
      v38 = (int *)(v36 + *(unsigned int *)(v36 + 2088));
      if ( (_DWORD)v156 && HIDWORD(v156) <= v35 )
      {
        v37 = HIDWORD(v156);
        v38 = (int *)(v36 + (unsigned int)v157);
      }
      if ( v37 != v35 )
      {
        break;
      }
LABEL_63:
      v42 = (_QWORD *)*((_QWORD *)v38 + 1);
      v43 = *(_DWORD *)(v2 + 2100);
      v44 = (_DWORD)v38 - v36;
      v45 = (unsigned int)v38[4];
      *(_DWORD *)(v2 + 2120) += v45;
      v46 = *(_QWORD *)(v2 + 2104);
      HIDWORD(v156) = v37;
      v47 = v42;
      LODWORD(v157) = v44;
      LODWORD(v156) = 1;
      v48 = (const char *)v42;
      if ( v42 < (_QWORD *)((char *)v42 + v45) )
      {
        do
        {
          _mm_prefetch(v48, 0);
          v48 += 64;
        }
        while ( v48 < (const char *)v42 + v45 );
      }
      v49 = v46;
      v50 = (unsigned int)v45 >> 7;
      if ( (unsigned int)v45 >> 7 )
      {
        do
        {
          v51 = 8LL;
          do
          {
            v52 = v47[1] ^ __ROL8__(*v47 ^ v49, v43);
            v47 += 2;
            v49 = __ROL8__(v52, v43);
            --v51;
          }
          while ( v51 );
          v53 = (__ROL8__(v46 ^ ((char *)v47 - (char *)v42), 17) ^ v46 ^ ((char *)v47 - (char *)v42))
              * (unsigned __int128)0x7010008004002001uLL;
          v173 = *((_QWORD *)&v53 + 1);
          v43 = ((unsigned __int8)(v53 ^ BYTE8(v53)) ^ (unsigned __int8)v43) & 0x3F;
          if ( !v43 )
          {
            LOBYTE(v43) = 1;
          }
          --v50;
        }
        while ( v50 );
        v2 = v178;
      }
      v54 = v45 & 0x7F;
      if ( (unsigned int)v54 >= 8 )
      {
        v55 = (unsigned __int64)(unsigned int)v54 >> 3;
        do
        {
          v49 = __ROL8__(*v47++ ^ v49, v43);
          v54 = (unsigned int)(v54 - 8);
          --v55;
        }
        while ( v55 );
      }
      if ( (_DWORD)v54 )
      {
        do
        {
          v56 = *(unsigned __int8 *)v47;
          v47 = (_QWORD *)((char *)v47 + 1);
          v49 = __ROL8__(v56 ^ v49, v43);
          v57 = (_DWORD)v54 == 1;
          v54 = (unsigned int)(v54 - 1);
        }
        while ( !v57 );
      }
      for ( i = v49; ; LODWORD(v49) = i ^ v49 )
      {
        i >>= 31;
        if ( !i )
        {
          break;
        }
      }
      v59 = v49 & 0x7FFFFFFF;
      v60 = 0;
      if ( v59 != v38[5] )
      {
        if ( !*v38 )
        {
          v60 = v38[6] != 0;
        }
        v61 = (unsigned int)v38[4];
        v62 = *((_QWORD *)v38 + 1);
        if ( v38[4] && (*(_DWORD *)(v2 + 2524) & 0x40) != 0 )
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(2uLL);
          v64 = v62 & 0xFFFFFFFFFFFFF000uLL;
          v158 = (v62 + v61 - 1) | 0xFFF;
          v155 = (v62 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 2 )
          {
            v65 = CurrentIrql;
            while ( 1 )
            {
              v66 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v2 + 1128))(
                      v64,
                      0LL,
                      v54,
                      v47);
              if ( v66 != -1073741267 )
              {
                break;
              }
              if ( v60 )
              {
                goto LABEL_94;
              }
              if ( CurrentIrql > 1u )
              {
                goto LABEL_92;
              }
              v65 = CurrentIrql;
              __writecr8(CurrentIrql);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v66 < 0 )
            {
LABEL_94:
              __writecr8(v65);
              goto LABEL_95;
            }
LABEL_92:
            v64 += 4096LL;
            v155 += 4096LL;
            if ( v155 != v158 )
            {
              continue;
            }
            break;
          }
          __writecr8(v65);
        }
        else
        {
LABEL_95:
          if ( !*(_DWORD *)(v2 + 2328) )
          {
            *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = (unsigned int)v38[5] ^ (unsigned __int64)v59;
          }
          v67 = *((_QWORD *)v38 + 1);
          if ( !*(_DWORD *)(v2 + 2328) )
          {
            *(_QWORD *)(v2 + 2336) = v2 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v2 + 2344) = (char *)v38 - 0x4C48B4211BBACBEBLL;
            v68 = *v38;
            *(_QWORD *)(v2 + 2360) = v67;
            v69 = *(_DWORD *)(v2 + 2520);
            *(_QWORD *)(v2 + 2352) = v68;
            *(_DWORD *)(v2 + 2328) = 1;
            if ( (v69 & 0x20000000) == 0 && (*(_DWORD *)(v2 + 2524) & 0x200000) != 0 && (v69 & 1) != 0 )
            {
              v70 = *(unsigned int *)(v2 + 2676);
              v71 = *(_QWORD *)(v2 + 2104);
              v72 = *(_QWORD *)(v2 + 2680);
              v73 = (_QWORD *)(v70 + v2);
              v74 = v70 + v2 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(v2 + 2052) - v70) >> 3);
              while ( v73 != (_QWORD *)v74 )
              {
                *v73 ^= v72;
                v72 = ((v71 ^ *v73++) + __ROR8__(v72, v72 & 0x3F)) ^ 0xEFA;
              }
              *(_DWORD *)(v2 + 2524) &= ~0x200000u;
              if ( v72 != *(_QWORD *)(v2 + 2688) )
              {
                v75 = *(_DWORD *)(v2 + 2052);
                v76 = *(_QWORD *)(v2 + 1416);
                *(_QWORD *)v76 = v2;
                *(_DWORD *)(v76 + 16) = v75;
                if ( !*(_DWORD *)(v2 + 2328) )
                {
                  *(_QWORD *)(*(_QWORD *)(v2 + 1416) + 24LL) = v72 ^ *(_QWORD *)(v2 + 2688);
                }
                sub_140BED384(v2, 0LL, v72, 256LL);
              }
            }
          }
        }
      }
      v35 = v154 + 1;
      LODWORD(v154) = v35;
      v21 = 64;
      if ( v35 >= *(_DWORD *)(v2 + 2048) )
      {
        goto LABEL_109;
      }
    }
    v39 = v35 - v37;
    v37 = v35;
    while ( 1 )
    {
      if ( *v38 == 1 )
      {
LABEL_61:
        v40 = 4 * (v38[4] / 0xCu) + 48;
        goto LABEL_62;
      }
      if ( *v38 == 7 )
      {
        v40 = (unsigned int)(24 * (v38[6] + 2));
        goto LABEL_62;
      }
      if ( *v38 == 8 )
      {
        break;
      }
      switch ( *v38 )
      {
        case 10:
          v40 = (unsigned int)(16 * (v38[7] + 3));
          break;
        case 28:
          v41 = *((unsigned __int16 *)v38 + 20);
LABEL_59:
          v40 = (v41 + 55) & 0xFFFFFFF8;
          break;
        case 30:
          v40 = (((v38[9] != 0 ? v38[9] - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8) + 24 * (*((unsigned __int16 *)v38 + 20) + 2);
          break;
        case 33:
          v40 = 20 * (unsigned int)(((v38[8] & 0xFFF) + (unsigned __int64)(unsigned int)v38[10] + 4095) >> 12) + 48;
          break;
        case 43:
          goto LABEL_61;
        default:
          v40 = 48LL;
          break;
      }
LABEL_62:
      v38 = (int *)((char *)v38 + v40);
      if ( !--v39 )
      {
        goto LABEL_63;
      }
    }
    v41 = *((unsigned __int16 *)v38 + 16);
    goto LABEL_59;
  }
LABEL_109:
  if ( *(_DWORD *)(v2 + 2328) )
  {
    v77 = *(_QWORD *)(v2 + 2352);
    v78 = *(_QWORD *)(v2 + 2360);
    v79 = *(_QWORD *)(v2 + 2344);
    v80 = *(_QWORD *)(v2 + 2336);
    v164 = v77;
    v165 = v78;
    v170 = v79;
    v158 = v80;
    if ( KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v82 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v2 + 1600));
    v83 = *(_QWORD *)(v2 + 1608);
    v155 = v82;
    v84 = *(_QWORD *)(v2 + 1928) + *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v83);
    v85 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v2 + 1624));
    v169 = v85;
    if ( (unsigned __int64)&v160 > v82 || (unsigned __int64)&v160 < v82 - *(unsigned int *)(v2 + 1532) )
    {
      if ( *((_BYTE *)&CurrentPrcb->MxCsr + *(_QWORD *)(v2 + 1616))
        && (unsigned __int64)&v160 <= v84
        && (unsigned __int64)&v160 >= v84 - *(unsigned int *)(v2 + 1528) )
      {
        v155 = v84;
      }
      else
      {
        v155 = *(_QWORD *)(v85 + *(_QWORD *)(v2 + 1672));
      }
    }
    if ( (*(_DWORD *)(v2 + 2520) & 0x4000000) == 0 )
    {
      v163 = 0LL;
      if ( (*(_DWORD *)(v2 + 2524) & 0x400000) == 0 )
      {
        v86 = __readcr0();
        v163 = v86;
        __writecr0(v86 & 0xFFFFFFFFFFFEFFFFuLL);
      }
      v87 = v2 + 2800;
      v88 = 0;
      v89 = v2 + 2800 + 16LL * *(unsigned int *)(v2 + 2792);
      v90 = (_QWORD *)v89;
      for ( j = v89; v88 < *(_DWORD *)(v2 + 2796); ++v88 )
      {
        *(_QWORD *)*v90 = v90[1];
        v91 = __readcr4();
        if ( (v91 & 0x20080) != 0 )
        {
          __writecr4(v91 ^ 0x80);
          __writecr4(v91);
        }
        else
        {
          v92 = __readcr3();
          __writecr3(v92);
        }
        v90 += 2;
      }
      if ( v87 < v89 )
      {
        do
        {
          v57 = (*(_DWORD *)(v2 + 2524) & 0x400000) == 0;
          v93 = *(unsigned int *)(v87 + 8);
          v94 = *(char **)v87;
          v159 = *(_DWORD *)(v87 + 8);
          if ( v57 )
          {
            v95 = v93;
            v96 = v90;
            if ( (unsigned int)v93 >= 8 )
            {
              v97 = (unsigned __int64)(unsigned int)v93 >> 3;
              do
              {
                v95 -= 8;
                *(_QWORD *)v94 = *v96++;
                v94 += 8;
                --v97;
              }
              while ( v97 );
            }
            if ( v95 )
            {
              v98 = v94 - (char *)v96;
              do
              {
                *((_BYTE *)v96 + v98) = *(_BYTE *)v96;
                v96 = (_QWORD *)((char *)v96 + 1);
                --v95;
              }
              while ( v95 );
            }
          }
          else
          {
            v161 = v90;
            v99 = v93;
            v100 = ((unsigned __int64)((unsigned __int16)v94 & 0xFFF) + v93 + 4095) >> 12;
            LODWORD(v154) = v93;
            if ( (_DWORD)v100 )
            {
              v162 = (unsigned int)v100;
              do
              {
                v101 = *(_QWORD *)(v2 + 1496);
                v102 = v176;
                v103 = 4LL;
                LODWORD(v104) = 4;
                v105 = v101 + (((unsigned __int64)v94 >> 9) & 0x7FFFFFFFF8LL);
                do
                {
                  *v102++ = v105;
                  v105 = v101 + ((v105 >> 9) & 0x7FFFFFFFF8LL);
                  --v103;
                }
                while ( v103 );
                do
                {
                  v57 = (_DWORD)v104 == 1;
                  v104 = (unsigned int)(v104 - 1);
                }
                while ( !v57 && (*(_DWORD *)v176[v104] & 0x80) == 0 );
                v106 = (__int64 *)v176[v104];
                v107 = *v106 | 0x62;
                *v106 = v107;
                v108 = __readcr4();
                if ( (v108 & 0x20080) != 0 )
                {
                  __writecr4(v108 ^ 0x80);
                  __writecr4(v108);
                }
                else
                {
                  v109 = __readcr3();
                  __writecr3(v109);
                }
                v110 = v99;
                v111 = v94;
                if ( 4096 - ((unsigned __int16)v94 & 0xFFFu) < v99 )
                {
                  v110 = 4096 - ((unsigned __int16)v94 & 0xFFF);
                }
                v112 = v161;
                v113 = v110;
                if ( v110 >= 8 )
                {
                  v114 = (unsigned __int64)v110 >> 3;
                  do
                  {
                    v113 -= 8;
                    *(_QWORD *)v111 = *v112++;
                    v111 += 8;
                    --v114;
                  }
                  while ( v114 );
                  v99 = v154;
                }
                if ( v113 )
                {
                  v115 = v111 - (char *)v112;
                  do
                  {
                    *((_BYTE *)v112 + v115) = *(_BYTE *)v112;
                    v112 = (_QWORD *)((char *)v112 + 1);
                    --v113;
                  }
                  while ( v113 );
                }
                v161 = (_QWORD *)((char *)v161 + v110);
                v94 += v110;
                v99 -= v110;
                *v106 = v107;
                LODWORD(v154) = v99;
                v116 = __readcr4();
                if ( (v116 & 0x20080) != 0 )
                {
                  __writecr4(v116 ^ 0x80);
                  __writecr4(v116);
                }
                else
                {
                  v117 = __readcr3();
                  __writecr3(v117);
                }
                --v162;
              }
              while ( v162 );
              v89 = j;
              LODWORD(v93) = v159;
            }
          }
          v87 += 16LL;
          v90 = (_QWORD *)((char *)v90 + (unsigned int)v93);
        }
        while ( v87 < v89 );
        v85 = v169;
        v79 = v170;
      }
      v118 = *(_QWORD *)(v2 + 552);
      if ( (*(_DWORD *)(v2 + 2524) & 0x400000) != 0 )
      {
        v120 = *(_QWORD *)(v2 + 1496);
        v121 = &v178;
        LOBYTE(v178) = -61;
        v122 = 4LL;
        LODWORD(v123) = 4;
        v124 = v120 + ((v118 >> 9) & 0x7FFFFFFFF8LL);
        v125 = v177;
        do
        {
          *v125++ = v124;
          v124 = v120 + ((v124 >> 9) & 0x7FFFFFFFF8LL);
          --v122;
        }
        while ( v122 );
        do
        {
          v123 = (unsigned int)(v123 - 1);
        }
        while ( (_DWORD)v123 && (*(_DWORD *)v177[v123] & 0x80) == 0 );
        v126 = (__int64 *)v177[v123];
        v127 = *v126 | 0x62;
        *v126 = v127;
        v128 = __readcr4();
        if ( (v128 & 0x20080) != 0 )
        {
          __writecr4(v128 ^ 0x80);
          __writecr4(v128);
        }
        else
        {
          v129 = __readcr3();
          __writecr3(v129);
        }
        v130 = (v118 & 0xFFF) != 4096;
        if ( (v118 & 0xFFF) != 0x1000 )
        {
          v131 = v118 - (_QWORD)&v178;
          do
          {
            *((_BYTE *)v121 + v131) = *(_BYTE *)v121;
            v121 = (__int64 *)((char *)v121 + 1);
            --v130;
          }
          while ( v130 );
        }
        *v126 = v127;
        v132 = __readcr4();
        if ( (v132 & 0x20080) != 0 )
        {
          __writecr4(v132 ^ 0x80);
          __writecr4(v132);
        }
        else
        {
          v133 = __readcr3();
          __writecr3(v133);
        }
      }
      else
      {
        v119 = v163;
        *(_BYTE *)v118 = -61;
        __writecr0(v119);
      }
      v77 = v164;
      v78 = v165;
      v80 = v158;
    }
    if ( *(_DWORD *)(v2 + 2376) && KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    v147 = *(_DWORD *)(v2 + 2376);
    if ( v147 )
    {
      v148 = v147 - 1;
      if ( v148 )
      {
        v149 = v148 - 1;
        if ( v149 )
        {
          v150 = v149 - 1;
          if ( v150 )
          {
            v151 = v150 - 1;
            if ( v151 )
            {
              if ( v151 == 1 )
              {
                _interlockedbittestandset(
                  *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v2 + 1624)),
                  (*(_DWORD *)(v2 + 2520) >> 9) & 0x1F);
              }
              else
              {
                _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v2 + 1456) + 832LL), 1uLL);
              }
            }
            else
            {
              _interlockedbittestandset(
                *(volatile signed __int32 **)(*(_QWORD *)(v2 + 1720)
                                            + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v2 + 1624))
                                            + *(_QWORD *)(v2 + 1688)),
                (*(_DWORD *)(v2 + 2520) >> 9) & 0x1F);
            }
            goto LABEL_211;
          }
          v152 = *(volatile signed __int32 **)(v2 + 1368);
        }
        else
        {
          v152 = *(volatile signed __int32 **)(v2 + 1360);
        }
      }
      else
      {
        v152 = *(volatile signed __int32 **)(v2 + 1344);
      }
      _interlockedbittestandset64(v152, 0LL);
    }
LABEL_211:
    *(_QWORD *)(v85 + *(_QWORD *)(v2 + 1696)) = 0LL;
    *(_QWORD *)(v85 + *(_QWORD *)(v2 + 1712)) = 0LL;
    KeGuardCheckICall(*(_QWORD *)(v2 + 360));
    SdbpCheckDll(265LL, v80, v79, v78, v77, *(__int64 (__fastcall **)(__int64))(v2 + 360), (_QWORD *)(v155 - 8));
    JUMPOUT(0x140BEEDE5LL);
  }
  v134 = v2 + *(unsigned int *)(v2 + 2064);
  if ( (*(_DWORD *)(v2 + 2520) & 0x8000000) != 0 )
  {
    v135 = __rdtsc();
    v136 = __ROR8__(v135, 3);
    v174 = ((v136 ^ v135) * (unsigned __int128)0x7010008004002001uLL) >> 64;
    v134 = (__int64)KiMachineCheckControl + 16 * (((unsigned __int8)(v136 ^ v135) ^ (unsigned __int8)v174) & 0xF);
  }
  v137 = *(_QWORD **)(v2 + 2640);
  if ( v137 )
  {
    v138 = __rdtsc();
    v139 = (__ROR8__(v138, 3) ^ v138) * (unsigned __int128)0x7010008004002001uLL;
    v175 = *((_QWORD *)&v139 + 1);
    *((_QWORD *)&v139 + 1) ^= v139;
    v137[2] = *((_QWORD *)&v139 + 1);
    v137[3] = v134 ^ *((_QWORD *)&v139 + 1);
    v137[1] = v2 ^ *((_QWORD *)&v139 + 1);
    _InterlockedOr(v153, 0);
    v134 = *(_QWORD *)(v2 + 752);
  }
  else
  {
    v137 = (_QWORD *)v2;
  }
  *(_QWORD *)(v2 + 1992) = v134;
  *(_QWORD *)(v2 + 2000) = v137;
  *(_QWORD *)(v2 + 1976) = 0LL;
  _disable();
  _enable();
  LOBYTE(v140) = (*(__int64 (__fastcall **)(__int64))(v2 + 632))(v2 + 2080);
  (*(void (__fastcall **)(__int64, __int64))(v2 + 640))(v2 + 2080, v140);
  switch ( *(_DWORD *)(v2 + 2136) )
  {
    case 3:
      _disable();
      *(_QWORD *)(v2 + 2528) = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v2 + 1624));
      _enable();
      break;
    case 4:
      v145 = *(_QWORD *)(v2 + 2600);
      if ( (*(_DWORD *)(v2 + 2524) & 1) == 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v145 + 56) ^ *(_QWORD *)(v145 + 64)) = v145 ^ *(_QWORD *)(v145 + 72) ^ *(_QWORD *)(v145 + 64);
      }
      *(_QWORD *)(v145 + 72) = 0LL;
      *(_QWORD *)(v145 + 56) = 0LL;
      break;
    case 5:
      v141 = (char *)(v2 + 2536);
      v142 = (_QWORD *)(*(_QWORD *)(v2 + 2528) + 8LL);
      v143 = 8LL;
      do
      {
        v21 -= 8;
        *v142 = *(_QWORD *)v141;
        v141 += 8;
        ++v142;
        --v143;
      }
      while ( v143 );
      for ( ; v21; --v21 )
      {
        v144 = *v141++;
        *(_BYTE *)v142 = v144;
        v142 = (_QWORD *)((char *)v142 + 1);
      }
      break;
  }
  _InterlockedOr(v153, 0);
  return v2;
}
