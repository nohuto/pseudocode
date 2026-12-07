/*
 * XREFs of NtfsInsertCachedLcnAtIndex
 * Callers:
 *     NtfsInsertCachedLcn
 *     NtfsRemoveCachedLcn
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0iqq_EtwWriteTransfer
 *     McTemplateU0iqqddd_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsCompactCachedRuns
 *     NtfsDeleteCachedLcnAtIndex
 *     NtfsGetCachedBinIndex
 *     NtfsGetMaxLengthForCachedBin
 *     NtfsGrowCachedRuns
 *     NtfsPositionCachedLcnByLength
 *     NtfsShrinkDelWindow
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 *v5; // rax
  __int64 v7; // rsi
  unsigned __int16 v10; // bp
  unsigned __int16 v11; // di
  unsigned __int16 v12; // r12
  __int16 v13; // r9
  char v14; // r11
  __int64 v15; // r8
  unsigned __int16 *v16; // rdi
  unsigned __int16 v17; // si
  unsigned __int16 v18; // dx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  int v21; // edx
  unsigned __int16 j; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  _WORD *v25; // r9
  int v26; // ecx
  __int16 v27; // r10
  char v28; // di
  __int64 v29; // r9
  unsigned __int16 *v30; // rax
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // r8
  unsigned int v33; // ecx
  int v34; // edi
  unsigned int v35; // r9d
  unsigned int v36; // edx
  unsigned __int16 v37; // si
  unsigned __int16 v38; // r9
  __int64 v39; // rcx
  unsigned __int16 v40; // r13
  unsigned __int16 v41; // si
  unsigned __int16 v42; // r12
  unsigned __int16 v43; // r13
  unsigned __int16 v44; // r8
  unsigned int v45; // edi
  __int64 v46; // rax
  int v47; // edx
  unsigned __int16 *v48; // r9
  unsigned __int16 *v49; // r14
  unsigned __int16 v50; // r15
  unsigned __int16 v51; // si
  unsigned __int16 v52; // bp
  unsigned __int16 n; // dx
  __int64 v54; // rcx
  __int64 v55; // r9
  __int64 v56; // r10
  char v57; // si
  unsigned __int16 v58; // r8
  unsigned __int16 v59; // dx
  unsigned int v60; // ecx
  int v61; // r11d
  unsigned __int16 *v62; // r8
  int v63; // r10d
  __int64 v64; // rcx
  unsigned __int16 CachedBinIndex; // r11
  unsigned __int16 v66; // cx
  unsigned __int16 v67; // dx
  __int16 v68; // r9
  __int16 v69; // r8
  int i; // r10d
  unsigned __int16 v71; // cx
  unsigned __int16 *v72; // r14
  unsigned __int16 v73; // di
  unsigned __int16 v74; // r13
  unsigned __int16 v75; // dx
  __int64 v76; // rcx
  __int64 v77; // r10
  __int64 v78; // r9
  char v79; // si
  unsigned __int16 v80; // r8
  unsigned __int16 v81; // dx
  unsigned int v82; // ecx
  int v83; // r11d
  unsigned __int16 *v84; // r8
  int v85; // r9d
  __int64 v86; // rcx
  __int64 v87; // rax
  int v88; // r14d
  unsigned __int16 v89; // di
  __int64 v90; // r12
  __int64 v91; // r8
  __int64 v92; // rcx
  unsigned int v93; // ebp
  __int64 v94; // rdx
  char v95; // r8
  __int64 v96; // rdx
  bool v97; // zf
  int v98; // r9d
  unsigned int v99; // edi
  _DWORD *v100; // rcx
  unsigned __int16 v101; // ax
  __int16 v102; // ax
  unsigned __int16 v104; // r14
  unsigned __int16 v105; // r14
  unsigned __int16 v106; // di
  unsigned __int16 v107; // r15
  unsigned int v108; // r12d
  unsigned __int16 v109; // r8
  unsigned int v110; // r9d
  unsigned int v111; // edx
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // edx
  unsigned __int16 *v116; // r9
  int v117; // r13d
  _WORD *v118; // rsi
  unsigned __int16 v119; // dx
  unsigned __int16 v120; // r14
  unsigned __int16 v121; // di
  __int64 v122; // rcx
  __int64 v123; // r10
  __int64 v124; // r9
  char v125; // bp
  unsigned __int16 v126; // r8
  unsigned __int16 v127; // dx
  unsigned int v128; // ecx
  unsigned __int16 *v129; // r8
  int v130; // r9d
  __int64 v131; // rcx
  int v132; // ecx
  __int64 v133; // r8
  int v134; // r8d
  __int64 v135; // rdx
  unsigned __int16 v136; // r11
  __int64 v137; // rax
  unsigned __int16 v138; // r8
  int v139; // edx
  unsigned __int16 *v140; // r9
  _WORD *v141; // r14
  unsigned __int16 v142; // si
  unsigned __int16 m; // dx
  __int64 v144; // rcx
  __int64 v145; // r9
  __int64 v146; // r10
  unsigned __int16 v147; // r8
  char v148; // bp
  unsigned int v149; // ecx
  unsigned __int16 *v150; // r8
  int v151; // r10d
  __int64 v152; // rcx
  unsigned __int16 v153; // cx
  unsigned __int16 *v154; // rsi
  unsigned __int16 v155; // di
  unsigned __int16 v156; // r15
  unsigned __int16 k; // dx
  __int64 v158; // rcx
  __int64 v159; // r9
  __int64 v160; // r10
  unsigned __int16 v161; // r8
  char v162; // bp
  unsigned int v163; // ecx
  int v164; // r11d
  unsigned __int16 *v165; // r8
  int v166; // r10d
  __int64 v167; // rcx
  _WORD *v168; // rdx
  int v169; // eax
  _WORD *v170; // r8
  int v171; // eax
  int v172; // edx
  _WORD *v173; // r8
  int v174; // eax
  _WORD *v175; // r8
  int v176; // eax
  __int64 v177; // rcx
  __int64 v178; // rax
  unsigned __int16 v179; // si
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // r8
  __int64 v183; // rcx
  __int64 v184; // rax
  int v185; // edx
  int v186; // r8d
  unsigned __int16 v187; // dx
  int v188; // r8d
  __int64 v189; // rcx
  int v190; // ecx
  _WORD *v191; // r8
  int v192; // eax
  _WORD *v193; // r8
  int v194; // eax
  unsigned __int16 v195; // dx
  int v196; // r8d
  __int64 v197; // rcx
  unsigned __int16 v198; // dx
  int v199; // r8d
  __int64 v200; // rcx
  int v201; // ecx
  _WORD *v202; // r8
  int v203; // eax
  __int64 v204; // rax
  int v205; // r8d
  __int64 v206; // rcx
  unsigned __int16 v207; // dx
  int v208; // r8d
  __int64 v209; // rcx
  int v210; // r8d
  __int64 v211; // rcx
  int v212; // edx
  __int64 v213; // rcx
  __int64 v214; // r9
  unsigned __int16 v215; // ax
  __int64 v216; // rcx
  unsigned __int16 v217; // r8
  __int64 MaxLengthForCachedBin; // rsi
  __int64 v219; // rdx
  __int64 v220; // rsi
  unsigned __int16 v221; // [rsp+40h] [rbp-68h]
  __int64 v222; // [rsp+48h] [rbp-60h]
  _QWORD v223[11]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 v225; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v226; // [rsp+C0h] [rbp+18h]
  __int64 v227; // [rsp+C8h] [rbp+20h]

  v227 = a4;
  v226 = a3;
  v5 = *(__int64 **)a2;
  v223[0] = a3;
  v7 = a3;
  v225 = 0;
  v222 = *v5;
  v10 = 0;
  v11 = 0;
  if ( *(_WORD *)(a2 + 62) == *(_WORD *)(a2 + 60) && !*(_WORD *)(a2 + 66) && !NtfsGrowCachedRuns(a1, a2) )
  {
    if ( !*(_WORD *)(a2 + 62) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x4435Du);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    CachedBinIndex = NtfsGetCachedBinIndex(a1, **(_QWORD **)a2, *(_WORD *)(a2 + 68), a4);
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    for ( i = 0; ; i = v11 )
    {
      if ( v66 >= CachedBinIndex )
      {
        return 0;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * v67) > *(_WORD *)(a2 + 58) )
      {
        break;
      }
      v11 = v68 + 1;
      v69 = v68 + 1;
      v225 = v11;
      v66 = v68 + 1;
      v67 = ++v68;
    }
    v97 = v69 == 0;
    v217 = *(_WORD *)(a2 + 68);
    if ( v97 )
    {
      v220 = 1LL;
      NtfsGetMaxLengthForCachedBin(a1, v67, v217, v11);
    }
    else
    {
      MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(a1, v67, v217, (unsigned int)(i - 1));
      NtfsGetMaxLengthForCachedBin(a1, v219, *(_WORD *)(a2 + 68), v11);
      v220 = MaxLengthForCachedBin + 1;
      if ( !v220 )
      {
        return 0;
      }
    }
    NtfsPositionCachedLcnByLength(a2, v220, 0LL, 0LL, 1, &v225);
    NtfsDeleteCachedLcnAtIndex(a1, (__int64 **)a2, *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v225), v225);
    v7 = v226;
  }
  if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, a4, v223, 0LL, 1, &v225) )
  {
    v12 = v225;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v225)) >= v7 )
    {
      goto LABEL_6;
    }
    v12 = v225 + 1;
  }
  else
  {
    v12 = v225;
  }
  v225 = v12;
LABEL_6:
  if ( v12 == 0xFFFF )
  {
    return 0;
  }
  v13 = *(_WORD *)(a2 + 64);
  v14 = 0;
  v15 = *(_QWORD *)(a2 + 32);
  v16 = 0LL;
  if ( v13 )
  {
    v17 = a5;
    v18 = v13 - 1;
    v10 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = (v18 + (unsigned int)v10) >> 1;
        if ( a5 >= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19) )
        {
          break;
        }
        if ( v10 == v18 )
        {
          goto LABEL_16;
        }
        v18 = (v18 + (unsigned int)v10) >> 1;
      }
      if ( a5 <= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19 + 2) )
      {
        break;
      }
      v10 = v19 + 1;
      if ( (unsigned __int16)(v19 + 1) > v18 )
      {
        goto LABEL_16;
      }
    }
    v14 = 1;
    v10 = (v18 + (unsigned int)v10) >> 1;
LABEL_16:
    if ( v10 == v13 )
    {
      v10 = v13 - 1;
    }
    else if ( v10 )
    {
      if ( !v14 )
      {
        v168 = (_WORD *)(v15 + 4LL * v10);
        v169 = (unsigned __int16)*(v168 - 1);
        if ( a5 <= (unsigned __int16)v169 || (unsigned __int16)(*v168 - a5) > a5 - v169 )
        {
          --v10;
        }
      }
    }
    v16 = (unsigned __int16 *)(v15 + 4LL * v10);
  }
  else
  {
    v17 = a5;
  }
  if ( *v16 > v17 )
  {
    v20 = *(_QWORD *)(a2 + 8) + 24LL * v17;
    memmove((void *)(v20 + 24), (const void *)v20, 24 * (*v16 - (unsigned __int64)v17));
    v21 = *v16;
    for ( j = v17 + 1; j < (unsigned int)(v21 + 1); v21 = *v16 )
    {
      v23 = j++;
      v24 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24 * v23 + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v24);
    }
    if ( (_WORD)v21 == *(_WORD *)(a2 + 62) )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 62))++) = -1;
    }
    goto LABEL_25;
  }
  v177 = v16[1];
  if ( (int)v177 + 1 < (unsigned int)v17 )
  {
    v178 = *(_QWORD *)(a2 + 8);
    v179 = v17 - 1;
    a5 = v179;
    memmove((void *)(v178 + 24 * v177), (const void *)(v178 + 24 * v177 + 24), 24 * (v179 - v177));
    v180 = v16[1];
    if ( (unsigned __int16)v180 < v179 )
    {
      v181 = 24 * v180;
      v182 = (unsigned __int16)(v179 - v180);
      do
      {
        v181 += 24LL;
        v183 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + v181 - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v183);
        --v182;
      }
      while ( v182 );
    }
    v184 = *(_QWORD *)(a2 + 32);
    v185 = *(unsigned __int16 *)(v184 + 4LL * v10 + 2);
    v25 = (_WORD *)(v184 + 4LL * v10);
    if ( v185 == (unsigned __int16)*v25 )
    {
      v212 = *(unsigned __int16 *)(a2 + 64);
      if ( v10 >= v212 - 1 )
      {
        goto LABEL_160;
      }
      v133 = v212 - v10 - 1;
      goto LABEL_159;
    }
    goto LABEL_238;
  }
  if ( (_DWORD)v177 + 1 == v17 )
  {
    v204 = *(_QWORD *)(a2 + 32);
    v185 = *(unsigned __int16 *)(v204 + 4LL * v10 + 2);
    v25 = (_WORD *)(v204 + 4LL * v10);
    LODWORD(v204) = (unsigned __int16)*v25;
    a5 = v17 - 1;
    if ( v185 == (_DWORD)v204 )
    {
      goto LABEL_157;
    }
LABEL_238:
    v25[1] = v185 - 1;
    goto LABEL_27;
  }
  if ( *v16 != v17 )
  {
    if ( (_WORD)v177 != v17 )
    {
      a5 = v16[1];
    }
    NtfsShrinkDelWindow(a2, 0, 1, v10, 1u);
    goto LABEL_27;
  }
LABEL_25:
  v25 = (_WORD *)(*(_QWORD *)(a2 + 32) + 4LL * v10);
  v26 = (unsigned __int16)*v25;
  if ( (unsigned __int16)v25[1] == v26 )
  {
LABEL_157:
    v132 = *(unsigned __int16 *)(a2 + 64);
    if ( v10 >= v132 - 1 )
    {
LABEL_160:
      --*(_WORD *)(a2 + 64);
      goto LABEL_27;
    }
    v133 = v132 - v10 - 1;
LABEL_159:
    memmove(v25, v25 + 2, 4 * v133);
    goto LABEL_160;
  }
  *v25 = v26 + 1;
LABEL_27:
  v27 = *(_WORD *)(a2 + 66);
  v28 = 0;
  v29 = *(_QWORD *)(a2 + 40);
  v30 = 0LL;
  if ( v27 )
  {
    v31 = 0;
    v32 = v27 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v33 = (v32 + (unsigned int)v31) >> 1;
        if ( v12 >= *(_WORD *)(v29 + 4LL * (unsigned __int16)v33) )
        {
          break;
        }
        if ( v31 == v32 )
        {
          goto LABEL_36;
        }
        v32 = (v32 + (unsigned int)v31) >> 1;
      }
      if ( v12 <= *(_WORD *)(v29 + 4LL * (unsigned __int16)v33 + 2) )
      {
        break;
      }
      v31 = v33 + 1;
      if ( (unsigned __int16)(v33 + 1) > v32 )
      {
        goto LABEL_36;
      }
    }
    v28 = 1;
    v31 = (v32 + (unsigned int)v31) >> 1;
LABEL_36:
    if ( v31 == v27 )
    {
      v31 = v27 - 1;
    }
    else if ( v31 )
    {
      if ( !v28 )
      {
        v170 = (_WORD *)(v29 + 4LL * v31);
        v171 = (unsigned __int16)*(v170 - 1);
        if ( v12 <= (unsigned __int16)v171 || (unsigned __int16)(*v170 - v12) > v12 - v171 )
        {
          --v31;
        }
      }
    }
    v10 = v31;
    v30 = (unsigned __int16 *)(v29 + 4LL * v31);
  }
  v34 = *v30;
  v35 = v30[1];
  if ( (unsigned __int16)v34 > v12 )
  {
    LOWORD(v35) = v35 - v34;
    v104 = v35 + 1;
    if ( (unsigned __int16)(v35 + 1) > 4u )
    {
      v35 = ((unsigned int)v104 + 1) / 3;
    }
    v105 = v104 - v35;
    v106 = v34 - v12;
    v107 = v105 + v12;
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)(v105 + v12)),
      (const void *)(*(_QWORD *)(a2 + 16) + 2LL * v12),
      2LL * v106);
    v108 = (unsigned __int16)(v105 + v12);
    v109 = v107;
    v110 = v107 + v106;
    if ( v107 < v110 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v109) + 16) = v109;
        ++v109;
      }
      while ( v109 < v110 );
    }
    v111 = *(unsigned __int16 *)(a2 + 62);
    if ( v111 < v110 )
    {
      do
      {
        v112 = (unsigned __int16)v111;
        LOWORD(v111) = v111 + 1;
        v113 = 3 * v112;
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v113 + 8) = 0LL;
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v113 + 16) = -1;
      }
      while ( (unsigned __int16)v111 < v110 );
    }
    if ( (unsigned __int16)v111 > *(_WORD *)(a2 + 62) )
    {
      *(_WORD *)(a2 + 62) = v111;
    }
    v114 = *(_QWORD *)(a2 + 40);
    v115 = *(unsigned __int16 *)(v114 + 4LL * v10);
    v116 = (unsigned __int16 *)(v114 + 4LL * v10);
    if ( v116[1] - v115 + 1 == v105 )
    {
      v190 = *(unsigned __int16 *)(a2 + 66);
      if ( v10 < v190 - 1 )
      {
        memmove(v116, v116 + 2, 4LL * (v190 - v10 - 1));
      }
      --*(_WORD *)(a2 + 66);
    }
    else
    {
      *v116 = v105 + v115;
    }
    if ( v105 < 3u )
    {
      v153 = v225;
      goto LABEL_193;
    }
    v117 = v225;
    v118 = *(_WORD **)(a2 + 40);
    v119 = v225;
    v120 = v225 + (v105 >> 1);
    v121 = v120 - 1;
    if ( v225 <= (unsigned __int16)(v120 - 1) )
    {
      do
      {
        v122 = v119++;
        *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v122) = -1;
      }
      while ( v119 <= v121 );
    }
    while ( 1 )
    {
      v123 = *(unsigned __int16 *)(a2 + 66);
      if ( !(_WORD)v123 )
      {
        goto LABEL_191;
      }
      v124 = *(_QWORD *)(a2 + 40);
      v125 = 0;
      v126 = v123 - 1;
      v127 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v128 = (v126 + (unsigned int)v127) >> 1;
          if ( v121 >= *(_WORD *)(v124 + 4LL * (unsigned __int16)v128) )
          {
            break;
          }
          if ( v127 == v126 )
          {
            goto LABEL_148;
          }
          v126 = (v126 + (unsigned int)v127) >> 1;
        }
        if ( v121 <= *(_WORD *)(v124 + 4LL * (unsigned __int16)v128 + 2) )
        {
          break;
        }
        v127 = v128 + 1;
        if ( (unsigned __int16)(v128 + 1) > v126 )
        {
          goto LABEL_148;
        }
      }
      v125 = 1;
      v127 = (v126 + (unsigned int)v127) >> 1;
LABEL_148:
      if ( v127 == (_WORD)v123 )
      {
        v127 = v123 - 1;
      }
      else if ( v127 )
      {
        if ( !v125 )
        {
          v193 = (_WORD *)(v124 + 4LL * v127);
          v194 = (unsigned __int16)*(v193 - 1);
          if ( (unsigned __int16)v117 <= (unsigned __int16)v194 || (unsigned __int16)(*v193 - v121) > v117 - v194 )
          {
            --v127;
          }
        }
      }
      v129 = (unsigned __int16 *)(v124 + 4LL * v127);
      v130 = v129[1];
      if ( v130 == v117 - 1 )
      {
        break;
      }
      v131 = (unsigned int)v121 + 1;
      if ( *v129 == (_DWORD)v131 )
      {
        *v129 = v117;
        if ( !v127 || *(v129 - 1) != v117 - 1 )
        {
          goto LABEL_192;
        }
        *(v129 - 1) = v130;
        v210 = *(unsigned __int16 *)(a2 + 66);
        if ( v127 < v210 - 1 )
        {
          v211 = *(_QWORD *)(a2 + 40) + 4LL * v127;
          memmove((void *)v211, (const void *)(v211 + 4), 4LL * (v210 - v127 - 1));
          --*(_WORD *)(a2 + 66);
          goto LABEL_192;
        }
        goto LABEL_269;
      }
      if ( (unsigned __int16)v130 < (unsigned __int16)v117 )
      {
        ++v127;
      }
      if ( (_DWORD)v123 != 64 )
      {
        v118 += 2 * v127;
        if ( v127 < (unsigned __int16)v123 )
        {
          memmove(v118 + 2, v118, 4 * (v123 - v127));
        }
LABEL_191:
        *v118 = v117;
        v118[1] = v121;
        ++*(_WORD *)(a2 + 66);
LABEL_192:
        v153 = v120;
        v225 = v120;
LABEL_193:
        if ( (unsigned int)v153 + 1 >= v108 )
        {
          goto LABEL_107;
        }
        v154 = *(unsigned __int16 **)(a2 + 40);
        v155 = v153 + 1;
        v156 = v107 - 1;
        for ( k = v153 + 1; k <= v156; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v158) = -1 )
        {
          v158 = k++;
        }
        while ( 1 )
        {
          v159 = *(unsigned __int16 *)(a2 + 66);
          if ( !(_WORD)v159 )
          {
            goto LABEL_216;
          }
          v160 = *(_QWORD *)(a2 + 40);
          v161 = v159 - 1;
          v162 = 0;
          v81 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              v163 = (v161 + (unsigned int)v81) >> 1;
              if ( v156 >= *(_WORD *)(v160 + 4LL * (unsigned __int16)v163) )
              {
                break;
              }
              if ( v81 == v161 )
              {
                goto LABEL_205;
              }
              v161 = (v161 + (unsigned int)v81) >> 1;
            }
            if ( v156 <= *(_WORD *)(v160 + 4LL * (unsigned __int16)v163 + 2) )
            {
              break;
            }
            v81 = v163 + 1;
            if ( (unsigned __int16)(v163 + 1) > v161 )
            {
              goto LABEL_205;
            }
          }
          v162 = 1;
          v81 = (v161 + (unsigned int)v81) >> 1;
LABEL_205:
          if ( v81 == (_WORD)v159 )
          {
            v81 = v159 - 1;
          }
          else if ( v81 )
          {
            if ( !v162 )
            {
              v191 = (_WORD *)(v160 + 4LL * v81);
              v192 = (unsigned __int16)*(v191 - 1);
              if ( v155 <= (unsigned __int16)v192 || (unsigned __int16)(*v191 - v156) > v155 - v192 )
              {
                --v81;
              }
            }
          }
          v164 = v155 - 1;
          v165 = (unsigned __int16 *)(v160 + 4LL * v81);
          v166 = v165[1];
          if ( v166 == v164 )
          {
            break;
          }
          v167 = (unsigned int)v156 + 1;
          if ( *v165 == (_DWORD)v167 )
          {
            *v165 = v155;
            if ( !v81 || *(v165 - 1) != v164 )
            {
              goto LABEL_107;
            }
            *(v165 - 1) = v166;
            v186 = *(unsigned __int16 *)(a2 + 66);
            if ( v81 < v186 - 1 )
            {
              goto LABEL_316;
            }
            goto LABEL_264;
          }
          if ( (unsigned __int16)v166 < v155 )
          {
            ++v81;
          }
          if ( (_DWORD)v159 != 64 )
          {
            v154 += 2 * v81;
            if ( v81 < (unsigned __int16)v159 )
            {
              memmove(v154 + 2, v154, 4 * (v159 - v81));
            }
LABEL_216:
            *v154 = v155;
            v154[1] = v156;
            goto LABEL_106;
          }
          NtfsCompactCachedRuns(v167, (_QWORD *)a2, v155, v156, 0);
        }
        v165[1] = v156;
        if ( v81 >= *(unsigned __int16 *)(a2 + 66) - 1 || v165[2] != v156 + 1 )
        {
          goto LABEL_107;
        }
        v195 = v81 + 1;
        v165[1] = v165[3];
        v196 = *(unsigned __int16 *)(a2 + 66);
        if ( v195 < v196 - 1 )
        {
          v197 = *(_QWORD *)(a2 + 40) + 4LL * v195;
          memmove((void *)v197, (const void *)(v197 + 4), 4LL * (v196 - v195 - 1));
        }
LABEL_264:
        --*(_WORD *)(a2 + 66);
        goto LABEL_107;
      }
      NtfsCompactCachedRuns(v131, (_QWORD *)a2, v117, v120 - 1, 0);
    }
    v129[1] = v121;
    if ( v127 >= *(unsigned __int16 *)(a2 + 66) - 1 || v129[2] != v121 + 1 )
    {
      goto LABEL_192;
    }
    v198 = v127 + 1;
    v129[1] = v129[3];
    v199 = *(unsigned __int16 *)(a2 + 66);
    if ( v198 < v199 - 1 )
    {
      v200 = *(_QWORD *)(a2 + 40) + 4LL * v198;
      memmove((void *)v200, (const void *)(v200 + 4), 4LL * (v199 - v198 - 1));
    }
LABEL_269:
    --*(_WORD *)(a2 + 66);
    goto LABEL_192;
  }
  LOWORD(v36) = v35 - v34;
  v37 = v35 - v34 + 1;
  if ( v35 + 1 >= v12 )
  {
    if ( v37 > 4u )
    {
      v134 = (v37 - 1) / 2;
    }
    else
    {
      LOWORD(v134) = 0;
    }
    v135 = *(unsigned __int16 *)(a2 + 62);
    v136 = v134 + v34;
    v225 = v134 + v34;
    if ( (unsigned __int16)v135 < (unsigned __int16)(v134 + v34) )
    {
      v214 = 24 * v135;
      v215 = v136 - v135;
      LOWORD(v135) = v134 + v34;
      v216 = v215;
      do
      {
        v214 += 24LL;
        *(_QWORD *)(v214 + *(_QWORD *)(a2 + 8) - 16) = 0LL;
        *(_WORD *)(v214 + *(_QWORD *)(a2 + 8) - 8) = -1;
        --v216;
      }
      while ( v216 );
    }
    if ( (unsigned __int16)v135 > *(_WORD *)(a2 + 62) )
    {
      *(_WORD *)(a2 + 62) = v135;
    }
    v137 = *(_QWORD *)(a2 + 40);
    v138 = v134 + 1;
    v139 = *(unsigned __int16 *)(v137 + 4LL * v10);
    v140 = (unsigned __int16 *)(v137 + 4LL * v10);
    if ( v140[1] - v139 + 1 == v138 )
    {
      v201 = *(unsigned __int16 *)(a2 + 66);
      if ( v10 < v201 - 1 )
      {
        memmove(v140, v140 + 2, 4LL * (v201 - v10 - 1));
        v136 = v225;
      }
      --*(_WORD *)(a2 + 66);
    }
    else
    {
      *v140 = v138 + v139;
    }
    if ( (unsigned __int16)v34 >= v136 )
    {
      goto LABEL_107;
    }
    v141 = *(_WORD **)(a2 + 40);
    v142 = v136 - 1;
    for ( m = v34; m <= v142; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v144) = -1 )
    {
      v144 = m++;
    }
    while ( 1 )
    {
      v145 = *(unsigned __int16 *)(a2 + 66);
      if ( !(_WORD)v145 )
      {
        goto LABEL_241;
      }
      v146 = *(_QWORD *)(a2 + 40);
      v147 = v145 - 1;
      v148 = 0;
      v81 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v149 = (v147 + (unsigned int)v81) >> 1;
          if ( v142 >= *(_WORD *)(v146 + 4LL * (unsigned __int16)v149) )
          {
            break;
          }
          if ( v81 == v147 )
          {
            goto LABEL_180;
          }
          v147 = (v147 + (unsigned int)v81) >> 1;
        }
        if ( v142 <= *(_WORD *)(v146 + 4LL * (unsigned __int16)v149 + 2) )
        {
          break;
        }
        v81 = v149 + 1;
        if ( (unsigned __int16)(v149 + 1) > v147 )
        {
          goto LABEL_180;
        }
      }
      v148 = 1;
      v81 = (v147 + (unsigned int)v81) >> 1;
LABEL_180:
      if ( v81 == (_WORD)v145 )
      {
        v81 = v145 - 1;
      }
      else if ( v81 )
      {
        if ( !v148 )
        {
          v202 = (_WORD *)(v146 + 4LL * v81);
          v203 = (unsigned __int16)*(v202 - 1);
          if ( (unsigned __int16)v34 <= (unsigned __int16)v203 || (unsigned __int16)(*v202 - v142) > v34 - v203 )
          {
            --v81;
          }
        }
      }
      v150 = (unsigned __int16 *)(v146 + 4LL * v81);
      v151 = v150[1];
      if ( v151 == v34 - 1 )
      {
        break;
      }
      v152 = (unsigned int)v142 + 1;
      if ( *v150 == (_DWORD)v152 )
      {
        *v150 = v34;
        if ( !v81 || *(v150 - 1) != v34 - 1 )
        {
          goto LABEL_107;
        }
        *(v150 - 1) = v151;
        v186 = *(unsigned __int16 *)(a2 + 66);
        if ( v81 < v186 - 1 )
        {
          goto LABEL_316;
        }
        goto LABEL_296;
      }
      if ( (unsigned __int16)v151 < (unsigned __int16)v34 )
      {
        ++v81;
      }
      if ( (_DWORD)v145 != 64 )
      {
        v141 += 2 * v81;
        if ( v81 < (unsigned __int16)v145 )
        {
          memmove(v141 + 2, v141, 4 * (v145 - v81));
        }
LABEL_241:
        *v141 = v34;
        v141[1] = v142;
LABEL_106:
        ++*(_WORD *)(a2 + 66);
        goto LABEL_107;
      }
      NtfsCompactCachedRuns(v152, (_QWORD *)a2, v34, v142, 0);
    }
    v150[1] = v142;
    if ( v81 >= *(unsigned __int16 *)(a2 + 66) - 1 || v150[2] != v142 + 1 )
    {
      goto LABEL_107;
    }
    v207 = v81 + 1;
    v150[1] = v150[3];
    v208 = *(unsigned __int16 *)(a2 + 66);
    if ( v207 < v208 - 1 )
    {
      v209 = *(_QWORD *)(a2 + 40) + 4LL * v207;
      memmove((void *)v209, (const void *)(v209 + 4), 4LL * (v208 - v207 - 1));
    }
LABEL_296:
    --*(_WORD *)(a2 + 66);
    goto LABEL_107;
  }
  if ( v37 > 4u )
  {
    v36 = ((unsigned int)v37 + 1) / 3;
  }
  v38 = v35 + 1;
  v39 = *(_QWORD *)(a2 + 16);
  v40 = v225;
  v41 = v37 - v36;
  --v225;
  v42 = v38 - v41;
  v43 = v40 - v38;
  v221 = v42;
  memmove((void *)(v39 + 2LL * (unsigned __int16)(v38 - v41)), (const void *)(v39 + 2LL * v38), 2LL * v43);
  v44 = v42;
  v45 = v42 + v43;
  if ( v42 < v45 )
  {
    do
    {
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v44) + 16) = v44;
      ++v44;
    }
    while ( v44 < v45 );
  }
  v46 = *(_QWORD *)(a2 + 40);
  v47 = *(unsigned __int16 *)(v46 + 4LL * v10 + 2);
  v48 = (unsigned __int16 *)(v46 + 4LL * v10);
  if ( v47 - *v48 + 1 == v41 )
  {
    v172 = *(unsigned __int16 *)(a2 + 66);
    if ( v10 < v172 - 1 )
    {
      memmove(v48, v48 + 2, 4LL * (v172 - v10 - 1));
    }
    --*(_WORD *)(a2 + 66);
  }
  else
  {
    v48[1] = v47 - v41;
  }
  if ( v41 < 3u )
  {
    v71 = v225;
    goto LABEL_82;
  }
  v49 = *(unsigned __int16 **)(a2 + 40);
  v50 = v225 - (v41 >> 1);
  v51 = v225;
  v52 = v50 + 1;
  for ( n = v50 + 1; n <= v51; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v54) = -1 )
  {
    v54 = n++;
  }
  while ( 1 )
  {
    v55 = *(unsigned __int16 *)(a2 + 66);
    if ( !(_WORD)v55 )
    {
      goto LABEL_80;
    }
    v56 = *(_QWORD *)(a2 + 40);
    v57 = 0;
    v58 = v55 - 1;
    v59 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v60 = (v58 + (unsigned int)v59) >> 1;
        v42 = v221;
        if ( v225 >= *(_WORD *)(v56 + 4LL * (unsigned __int16)v60) )
        {
          break;
        }
        if ( v59 == v58 )
        {
          goto LABEL_60;
        }
        v58 = (v58 + (unsigned int)v59) >> 1;
      }
      if ( v225 <= *(_WORD *)(v56 + 4LL * (unsigned __int16)v60 + 2) )
      {
        break;
      }
      v59 = v60 + 1;
      if ( (unsigned __int16)(v60 + 1) > v58 )
      {
        goto LABEL_60;
      }
    }
    v57 = 1;
    v59 = (v58 + (unsigned int)v59) >> 1;
LABEL_60:
    if ( v59 == (_WORD)v55 )
    {
      v59 = v55 - 1;
LABEL_63:
      v51 = v225;
      goto LABEL_64;
    }
    if ( !v59 || v57 )
    {
      goto LABEL_63;
    }
    v51 = v225;
    v175 = (_WORD *)(v56 + 4LL * v59);
    v176 = (unsigned __int16)*(v175 - 1);
    if ( v52 <= (unsigned __int16)v176 || (unsigned __int16)(*v175 - v225) > v52 - v176 )
    {
      --v59;
    }
LABEL_64:
    v61 = v52 - 1;
    v62 = (unsigned __int16 *)(v56 + 4LL * v59);
    v63 = v62[1];
    if ( v63 == v61 )
    {
      break;
    }
    v64 = (unsigned int)v51 + 1;
    if ( *v62 == (_DWORD)v64 )
    {
      *v62 = v52;
      if ( v59 && *(v62 - 1) == v61 )
      {
        *(v62 - 1) = v63;
        v205 = *(unsigned __int16 *)(a2 + 66);
        if ( v59 < v205 - 1 )
        {
          v206 = *(_QWORD *)(a2 + 40) + 4LL * v59;
          memmove((void *)v206, (const void *)(v206 + 4), 4LL * (v205 - v59 - 1));
          --*(_WORD *)(a2 + 66);
          goto LABEL_81;
        }
LABEL_250:
        --*(_WORD *)(a2 + 66);
        goto LABEL_81;
      }
      goto LABEL_81;
    }
    if ( (unsigned __int16)v63 < v52 )
    {
      ++v59;
    }
    if ( (_DWORD)v55 != 64 )
    {
      v49 += 2 * v59;
      if ( v59 < (unsigned __int16)v55 )
      {
        memmove(v49 + 2, v49, 4 * (v55 - v59));
      }
LABEL_80:
      *v49 = v52;
      v49[1] = v51;
      ++*(_WORD *)(a2 + 66);
      goto LABEL_81;
    }
    NtfsCompactCachedRuns(v64, (_QWORD *)a2, v50 + 1, v51, 0);
  }
  v62[1] = v51;
  if ( v59 < *(unsigned __int16 *)(a2 + 66) - 1 && v62[2] == v51 + 1 )
  {
    v187 = v59 + 1;
    v62[1] = v62[3];
    v188 = *(unsigned __int16 *)(a2 + 66);
    if ( v187 < v188 - 1 )
    {
      v189 = *(_QWORD *)(a2 + 40) + 4LL * v187;
      memmove((void *)v189, (const void *)(v189 + 4), 4LL * (v188 - v187 - 1));
    }
    goto LABEL_250;
  }
LABEL_81:
  v71 = v50;
  v225 = v50;
LABEL_82:
  if ( v45 < v71 )
  {
    v72 = *(unsigned __int16 **)(a2 + 40);
    v73 = v71 - 1;
    v74 = v42 + v43;
    v75 = v74;
    if ( v74 <= (unsigned __int16)(v71 - 1) )
    {
      do
      {
        v76 = v75++;
        *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v76) = -1;
      }
      while ( v75 <= v73 );
    }
    while ( 1 )
    {
      v77 = *(unsigned __int16 *)(a2 + 66);
      if ( !(_WORD)v77 )
      {
        goto LABEL_105;
      }
      v78 = *(_QWORD *)(a2 + 40);
      v79 = 0;
      v80 = v77 - 1;
      v81 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v82 = (v80 + (unsigned int)v81) >> 1;
          if ( v73 >= *(_WORD *)(v78 + 4LL * (unsigned __int16)v82) )
          {
            break;
          }
          if ( v81 == v80 )
          {
            goto LABEL_94;
          }
          v80 = (v80 + (unsigned int)v81) >> 1;
        }
        if ( v73 <= *(_WORD *)(v78 + 4LL * (unsigned __int16)v82 + 2) )
        {
          break;
        }
        v81 = v82 + 1;
        if ( (unsigned __int16)(v82 + 1) > v80 )
        {
          goto LABEL_94;
        }
      }
      v79 = 1;
      v81 = (v80 + (unsigned int)v81) >> 1;
LABEL_94:
      if ( v81 == (_WORD)v77 )
      {
        v81 = v77 - 1;
      }
      else if ( v81 )
      {
        if ( !v79 )
        {
          v173 = (_WORD *)(v78 + 4LL * v81);
          v174 = (unsigned __int16)*(v173 - 1);
          if ( v74 <= (unsigned __int16)v174 || (unsigned __int16)(*v173 - v73) > v74 - v174 )
          {
            --v81;
          }
        }
      }
      v83 = v74 - 1;
      v84 = (unsigned __int16 *)(v78 + 4LL * v81);
      v85 = v84[1];
      if ( v85 == v83 )
      {
        break;
      }
      v86 = (unsigned int)v73 + 1;
      if ( *v84 == (_DWORD)v86 )
      {
        *v84 = v74;
        if ( !v81 || *(v84 - 1) != v83 )
        {
          goto LABEL_107;
        }
        *(v84 - 1) = v85;
        v186 = *(unsigned __int16 *)(a2 + 66);
        if ( v81 >= v186 - 1 )
        {
          goto LABEL_296;
        }
        goto LABEL_316;
      }
      if ( (unsigned __int16)v85 < v74 )
      {
        ++v81;
      }
      if ( (_DWORD)v77 != 64 )
      {
        v72 += 2 * v81;
        if ( v81 < (unsigned __int16)v77 )
        {
          memmove(v72 + 2, v72, 4 * (v77 - v81));
        }
LABEL_105:
        *v72 = v74;
        v72[1] = v73;
        goto LABEL_106;
      }
      NtfsCompactCachedRuns(v86, (_QWORD *)a2, v74, v73, 0);
    }
    v84[1] = v73;
    if ( v81 >= *(unsigned __int16 *)(a2 + 66) - 1 || v84[2] != v73 + 1 )
    {
      goto LABEL_107;
    }
    ++v81;
    v84[1] = v84[3];
    v186 = *(unsigned __int16 *)(a2 + 66);
    if ( v81 >= v186 - 1 )
    {
      goto LABEL_296;
    }
LABEL_316:
    v213 = *(_QWORD *)(a2 + 40) + 4LL * v81;
    memmove((void *)v213, (const void *)(v213 + 4), 4LL * (v186 - v81 - 1));
    --*(_WORD *)(a2 + 66);
  }
LABEL_107:
  v87 = *(_QWORD *)(a2 + 8);
  v88 = 0;
  v89 = a5;
  v90 = v227;
  v91 = v225;
  v92 = 3LL * a5;
  *(_QWORD *)(v87 + 8 * v92) = v226;
  *(_QWORD *)(v87 + 8 * v92 + 8) = v90;
  *(_WORD *)(v87 + 8 * v92 + 16) = v91;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v91) = v89;
  v93 = *(unsigned __int16 *)(a2 + 68);
  if ( v90 )
  {
    LODWORD(v94) = v90;
    v95 = 0;
    if ( *(_QWORD *)(v222 + 1360) < v90 )
    {
      v94 = *(_QWORD *)(v222 + 1360);
    }
    v96 = (unsigned int)(v94 - 1);
    v97 = !_BitScanReverse((unsigned int *)&v98, v96);
    if ( !v97 && ++v98 > 4 )
    {
      v88 = v98 - 4;
      v95 = v98 - 5;
    }
    v99 = 16 * v88 + (((unsigned int)v96 >> v95) & 0xF);
    v100 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v100 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v100, v96, v90, v99, v96, v98, v88, v95);
      v100 = (_DWORD *)(a1 + 16);
    }
    if ( v99 >= v93 )
    {
      v99 = v93 - 1;
      if ( (!a1 || (*v100 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v100, v96, v90, v99, v93);
      }
    }
    LOWORD(v88) = v99;
    v89 = a5;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(v92, &bitmpsup_c20473);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
  }
  ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * (unsigned __int16)v88);
  ++*(_WORD *)(a2 + 74);
  *(_QWORD *)(v222 + 1368) += v90;
  v101 = *(_WORD *)(a2 + 74);
  if ( *(_WORD *)(a2 + 72) < v101 )
  {
    *(_WORD *)(a2 + 72) = v101;
  }
  v102 = *(_WORD *)(a2 + 62);
  if ( v89 == v102 )
  {
    *(_WORD *)(a2 + 62) = ++v102;
  }
  if ( v225 == v102 )
  {
    *(_WORD *)(a2 + 62) = v102 + 1;
  }
  return 1;
}
