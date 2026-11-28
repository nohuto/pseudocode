/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x14017A830
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1401755F0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179770 (NtfsInsertCachedLcn.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x140041C5C (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x140044E18 (McTemplateU0iqq_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174840 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsCompactCachedRuns @ 0x140175160 (NtfsCompactCachedRuns.c)
 *     NtfsPositionCachedLcnByLength @ 0x14017C470 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGrowCachedRuns @ 0x14017CCC4 (NtfsGrowCachedRuns.c)
 *     NtfsGetCachedBinIndex @ 0x14017CE80 (NtfsGetCachedBinIndex.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x14017CFC4 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsShrinkDelWindow @ 0x14023A760 (NtfsShrinkDelWindow.c)
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, _QWORD **a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 *v5; // rax
  __int64 v7; // rsi
  unsigned __int16 v10; // bp
  unsigned __int16 v11; // di
  unsigned __int16 v12; // r12
  __int16 v13; // r9
  char v14; // r11
  _QWORD *v15; // r8
  unsigned __int16 *v16; // rdi
  unsigned __int16 v17; // si
  unsigned __int16 v18; // dx
  unsigned int v19; // ecx
  int v20; // r8d
  __int64 v21; // rdx
  int v22; // edx
  unsigned __int16 j; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  _WORD *v26; // r9
  int v27; // ecx
  __int16 v28; // r10
  char v29; // di
  _QWORD *v30; // r9
  unsigned __int16 *v31; // rax
  unsigned __int16 v32; // dx
  unsigned __int16 v33; // r8
  unsigned int v34; // ecx
  int v35; // edi
  unsigned int v36; // r9d
  unsigned int v37; // edx
  unsigned __int16 v38; // si
  unsigned __int16 v39; // r9
  _QWORD *v40; // rcx
  unsigned __int16 v41; // r13
  unsigned __int16 v42; // si
  unsigned __int16 v43; // r12
  unsigned __int16 v44; // r13
  unsigned __int16 v45; // r8
  unsigned int v46; // edi
  _QWORD *v47; // rax
  int v48; // edx
  unsigned __int16 *v49; // r9
  unsigned __int16 *v50; // r14
  unsigned __int16 v51; // r15
  unsigned __int16 v52; // si
  unsigned __int16 v53; // bp
  unsigned __int16 n; // dx
  __int64 v55; // rcx
  __int64 v56; // r9
  _QWORD *v57; // r10
  char v58; // si
  unsigned __int16 v59; // r8
  unsigned __int16 v60; // dx
  unsigned int v61; // ecx
  int v62; // r11d
  unsigned __int16 *v63; // r8
  int v64; // r10d
  __int64 v65; // rcx
  unsigned __int16 CachedBinIndex; // r11
  unsigned __int16 v67; // cx
  unsigned __int16 v68; // dx
  __int16 v69; // r9
  __int16 v70; // r8
  int i; // r10d
  unsigned __int16 v72; // cx
  unsigned __int16 *v73; // r14
  unsigned __int16 v74; // di
  unsigned __int16 v75; // r13
  unsigned __int16 v76; // dx
  __int64 v77; // rcx
  __int64 v78; // r10
  _QWORD *v79; // r9
  char v80; // si
  unsigned __int16 v81; // r8
  unsigned __int16 v82; // dx
  unsigned int v83; // ecx
  int v84; // r11d
  unsigned __int16 *v85; // r8
  int v86; // r9d
  __int64 v87; // rcx
  _QWORD *v88; // rax
  int v89; // r14d
  unsigned __int16 v90; // di
  __int64 v91; // r12
  __int64 v92; // r8
  __int64 v93; // rcx
  unsigned int v94; // ebp
  __int64 v95; // rdx
  char v96; // r8
  __int64 v97; // rdx
  bool v98; // zf
  int v99; // r9d
  unsigned int v100; // edi
  _DWORD *v101; // rcx
  unsigned __int16 v102; // ax
  __int16 v103; // ax
  unsigned __int16 v105; // r14
  unsigned __int16 v106; // r14
  unsigned __int16 v107; // di
  unsigned __int16 v108; // r15
  unsigned int v109; // r12d
  unsigned __int16 v110; // r8
  unsigned int v111; // r9d
  unsigned int v112; // edx
  __int64 v113; // rax
  __int64 v114; // rcx
  _QWORD *v115; // rax
  int v116; // edx
  unsigned __int16 *v117; // r9
  int v118; // r13d
  _WORD *v119; // rsi
  unsigned __int16 v120; // dx
  unsigned __int16 v121; // r14
  unsigned __int16 v122; // di
  __int64 v123; // rcx
  __int64 v124; // r10
  _QWORD *v125; // r9
  char v126; // bp
  unsigned __int16 v127; // r8
  unsigned __int16 v128; // dx
  unsigned int v129; // ecx
  unsigned __int16 *v130; // r8
  int v131; // r9d
  __int64 v132; // rcx
  int v133; // ecx
  __int64 v134; // r8
  int v135; // r8d
  __int64 v136; // rdx
  unsigned __int16 v137; // r11
  _QWORD *v138; // rax
  unsigned __int16 v139; // r8
  int v140; // edx
  unsigned __int16 *v141; // r9
  _WORD *v142; // r14
  unsigned __int16 v143; // si
  unsigned __int16 m; // dx
  __int64 v145; // rcx
  __int64 v146; // r9
  _QWORD *v147; // r10
  unsigned __int16 v148; // r8
  char v149; // bp
  unsigned int v150; // ecx
  unsigned __int16 *v151; // r8
  int v152; // r10d
  __int64 v153; // rcx
  unsigned __int16 v154; // cx
  unsigned __int16 *v155; // rsi
  unsigned __int16 v156; // di
  unsigned __int16 v157; // r15
  unsigned __int16 k; // dx
  __int64 v159; // rcx
  __int64 v160; // r9
  _QWORD *v161; // r10
  unsigned __int16 v162; // r8
  char v163; // bp
  unsigned int v164; // ecx
  int v165; // r11d
  unsigned __int16 *v166; // r8
  int v167; // r10d
  __int64 v168; // rcx
  _WORD *v169; // rdx
  int v170; // eax
  _WORD *v171; // r8
  int v172; // eax
  int v173; // edx
  _WORD *v174; // r8
  int v175; // eax
  _WORD *v176; // r8
  int v177; // eax
  __int64 v178; // rcx
  _QWORD *v179; // rax
  unsigned __int16 v180; // si
  __int64 v181; // rcx
  __int64 v182; // rdx
  __int64 v183; // r8
  __int64 v184; // rcx
  _QWORD *v185; // rax
  int v186; // edx
  int v187; // r8d
  unsigned __int16 v188; // dx
  int v189; // r8d
  __int64 v190; // rcx
  int v191; // ecx
  _WORD *v192; // r8
  int v193; // eax
  _WORD *v194; // r8
  int v195; // eax
  unsigned __int16 v196; // dx
  int v197; // r8d
  __int64 v198; // rcx
  unsigned __int16 v199; // dx
  int v200; // r8d
  __int64 v201; // rcx
  int v202; // ecx
  _WORD *v203; // r8
  int v204; // eax
  _QWORD *v205; // rax
  int v206; // r8d
  __int64 v207; // rcx
  unsigned __int16 v208; // dx
  int v209; // r8d
  __int64 v210; // rcx
  int v211; // r8d
  __int64 v212; // rcx
  int v213; // edx
  __int64 v214; // rcx
  __int64 v215; // r9
  unsigned __int16 v216; // ax
  __int64 v217; // rcx
  __int64 v218; // r8
  __int64 MaxLengthForCachedBin; // rsi
  __int64 v220; // rdx
  __int64 v221; // rsi
  unsigned __int16 v222; // [rsp+40h] [rbp-68h]
  __int64 v223; // [rsp+48h] [rbp-60h]
  __int64 v224; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 v226; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v227; // [rsp+C0h] [rbp+18h]
  __int64 v228; // [rsp+C8h] [rbp+20h]

  v228 = a4;
  v227 = a3;
  v5 = *a2;
  v224 = a3;
  v7 = a3;
  v226 = 0;
  v223 = *v5;
  v10 = 0;
  v11 = 0;
  if ( *((_WORD *)a2 + 31) == *((_WORD *)a2 + 30) && !*((_WORD *)a2 + 33) && !(unsigned __int8)NtfsGrowCachedRuns() )
  {
    if ( !*((_WORD *)a2 + 31) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4435Du);
      ExRaiseStatus(-1073741670);
    }
    CachedBinIndex = NtfsGetCachedBinIndex(a1, **a2, *((unsigned __int16 *)a2 + 34), a4);
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    for ( i = 0; ; i = v11 )
    {
      if ( v67 >= CachedBinIndex )
        return 0;
      if ( *((_WORD *)a2[3] + v68) > *((_WORD *)a2 + 29) )
        break;
      v11 = v69 + 1;
      v70 = v69 + 1;
      v226 = v11;
      v67 = v69 + 1;
      v68 = ++v69;
    }
    v98 = v70 == 0;
    v218 = *((unsigned __int16 *)a2 + 34);
    if ( v98 )
    {
      LODWORD(v221) = 1;
      NtfsGetMaxLengthForCachedBin(a1, v68, v218, v11);
    }
    else
    {
      MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(a1, v68, v218, (unsigned int)(i - 1));
      NtfsGetMaxLengthForCachedBin(a1, v220, *((unsigned __int16 *)a2 + 34), v11);
      v221 = MaxLengthForCachedBin + 1;
      if ( !v221 )
        return 0;
    }
    NtfsPositionCachedLcnByLength((_DWORD)a2, v221, 0, 0, 1, (__int64)&v226);
    NtfsDeleteCachedLcnAtIndex(a1, a2, *((_WORD *)a2[2] + v226), v226);
    v7 = v227;
  }
  if ( (unsigned __int8)NtfsPositionCachedLcnByLength((_DWORD)a2, a4, (unsigned int)&v224, 0, 1, (__int64)&v226) )
  {
    v12 = v226;
    if ( a2[1][3 * *((unsigned __int16 *)a2[2] + v226)] >= v7 )
      goto LABEL_6;
    v12 = v226 + 1;
  }
  else
  {
    v12 = v226;
  }
  v226 = v12;
LABEL_6:
  if ( v12 == 0xFFFF )
    return 0;
  v13 = *((_WORD *)a2 + 32);
  v14 = 0;
  v15 = a2[4];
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
        if ( a5 >= *((_WORD *)v15 + 2 * (unsigned __int16)v19) )
          break;
        if ( v10 == v18 )
          goto LABEL_16;
        v18 = (v18 + (unsigned int)v10) >> 1;
      }
      if ( a5 <= *((_WORD *)v15 + 2 * (unsigned __int16)v19 + 1) )
        break;
      v10 = v19 + 1;
      if ( (unsigned __int16)(v19 + 1) > v18 )
        goto LABEL_16;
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
        v169 = (_WORD *)v15 + 2 * v10;
        v170 = (unsigned __int16)*(v169 - 1);
        if ( a5 <= (unsigned __int16)v170 || (unsigned __int16)(*v169 - a5) > a5 - v170 )
          --v10;
      }
    }
    v16 = (unsigned __int16 *)v15 + 2 * v10;
  }
  else
  {
    v17 = a5;
  }
  v20 = *v16;
  if ( (unsigned __int16)v20 > v17 )
  {
    v21 = (__int64)&a2[1][3 * v17];
    memmove((void *)(v21 + 24), (const void *)v21, 24 * (*v16 - (unsigned __int64)v17));
    v22 = *v16;
    for ( j = v17 + 1; j < (unsigned int)(v22 + 1); v22 = *v16 )
    {
      v24 = j++;
      v25 = LOWORD(a2[1][3 * v24 + 2]);
      ++*((_WORD *)a2[2] + v25);
    }
    if ( (_WORD)v22 == *((_WORD *)a2 + 31) )
      *((_WORD *)a2[2] + (unsigned __int16)(*((_WORD *)a2 + 31))++) = -1;
    goto LABEL_25;
  }
  v178 = v16[1];
  if ( (int)v178 + 1 < (unsigned int)v17 )
  {
    v179 = a2[1];
    v180 = v17 - 1;
    a5 = v180;
    memmove(&v179[3 * v178], &v179[3 * v178 + 3], 24 * (v180 - v178));
    v181 = v16[1];
    if ( (unsigned __int16)v181 < v180 )
    {
      v182 = 3 * v181;
      v183 = (unsigned __int16)(v180 - v181);
      do
      {
        v182 += 3LL;
        v184 = LOWORD(a2[1][v182 - 1]);
        --*((_WORD *)a2[2] + v184);
        --v183;
      }
      while ( v183 );
    }
    v185 = a2[4];
    v186 = *((unsigned __int16 *)v185 + 2 * v10 + 1);
    v26 = (_WORD *)v185 + 2 * v10;
    if ( v186 == (unsigned __int16)*v26 )
    {
      v213 = *((unsigned __int16 *)a2 + 32);
      if ( v10 >= v213 - 1 )
        goto LABEL_160;
      v134 = v213 - v10 - 1;
      goto LABEL_159;
    }
    goto LABEL_238;
  }
  if ( (_DWORD)v178 + 1 == v17 )
  {
    v205 = a2[4];
    v186 = *((unsigned __int16 *)v205 + 2 * v10 + 1);
    v26 = (_WORD *)v205 + 2 * v10;
    LODWORD(v205) = (unsigned __int16)*v26;
    a5 = v17 - 1;
    if ( v186 == (_DWORD)v205 )
      goto LABEL_157;
LABEL_238:
    v26[1] = v186 - 1;
    goto LABEL_27;
  }
  if ( (_WORD)v20 != v17 )
  {
    LOBYTE(v20) = 1;
    if ( (_WORD)v178 != v17 )
      a5 = v16[1];
    NtfsShrinkDelWindow((_DWORD)a2, 0, v20, v10, 1);
    goto LABEL_27;
  }
LABEL_25:
  v26 = (_WORD *)a2[4] + 2 * v10;
  v27 = (unsigned __int16)*v26;
  if ( (unsigned __int16)v26[1] == v27 )
  {
LABEL_157:
    v133 = *((unsigned __int16 *)a2 + 32);
    if ( v10 >= v133 - 1 )
    {
LABEL_160:
      --*((_WORD *)a2 + 32);
      goto LABEL_27;
    }
    v134 = v133 - v10 - 1;
LABEL_159:
    memmove(v26, v26 + 2, 4 * v134);
    goto LABEL_160;
  }
  *v26 = v27 + 1;
LABEL_27:
  v28 = *((_WORD *)a2 + 33);
  v29 = 0;
  v30 = a2[5];
  v31 = 0LL;
  if ( v28 )
  {
    v32 = 0;
    v33 = v28 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v34 = (v33 + (unsigned int)v32) >> 1;
        if ( v12 >= *((_WORD *)v30 + 2 * (unsigned __int16)v34) )
          break;
        if ( v32 == v33 )
          goto LABEL_36;
        v33 = (v33 + (unsigned int)v32) >> 1;
      }
      if ( v12 <= *((_WORD *)v30 + 2 * (unsigned __int16)v34 + 1) )
        break;
      v32 = v34 + 1;
      if ( (unsigned __int16)(v34 + 1) > v33 )
        goto LABEL_36;
    }
    v29 = 1;
    v32 = (v33 + (unsigned int)v32) >> 1;
LABEL_36:
    if ( v32 == v28 )
    {
      v32 = v28 - 1;
    }
    else if ( v32 )
    {
      if ( !v29 )
      {
        v171 = (_WORD *)v30 + 2 * v32;
        v172 = (unsigned __int16)*(v171 - 1);
        if ( v12 <= (unsigned __int16)v172 || (unsigned __int16)(*v171 - v12) > v12 - v172 )
          --v32;
      }
    }
    v10 = v32;
    v31 = (unsigned __int16 *)v30 + 2 * v32;
  }
  v35 = *v31;
  v36 = v31[1];
  if ( (unsigned __int16)v35 > v12 )
  {
    LOWORD(v36) = v36 - v35;
    v105 = v36 + 1;
    if ( (unsigned __int16)(v36 + 1) > 4u )
      v36 = ((unsigned int)v105 + 1) / 3;
    v106 = v105 - v36;
    v107 = v35 - v12;
    v108 = v106 + v12;
    memmove((char *)a2[2] + 2 * (unsigned __int16)(v106 + v12), (char *)a2[2] + 2 * v12, 2LL * v107);
    v109 = (unsigned __int16)(v106 + v12);
    v110 = v108;
    v111 = v108 + v107;
    if ( v108 < v111 )
    {
      do
      {
        LOWORD(a2[1][3 * *((unsigned __int16 *)a2[2] + v110) + 2]) = v110;
        ++v110;
      }
      while ( v110 < v111 );
    }
    v112 = *((unsigned __int16 *)a2 + 31);
    if ( v112 < v111 )
    {
      do
      {
        v113 = (unsigned __int16)v112;
        LOWORD(v112) = v112 + 1;
        v114 = 3 * v113;
        a2[1][v114 + 1] = 0LL;
        LOWORD(a2[1][v114 + 2]) = -1;
      }
      while ( (unsigned __int16)v112 < v111 );
    }
    if ( (unsigned __int16)v112 > *((_WORD *)a2 + 31) )
      *((_WORD *)a2 + 31) = v112;
    v115 = a2[5];
    v116 = *((unsigned __int16 *)v115 + 2 * v10);
    v117 = (unsigned __int16 *)v115 + 2 * v10;
    if ( v117[1] - v116 + 1 == v106 )
    {
      v191 = *((unsigned __int16 *)a2 + 33);
      if ( v10 < v191 - 1 )
        memmove(v117, v117 + 2, 4LL * (v191 - v10 - 1));
      --*((_WORD *)a2 + 33);
    }
    else
    {
      *v117 = v106 + v116;
    }
    if ( v106 < 3u )
    {
      v154 = v226;
      goto LABEL_193;
    }
    v118 = v226;
    v119 = a2[5];
    v120 = v226;
    v121 = v226 + (v106 >> 1);
    v122 = v121 - 1;
    if ( v226 <= (unsigned __int16)(v121 - 1) )
    {
      do
      {
        v123 = v120++;
        *((_WORD *)a2[2] + v123) = -1;
      }
      while ( v120 <= v122 );
    }
    while ( 1 )
    {
      v124 = *((unsigned __int16 *)a2 + 33);
      if ( !(_WORD)v124 )
        goto LABEL_191;
      v125 = a2[5];
      v126 = 0;
      v127 = v124 - 1;
      v128 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v129 = (v127 + (unsigned int)v128) >> 1;
          if ( v122 >= *((_WORD *)v125 + 2 * (unsigned __int16)v129) )
            break;
          if ( v128 == v127 )
            goto LABEL_148;
          v127 = (v127 + (unsigned int)v128) >> 1;
        }
        if ( v122 <= *((_WORD *)v125 + 2 * (unsigned __int16)v129 + 1) )
          break;
        v128 = v129 + 1;
        if ( (unsigned __int16)(v129 + 1) > v127 )
          goto LABEL_148;
      }
      v126 = 1;
      v128 = (v127 + (unsigned int)v128) >> 1;
LABEL_148:
      if ( v128 == (_WORD)v124 )
      {
        v128 = v124 - 1;
      }
      else if ( v128 )
      {
        if ( !v126 )
        {
          v194 = (_WORD *)v125 + 2 * v128;
          v195 = (unsigned __int16)*(v194 - 1);
          if ( (unsigned __int16)v118 <= (unsigned __int16)v195 || (unsigned __int16)(*v194 - v122) > v118 - v195 )
            --v128;
        }
      }
      v130 = (unsigned __int16 *)v125 + 2 * v128;
      v131 = v130[1];
      if ( v131 == v118 - 1 )
        break;
      v132 = (unsigned int)v122 + 1;
      if ( *v130 == (_DWORD)v132 )
      {
        *v130 = v118;
        if ( !v128 || *(v130 - 1) != v118 - 1 )
          goto LABEL_192;
        *(v130 - 1) = v131;
        v211 = *((unsigned __int16 *)a2 + 33);
        if ( v128 < v211 - 1 )
        {
          v212 = (__int64)a2[5] + 4 * v128;
          memmove((void *)v212, (const void *)(v212 + 4), 4LL * (v211 - v128 - 1));
          --*((_WORD *)a2 + 33);
          goto LABEL_192;
        }
        goto LABEL_269;
      }
      if ( (unsigned __int16)v131 < (unsigned __int16)v118 )
        ++v128;
      if ( (_DWORD)v124 != 64 )
      {
        v119 += 2 * v128;
        if ( v128 < (unsigned __int16)v124 )
          memmove(v119 + 2, v119, 4 * (v124 - v128));
LABEL_191:
        *v119 = v118;
        v119[1] = v122;
        ++*((_WORD *)a2 + 33);
LABEL_192:
        v154 = v121;
        v226 = v121;
LABEL_193:
        if ( (unsigned int)v154 + 1 >= v109 )
          goto LABEL_107;
        v155 = (unsigned __int16 *)a2[5];
        v156 = v154 + 1;
        v157 = v108 - 1;
        for ( k = v154 + 1; k <= v157; *((_WORD *)a2[2] + v159) = -1 )
          v159 = k++;
        while ( 1 )
        {
          v160 = *((unsigned __int16 *)a2 + 33);
          if ( !(_WORD)v160 )
            goto LABEL_216;
          v161 = a2[5];
          v162 = v160 - 1;
          v163 = 0;
          v82 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              v164 = (v162 + (unsigned int)v82) >> 1;
              if ( v157 >= *((_WORD *)v161 + 2 * (unsigned __int16)v164) )
                break;
              if ( v82 == v162 )
                goto LABEL_205;
              v162 = (v162 + (unsigned int)v82) >> 1;
            }
            if ( v157 <= *((_WORD *)v161 + 2 * (unsigned __int16)v164 + 1) )
              break;
            v82 = v164 + 1;
            if ( (unsigned __int16)(v164 + 1) > v162 )
              goto LABEL_205;
          }
          v163 = 1;
          v82 = (v162 + (unsigned int)v82) >> 1;
LABEL_205:
          if ( v82 == (_WORD)v160 )
          {
            v82 = v160 - 1;
          }
          else if ( v82 )
          {
            if ( !v163 )
            {
              v192 = (_WORD *)v161 + 2 * v82;
              v193 = (unsigned __int16)*(v192 - 1);
              if ( v156 <= (unsigned __int16)v193 || (unsigned __int16)(*v192 - v157) > v156 - v193 )
                --v82;
            }
          }
          v165 = v156 - 1;
          v166 = (unsigned __int16 *)v161 + 2 * v82;
          v167 = v166[1];
          if ( v167 == v165 )
            break;
          v168 = (unsigned int)v157 + 1;
          if ( *v166 == (_DWORD)v168 )
          {
            *v166 = v156;
            if ( !v82 || *(v166 - 1) != v165 )
              goto LABEL_107;
            *(v166 - 1) = v167;
            v187 = *((unsigned __int16 *)a2 + 33);
            if ( v82 < v187 - 1 )
              goto LABEL_316;
            goto LABEL_264;
          }
          if ( (unsigned __int16)v167 < v156 )
            ++v82;
          if ( (_DWORD)v160 != 64 )
          {
            v155 += 2 * v82;
            if ( v82 < (unsigned __int16)v160 )
              memmove(v155 + 2, v155, 4 * (v160 - v82));
LABEL_216:
            *v155 = v156;
            v155[1] = v157;
            goto LABEL_106;
          }
          NtfsCompactCachedRuns(v168, a2, v156, v157, 0);
        }
        v166[1] = v157;
        if ( v82 >= *((unsigned __int16 *)a2 + 33) - 1 || v166[2] != v157 + 1 )
          goto LABEL_107;
        v196 = v82 + 1;
        v166[1] = v166[3];
        v197 = *((unsigned __int16 *)a2 + 33);
        if ( v196 < v197 - 1 )
        {
          v198 = (__int64)a2[5] + 4 * v196;
          memmove((void *)v198, (const void *)(v198 + 4), 4LL * (v197 - v196 - 1));
        }
LABEL_264:
        --*((_WORD *)a2 + 33);
        goto LABEL_107;
      }
      NtfsCompactCachedRuns(v132, a2, v118, v121 - 1, 0);
    }
    v130[1] = v122;
    if ( v128 >= *((unsigned __int16 *)a2 + 33) - 1 || v130[2] != v122 + 1 )
      goto LABEL_192;
    v199 = v128 + 1;
    v130[1] = v130[3];
    v200 = *((unsigned __int16 *)a2 + 33);
    if ( v199 < v200 - 1 )
    {
      v201 = (__int64)a2[5] + 4 * v199;
      memmove((void *)v201, (const void *)(v201 + 4), 4LL * (v200 - v199 - 1));
    }
LABEL_269:
    --*((_WORD *)a2 + 33);
    goto LABEL_192;
  }
  LOWORD(v37) = v36 - v35;
  v38 = v36 - v35 + 1;
  if ( v36 + 1 >= v12 )
  {
    if ( v38 > 4u )
      v135 = (v38 - 1) / 2;
    else
      LOWORD(v135) = 0;
    v136 = *((unsigned __int16 *)a2 + 31);
    v137 = v135 + v35;
    v226 = v135 + v35;
    if ( (unsigned __int16)v136 < (unsigned __int16)(v135 + v35) )
    {
      v215 = 3 * v136;
      v216 = v137 - v136;
      LOWORD(v136) = v135 + v35;
      v217 = v216;
      do
      {
        v215 += 3LL;
        a2[1][v215 - 2] = 0LL;
        LOWORD(a2[1][v215 - 1]) = -1;
        --v217;
      }
      while ( v217 );
    }
    if ( (unsigned __int16)v136 > *((_WORD *)a2 + 31) )
      *((_WORD *)a2 + 31) = v136;
    v138 = a2[5];
    v139 = v135 + 1;
    v140 = *((unsigned __int16 *)v138 + 2 * v10);
    v141 = (unsigned __int16 *)v138 + 2 * v10;
    if ( v141[1] - v140 + 1 == v139 )
    {
      v202 = *((unsigned __int16 *)a2 + 33);
      if ( v10 < v202 - 1 )
      {
        memmove(v141, v141 + 2, 4LL * (v202 - v10 - 1));
        v137 = v226;
      }
      --*((_WORD *)a2 + 33);
    }
    else
    {
      *v141 = v139 + v140;
    }
    if ( (unsigned __int16)v35 >= v137 )
      goto LABEL_107;
    v142 = a2[5];
    v143 = v137 - 1;
    for ( m = v35; m <= v143; *((_WORD *)a2[2] + v145) = -1 )
      v145 = m++;
    while ( 1 )
    {
      v146 = *((unsigned __int16 *)a2 + 33);
      if ( !(_WORD)v146 )
        goto LABEL_241;
      v147 = a2[5];
      v148 = v146 - 1;
      v149 = 0;
      v82 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v150 = (v148 + (unsigned int)v82) >> 1;
          if ( v143 >= *((_WORD *)v147 + 2 * (unsigned __int16)v150) )
            break;
          if ( v82 == v148 )
            goto LABEL_180;
          v148 = (v148 + (unsigned int)v82) >> 1;
        }
        if ( v143 <= *((_WORD *)v147 + 2 * (unsigned __int16)v150 + 1) )
          break;
        v82 = v150 + 1;
        if ( (unsigned __int16)(v150 + 1) > v148 )
          goto LABEL_180;
      }
      v149 = 1;
      v82 = (v148 + (unsigned int)v82) >> 1;
LABEL_180:
      if ( v82 == (_WORD)v146 )
      {
        v82 = v146 - 1;
      }
      else if ( v82 )
      {
        if ( !v149 )
        {
          v203 = (_WORD *)v147 + 2 * v82;
          v204 = (unsigned __int16)*(v203 - 1);
          if ( (unsigned __int16)v35 <= (unsigned __int16)v204 || (unsigned __int16)(*v203 - v143) > v35 - v204 )
            --v82;
        }
      }
      v151 = (unsigned __int16 *)v147 + 2 * v82;
      v152 = v151[1];
      if ( v152 == v35 - 1 )
        break;
      v153 = (unsigned int)v143 + 1;
      if ( *v151 == (_DWORD)v153 )
      {
        *v151 = v35;
        if ( !v82 || *(v151 - 1) != v35 - 1 )
          goto LABEL_107;
        *(v151 - 1) = v152;
        v187 = *((unsigned __int16 *)a2 + 33);
        if ( v82 < v187 - 1 )
          goto LABEL_316;
        goto LABEL_296;
      }
      if ( (unsigned __int16)v152 < (unsigned __int16)v35 )
        ++v82;
      if ( (_DWORD)v146 != 64 )
      {
        v142 += 2 * v82;
        if ( v82 < (unsigned __int16)v146 )
          memmove(v142 + 2, v142, 4 * (v146 - v82));
LABEL_241:
        *v142 = v35;
        v142[1] = v143;
LABEL_106:
        ++*((_WORD *)a2 + 33);
        goto LABEL_107;
      }
      NtfsCompactCachedRuns(v153, a2, v35, v143, 0);
    }
    v151[1] = v143;
    if ( v82 >= *((unsigned __int16 *)a2 + 33) - 1 || v151[2] != v143 + 1 )
      goto LABEL_107;
    v208 = v82 + 1;
    v151[1] = v151[3];
    v209 = *((unsigned __int16 *)a2 + 33);
    if ( v208 < v209 - 1 )
    {
      v210 = (__int64)a2[5] + 4 * v208;
      memmove((void *)v210, (const void *)(v210 + 4), 4LL * (v209 - v208 - 1));
    }
LABEL_296:
    --*((_WORD *)a2 + 33);
    goto LABEL_107;
  }
  if ( v38 > 4u )
    v37 = ((unsigned int)v38 + 1) / 3;
  v39 = v36 + 1;
  v40 = a2[2];
  v41 = v226;
  v42 = v38 - v37;
  --v226;
  v43 = v39 - v42;
  v44 = v41 - v39;
  v222 = v43;
  memmove((char *)v40 + 2 * (unsigned __int16)(v39 - v42), (char *)v40 + 2 * v39, 2LL * v44);
  v45 = v43;
  v46 = v43 + v44;
  if ( v43 < v46 )
  {
    do
    {
      LOWORD(a2[1][3 * *((unsigned __int16 *)a2[2] + v45) + 2]) = v45;
      ++v45;
    }
    while ( v45 < v46 );
  }
  v47 = a2[5];
  v48 = *((unsigned __int16 *)v47 + 2 * v10 + 1);
  v49 = (unsigned __int16 *)v47 + 2 * v10;
  if ( v48 - *v49 + 1 == v42 )
  {
    v173 = *((unsigned __int16 *)a2 + 33);
    if ( v10 < v173 - 1 )
      memmove(v49, v49 + 2, 4LL * (v173 - v10 - 1));
    --*((_WORD *)a2 + 33);
  }
  else
  {
    v49[1] = v48 - v42;
  }
  if ( v42 < 3u )
  {
    v72 = v226;
    goto LABEL_82;
  }
  v50 = (unsigned __int16 *)a2[5];
  v51 = v226 - (v42 >> 1);
  v52 = v226;
  v53 = v51 + 1;
  for ( n = v51 + 1; n <= v52; *((_WORD *)a2[2] + v55) = -1 )
    v55 = n++;
  while ( 1 )
  {
    v56 = *((unsigned __int16 *)a2 + 33);
    if ( !(_WORD)v56 )
      goto LABEL_80;
    v57 = a2[5];
    v58 = 0;
    v59 = v56 - 1;
    v60 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v61 = (v59 + (unsigned int)v60) >> 1;
        v43 = v222;
        if ( v226 >= *((_WORD *)v57 + 2 * (unsigned __int16)v61) )
          break;
        if ( v60 == v59 )
          goto LABEL_60;
        v59 = (v59 + (unsigned int)v60) >> 1;
      }
      if ( v226 <= *((_WORD *)v57 + 2 * (unsigned __int16)v61 + 1) )
        break;
      v60 = v61 + 1;
      if ( (unsigned __int16)(v61 + 1) > v59 )
        goto LABEL_60;
    }
    v58 = 1;
    v60 = (v59 + (unsigned int)v60) >> 1;
LABEL_60:
    if ( v60 == (_WORD)v56 )
    {
      v60 = v56 - 1;
LABEL_63:
      v52 = v226;
      goto LABEL_64;
    }
    if ( !v60 || v58 )
      goto LABEL_63;
    v52 = v226;
    v176 = (_WORD *)v57 + 2 * v60;
    v177 = (unsigned __int16)*(v176 - 1);
    if ( v53 <= (unsigned __int16)v177 || (unsigned __int16)(*v176 - v226) > v53 - v177 )
      --v60;
LABEL_64:
    v62 = v53 - 1;
    v63 = (unsigned __int16 *)v57 + 2 * v60;
    v64 = v63[1];
    if ( v64 == v62 )
      break;
    v65 = (unsigned int)v52 + 1;
    if ( *v63 == (_DWORD)v65 )
    {
      *v63 = v53;
      if ( v60 && *(v63 - 1) == v62 )
      {
        *(v63 - 1) = v64;
        v206 = *((unsigned __int16 *)a2 + 33);
        if ( v60 < v206 - 1 )
        {
          v207 = (__int64)a2[5] + 4 * v60;
          memmove((void *)v207, (const void *)(v207 + 4), 4LL * (v206 - v60 - 1));
          --*((_WORD *)a2 + 33);
          goto LABEL_81;
        }
LABEL_250:
        --*((_WORD *)a2 + 33);
        goto LABEL_81;
      }
      goto LABEL_81;
    }
    if ( (unsigned __int16)v64 < v53 )
      ++v60;
    if ( (_DWORD)v56 != 64 )
    {
      v50 += 2 * v60;
      if ( v60 < (unsigned __int16)v56 )
        memmove(v50 + 2, v50, 4 * (v56 - v60));
LABEL_80:
      *v50 = v53;
      v50[1] = v52;
      ++*((_WORD *)a2 + 33);
      goto LABEL_81;
    }
    NtfsCompactCachedRuns(v65, a2, v51 + 1, v52, 0);
  }
  v63[1] = v52;
  if ( v60 < *((unsigned __int16 *)a2 + 33) - 1 && v63[2] == v52 + 1 )
  {
    v188 = v60 + 1;
    v63[1] = v63[3];
    v189 = *((unsigned __int16 *)a2 + 33);
    if ( v188 < v189 - 1 )
    {
      v190 = (__int64)a2[5] + 4 * v188;
      memmove((void *)v190, (const void *)(v190 + 4), 4LL * (v189 - v188 - 1));
    }
    goto LABEL_250;
  }
LABEL_81:
  v72 = v51;
  v226 = v51;
LABEL_82:
  if ( v46 < v72 )
  {
    v73 = (unsigned __int16 *)a2[5];
    v74 = v72 - 1;
    v75 = v43 + v44;
    v76 = v75;
    if ( v75 <= (unsigned __int16)(v72 - 1) )
    {
      do
      {
        v77 = v76++;
        *((_WORD *)a2[2] + v77) = -1;
      }
      while ( v76 <= v74 );
    }
    while ( 1 )
    {
      v78 = *((unsigned __int16 *)a2 + 33);
      if ( !(_WORD)v78 )
        goto LABEL_105;
      v79 = a2[5];
      v80 = 0;
      v81 = v78 - 1;
      v82 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v83 = (v81 + (unsigned int)v82) >> 1;
          if ( v74 >= *((_WORD *)v79 + 2 * (unsigned __int16)v83) )
            break;
          if ( v82 == v81 )
            goto LABEL_94;
          v81 = (v81 + (unsigned int)v82) >> 1;
        }
        if ( v74 <= *((_WORD *)v79 + 2 * (unsigned __int16)v83 + 1) )
          break;
        v82 = v83 + 1;
        if ( (unsigned __int16)(v83 + 1) > v81 )
          goto LABEL_94;
      }
      v80 = 1;
      v82 = (v81 + (unsigned int)v82) >> 1;
LABEL_94:
      if ( v82 == (_WORD)v78 )
      {
        v82 = v78 - 1;
      }
      else if ( v82 )
      {
        if ( !v80 )
        {
          v174 = (_WORD *)v79 + 2 * v82;
          v175 = (unsigned __int16)*(v174 - 1);
          if ( v75 <= (unsigned __int16)v175 || (unsigned __int16)(*v174 - v74) > v75 - v175 )
            --v82;
        }
      }
      v84 = v75 - 1;
      v85 = (unsigned __int16 *)v79 + 2 * v82;
      v86 = v85[1];
      if ( v86 == v84 )
        break;
      v87 = (unsigned int)v74 + 1;
      if ( *v85 == (_DWORD)v87 )
      {
        *v85 = v75;
        if ( !v82 || *(v85 - 1) != v84 )
          goto LABEL_107;
        *(v85 - 1) = v86;
        v187 = *((unsigned __int16 *)a2 + 33);
        if ( v82 >= v187 - 1 )
          goto LABEL_296;
        goto LABEL_316;
      }
      if ( (unsigned __int16)v86 < v75 )
        ++v82;
      if ( (_DWORD)v78 != 64 )
      {
        v73 += 2 * v82;
        if ( v82 < (unsigned __int16)v78 )
          memmove(v73 + 2, v73, 4 * (v78 - v82));
LABEL_105:
        *v73 = v75;
        v73[1] = v74;
        goto LABEL_106;
      }
      NtfsCompactCachedRuns(v87, a2, v75, v74, 0);
    }
    v85[1] = v74;
    if ( v82 >= *((unsigned __int16 *)a2 + 33) - 1 || v85[2] != v74 + 1 )
      goto LABEL_107;
    ++v82;
    v85[1] = v85[3];
    v187 = *((unsigned __int16 *)a2 + 33);
    if ( v82 >= v187 - 1 )
      goto LABEL_296;
LABEL_316:
    v214 = (__int64)a2[5] + 4 * v82;
    memmove((void *)v214, (const void *)(v214 + 4), 4LL * (v187 - v82 - 1));
    --*((_WORD *)a2 + 33);
  }
LABEL_107:
  v88 = a2[1];
  v89 = 0;
  v90 = a5;
  v91 = v228;
  v92 = v226;
  v93 = 3LL * a5;
  v88[v93] = v227;
  v88[v93 + 1] = v91;
  LOWORD(v88[v93 + 2]) = v92;
  *((_WORD *)a2[2] + v92) = v90;
  v94 = *((unsigned __int16 *)a2 + 34);
  if ( v91 )
  {
    LODWORD(v95) = v91;
    v96 = 0;
    if ( *(_QWORD *)(v223 + 1360) < v91 )
      v95 = *(_QWORD *)(v223 + 1360);
    v97 = (unsigned int)(v95 - 1);
    v98 = !_BitScanReverse((unsigned int *)&v99, v97);
    if ( !v98 && ++v99 > 4 )
    {
      v89 = v99 - 4;
      v96 = v99 - 5;
    }
    v100 = 16 * v89 + (((unsigned int)v97 >> v96) & 0xF);
    v101 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v101 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v101, v97, v91, v100, v97, v99, v89, v96);
      v101 = (_DWORD *)(a1 + 16);
    }
    if ( v100 >= v94 )
    {
      v100 = v94 - 1;
      if ( (!a1 || (*v101 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v101, v97, v91, v100, v94);
      }
    }
    LOWORD(v89) = v100;
    v90 = a5;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(v93, (__int64)&bitmpsup_c20473);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
  }
  ++*((_WORD *)a2[3] + (unsigned __int16)v89);
  ++*((_WORD *)a2 + 37);
  *(_QWORD *)(v223 + 1368) += v91;
  v102 = *((_WORD *)a2 + 37);
  if ( *((_WORD *)a2 + 36) < v102 )
    *((_WORD *)a2 + 36) = v102;
  v103 = *((_WORD *)a2 + 31);
  if ( v90 == v103 )
    *((_WORD *)a2 + 31) = ++v103;
  if ( v226 == v103 )
    *((_WORD *)a2 + 31) = v103 + 1;
  return 1;
}
