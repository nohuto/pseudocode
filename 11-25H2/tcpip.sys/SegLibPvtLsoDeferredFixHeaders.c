/*
 * XREFs of SegLibPvtLsoDeferredFixHeaders
 * Callers:
 *     SegLibCreateMultiNbNblClone
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 */

unsigned int __fastcall SegLibPvtLsoDeferredFixHeaders(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v6; // rdi
  __int16 v8; // r9
  __int64 v9; // r15
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rcx
  unsigned int v14; // eax
  _DWORD *v15; // r8
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rcx
  unsigned int v22; // eax
  _DWORD *v23; // r8
  unsigned int v24; // ebp
  __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int result; // eax
  unsigned __int32 *v28; // r12
  unsigned __int32 v29; // ebp
  __int64 v30; // rcx
  __int64 v31; // r14
  __int64 v32; // rcx
  unsigned int v33; // eax
  _DWORD *v34; // r8
  unsigned int v35; // r15d
  __int64 v36; // rcx
  int v37; // eax
  unsigned __int16 v38; // r12
  unsigned __int16 *v39; // r15
  __int64 v40; // rcx
  __int64 v41; // r14
  __int64 v42; // rcx
  unsigned int v43; // eax
  _DWORD *v44; // r8
  unsigned int v45; // ebp
  __int64 v46; // rcx
  unsigned int v47; // eax
  __int16 v48; // bp
  _WORD *v49; // r13
  unsigned __int16 v50; // ax
  unsigned int v51; // ecx
  unsigned int v52; // r12d
  __int64 v53; // rcx
  __int64 v54; // r14
  __int64 v55; // rcx
  unsigned int v56; // eax
  _DWORD *v57; // r8
  unsigned int v58; // ebp
  __int64 v59; // rcx
  int v60; // eax
  __int64 *v61; // r15
  __int16 v62; // bp
  __int64 v63; // r14
  unsigned __int16 v64; // bp
  unsigned __int16 *v65; // r12
  unsigned int v66; // eax
  _DWORD *v67; // r8
  unsigned int v68; // ebp
  __int64 v69; // rcx
  int v70; // eax
  _WORD *v71; // r12
  unsigned int v72; // ebp
  __int64 v73; // rcx
  __int64 v74; // r14
  __int64 v75; // rcx
  unsigned int v76; // eax
  _DWORD *v77; // r8
  unsigned int v78; // r15d
  __int64 v79; // rcx
  __int64 v80; // rdx
  unsigned int v81; // eax
  __int16 v82; // bp
  _WORD *v83; // r15
  __int64 v84; // rcx
  __int64 v85; // r14
  __int64 v86; // rcx
  unsigned int v87; // eax
  _DWORD *v88; // r8
  unsigned int v89; // ebp
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  unsigned int v94; // eax
  __int64 v95; // rdx
  unsigned int v96; // ebp
  __int64 v97; // rcx
  __int64 v98; // r8
  int v99; // eax
  char v100; // bp
  __int64 v101; // rcx
  __int64 v102; // r14
  __int64 v103; // rcx
  unsigned int v104; // eax
  __int64 v105; // rdx
  unsigned int v106; // r15d
  __int64 v107; // r8
  int v108; // eax
  char v109; // r14
  __int64 v110; // r8
  __int64 v111; // rax
  __int64 v112; // r9
  __int64 v113; // rax
  __int64 v114; // r8
  __int64 v115; // r8
  __int64 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // r8
  __int64 v120; // r8
  __int64 v121; // rax
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // r8
  __int64 v126; // rax
  __int64 v127; // r9
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // rax
  __int64 v132; // r9
  __int64 v133; // rax
  __int64 v134; // rdx
  __int64 v135; // r8
  __int64 v136; // rax
  __int64 v137; // r9
  __int64 v138; // rax
  __int64 v139; // rdx
  __int64 v140; // r8
  __int64 v141; // rax
  __int64 v142; // r9
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // r8
  __int64 v146; // rax
  __int64 v147; // rcx
  __int64 v148; // rax
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rax
  __int64 v152; // r9
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // r8
  __int64 v156; // rax
  __int64 v157; // rcx
  __int64 v158; // rax
  __int64 v159; // rdx
  _DWORD *v160; // rax
  int v161; // ecx
  __int64 v162; // r8
  __int64 v163; // rcx
  __int64 v164; // rax
  __int64 v165; // r8
  __int64 v166; // r9
  volatile signed __int32 *v167; // rcx
  __int64 v168; // r8
  __int64 v169; // r9
  __int64 v170; // rcx
  __int64 v171; // r8
  __int64 v172; // rcx
  char v173; // al
  char v174; // al
  char v175; // al
  char v176; // al
  _DWORD *v177; // rax
  int v178; // ecx
  __int64 v179; // r8
  __int64 v180; // rcx
  __int64 v181; // rax
  __int64 v182; // r8
  __int64 v183; // r9
  volatile signed __int32 *v184; // rcx
  __int64 v185; // r8
  __int64 v186; // r9
  __int64 v187; // rcx
  __int64 v188; // r8
  __int64 v189; // rcx
  char v190; // al
  char v191; // al
  int v192; // eax
  _DWORD *v193; // rax
  int v194; // ecx
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rdx
  __int64 v199; // r9
  volatile signed __int32 *v200; // rcx
  __int64 v201; // rdx
  __int64 v202; // r9
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rcx
  _DWORD *v206; // rax
  int v207; // ecx
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rax
  __int64 v211; // rdx
  __int64 v212; // r9
  volatile signed __int32 *v213; // rcx
  __int64 v214; // rdx
  __int64 v215; // r9
  __int64 v216; // rcx
  __int64 v217; // rdx
  _DWORD *v218; // rax
  int v219; // ecx
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // rax
  __int64 v223; // rdx
  __int64 v224; // r9
  volatile signed __int32 *v225; // rcx
  __int64 v226; // rdx
  __int64 v227; // r9
  __int64 v228; // rcx
  __int64 v229; // rdx
  __int64 v230; // rcx
  _DWORD *v231; // rax
  int v232; // ecx
  __int64 v233; // rdx
  __int64 v234; // rcx
  __int64 v235; // rax
  __int64 v236; // rdx
  __int64 v237; // r9
  volatile signed __int32 *v238; // rcx
  __int64 v239; // rdx
  __int64 v240; // r9
  __int64 v241; // rcx
  __int64 v242; // rdx
  __int64 v243; // rcx
  _DWORD *v244; // rax
  int v245; // ecx
  __int64 v246; // rdx
  __int64 v247; // rcx
  __int64 v248; // rax
  __int64 v249; // rdx
  __int64 v250; // r9
  volatile signed __int32 *v251; // rcx
  __int64 v252; // rdx
  __int64 v253; // r9
  __int64 v254; // rcx
  __int64 v255; // rdx
  _DWORD *v256; // rax
  int v257; // ecx
  __int64 v258; // rdx
  __int64 v259; // rcx
  __int64 v260; // rax
  __int64 v261; // rdx
  __int64 v262; // r9
  volatile signed __int32 *v263; // rcx
  __int64 v264; // rdx
  __int64 v265; // rcx
  __int64 v266; // rdx
  _DWORD *v267; // rax
  int v268; // ecx
  __int64 v269; // rdx
  __int64 v270; // rcx
  __int64 v271; // rax
  __int64 v272; // rdx
  __int64 v273; // r9
  volatile signed __int32 *v274; // rcx
  __int64 v275; // rdx
  __int64 v276; // r9
  __int64 v277; // rcx
  __int64 v278; // rdx
  _DWORD *v279; // rax
  int v280; // ecx
  __int64 v281; // rdx
  __int64 v282; // rcx
  __int64 v283; // rax
  __int64 v284; // rdx
  __int64 v285; // r9
  volatile signed __int32 *v286; // rcx
  __int64 v287; // rdx
  __int64 v288; // rcx
  __int64 v289; // rdx
  unsigned __int16 v290; // [rsp+20h] [rbp-58h]
  __int16 v291; // [rsp+80h] [rbp+8h]
  unsigned __int16 v292; // [rsp+80h] [rbp+8h]
  __int16 v293; // [rsp+80h] [rbp+8h]
  __int64 v294; // [rsp+88h] [rbp+10h]

  v294 = a2;
  v6 = 0LL;
  v290 = -13108;
  v8 = *(_WORD *)(a2 + 24);
  v9 = a2;
  if ( a5 != *(_DWORD *)(a2 + 8) )
  {
    v291 = *(_WORD *)a2 + v8;
    if ( !a1 )
    {
      goto LABEL_268;
    }
    v11 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v11 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v120 = *(unsigned int *)(a1 + 12);
      v121 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v120 != -1 )
      {
        a2 = *(_QWORD *)(v11 + 24);
        if ( a2 )
        {
          v121 = a2 + 20 * v120;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v121 + 16), 1u);
    }
    v12 = a1 + 80;
    v13 = *(_QWORD *)(a1 + 80);
    v14 = *(_DWORD *)(v13 + 4);
    if ( v14 )
    {
      v15 = *(_DWORD **)(a1 + 32);
      v16 = v15[2];
      if ( v16 >= v15[3] )
      {
        v16 = 0;
        if ( *(_DWORD *)(a1 + 16) < v14
          && (v193 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v13 + 64)), (v15 = v193) != 0LL) )
        {
          *(_QWORD *)v193 = 0LL;
          v193[2] = 0;
          v194 = *(_DWORD *)(*(_QWORD *)v12 + 8LL);
          *((_QWORD *)v193 + 2) = v193 + 6;
          v193[3] = v194;
          **(_QWORD **)(a1 + 32) = v193;
          v195 = *(_QWORD *)v12;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v193;
          if ( *(_BYTE *)(v195 + 1) == 1 )
          {
            v196 = *(unsigned int *)(a1 + 12);
            v197 = 0LL;
            if ( (_DWORD)v196 != -1 )
            {
              v198 = *(_QWORD *)(v195 + 24);
              if ( v198 )
              {
                v197 = v198 + 20 * v196;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v197 + 12), 1u);
            v199 = *(unsigned int *)(a1 + 12);
            v200 = 0LL;
            if ( (_DWORD)v199 != -1 )
            {
              v201 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v201 )
              {
                v200 = (volatile signed __int32 *)(v201 + 20 * v199);
              }
            }
            _InterlockedAdd(v200, 1u);
            v12 = a1 + 80;
          }
        }
        else
        {
          LOBYTE(a2) = 1;
          BLFlushBatchOpContextEx(a1, a2, 0);
          v15 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v15[2];
      if ( *(_BYTE *)(*(_QWORD *)v12 + 1LL) == 1 )
      {
        v122 = *(unsigned int *)(a1 + 12);
        v123 = 0LL;
        if ( (_DWORD)v122 != -1 )
        {
          v124 = *(_QWORD *)(*(_QWORD *)v12 + 24LL);
          if ( v124 )
          {
            v123 = v124 + 20 * v122;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v123 + 14), 1u);
        v202 = *(unsigned int *)(a1 + 12);
        v203 = 0LL;
        if ( (_DWORD)v202 != -1 )
        {
          v204 = *(_QWORD *)(*(_QWORD *)v12 + 24LL);
          if ( v204 )
          {
            v203 = v204 + 20 * v202;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v203 + 4), 1u);
      }
      v17 = *((_QWORD *)v15 + 2);
      a2 = 3LL * v16;
      v18 = *(_DWORD *)(v17 + 24LL * v16 + 16) & 0xFFFFFFF5;
      *(_QWORD *)(v17 + 8 * a2) = a4;
      *(_DWORD *)(v17 + 8 * a2 + 8) = 104;
      *(_DWORD *)(v17 + 8 * a2 + 16) = v18 | 5;
LABEL_8:
      v19 = *(_QWORD *)(a1 + 80);
      if ( *(_BYTE *)(v19 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v125 = *(unsigned int *)(a1 + 12);
        v126 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v125 != -1 )
        {
          a2 = *(_QWORD *)(v19 + 24);
          if ( a2 )
          {
            v126 = a2 + 20 * v125;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v126 + 16), 1u);
      }
      v20 = a1 + 80;
      v21 = *(_QWORD *)(a1 + 80);
      v22 = *(_DWORD *)(v21 + 4);
      if ( v22 )
      {
        v23 = *(_DWORD **)(a1 + 32);
        v24 = v23[2];
        if ( v24 >= v23[3] )
        {
          v24 = 0;
          if ( *(_DWORD *)(a1 + 16) < v22
            && (v206 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v21 + 64)), (v23 = v206) != 0LL) )
          {
            *(_QWORD *)v206 = 0LL;
            v206[2] = 0;
            v207 = *(_DWORD *)(*(_QWORD *)v20 + 8LL);
            *((_QWORD *)v206 + 2) = v206 + 6;
            v206[3] = v207;
            **(_QWORD **)(a1 + 32) = v206;
            v208 = *(_QWORD *)v20;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v206;
            if ( *(_BYTE *)(v208 + 1) == 1 )
            {
              v209 = *(unsigned int *)(a1 + 12);
              v210 = 0LL;
              if ( (_DWORD)v209 != -1 )
              {
                v211 = *(_QWORD *)(v208 + 24);
                if ( v211 )
                {
                  v210 = v211 + 20 * v209;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v210 + 12), 1u);
              v212 = *(unsigned int *)(a1 + 12);
              v213 = 0LL;
              if ( (_DWORD)v212 != -1 )
              {
                v214 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v214 )
                {
                  v213 = (volatile signed __int32 *)(v214 + 20 * v212);
                }
              }
              _InterlockedAdd(v213, 1u);
              v20 = a1 + 80;
            }
          }
          else
          {
            LOBYTE(a2) = 1;
            BLFlushBatchOpContextEx(a1, a2, 0);
            v23 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v23[2];
        if ( *(_BYTE *)(*(_QWORD *)v20 + 1LL) == 1 )
        {
          v127 = *(unsigned int *)(a1 + 12);
          v128 = 0LL;
          if ( (_DWORD)v127 != -1 )
          {
            v129 = *(_QWORD *)(*(_QWORD *)v20 + 24LL);
            if ( v129 )
            {
              v128 = v129 + 20 * v127;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v128 + 14), 1u);
          v215 = *(unsigned int *)(a1 + 12);
          v216 = 0LL;
          if ( (_DWORD)v215 != -1 )
          {
            v217 = *(_QWORD *)(*(_QWORD *)v20 + 24LL);
            if ( v217 )
            {
              v216 = v217 + 20 * v215;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v216 + 4), 1u);
        }
        v25 = *((_QWORD *)v23 + 2);
        a2 = 3LL * v24;
        v26 = *(_DWORD *)(v25 + 24LL * v24 + 16) & 0xFFFFFFF5;
        *(_QWORD *)(v25 + 8 * a2) = a4;
        result = v26 | 5;
        *(_DWORD *)(v25 + 8 * a2 + 8) = 107;
        *(_DWORD *)(v25 + 8 * a2 + 16) = result;
        goto LABEL_13;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        LOBYTE(a2) = 1;
        BLFlushBatchOpContextEx(a1, a2, 0);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (!a1 || (*(_BYTE *)(a1 + 8) & 6) != 6) )
      {
        goto LABEL_270;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v21);
      v190 = *(_BYTE *)(a4 + 13);
      goto LABEL_249;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || a1 && (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v13);
      *(_BYTE *)(a4 + 13) &= ~1u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v205);
    }
    else
    {
LABEL_268:
      *(_BYTE *)(a4 + 13) &= ~1u;
    }
    if ( !a1 )
    {
LABEL_270:
      v192 = *(unsigned __int8 *)(a4 + 13);
      goto LABEL_271;
    }
    goto LABEL_8;
  }
  v109 = *(_BYTE *)(a2 + 27) & 2;
  v291 = *(_WORD *)(a2 + 4) - a6 + v8;
  if ( !a1 )
  {
    goto LABEL_228;
  }
  v92 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v92 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v110 = *(unsigned int *)(a1 + 12);
    v111 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v110 != -1 )
    {
      a2 = *(_QWORD *)(v92 + 24);
      if ( a2 )
      {
        v111 = a2 + 20 * v110;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v111 + 16), 1u);
  }
  v93 = *(_QWORD *)(a1 + 80);
  v94 = *(_DWORD *)(v93 + 4);
  if ( !v94 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || a1 && (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v93);
      v173 = *(_BYTE *)(a4 + 13);
      if ( v109 )
      {
        v174 = v173 | 1;
      }
      else
      {
        v174 = v173 & 0xFE;
      }
      *(_BYTE *)(a4 + 13) = v174;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v172);
      goto LABEL_117;
    }
LABEL_228:
    v175 = *(_BYTE *)(a4 + 13);
    if ( v109 )
    {
      v176 = v175 | 1;
    }
    else
    {
      v176 = v175 & 0xFE;
    }
    *(_BYTE *)(a4 + 13) = v176;
    goto LABEL_117;
  }
  v95 = *(_QWORD *)(a1 + 32);
  v96 = *(_DWORD *)(v95 + 8);
  if ( v96 >= *(_DWORD *)(v95 + 12) )
  {
    v96 = 0;
    if ( *(_DWORD *)(a1 + 16) < v94
      && (v160 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v93 + 64)), (v95 = (__int64)v160) != 0) )
    {
      *(_QWORD *)v160 = 0LL;
      v160[2] = 0;
      v161 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v160 + 2) = v160 + 6;
      v160[3] = v161;
      **(_QWORD **)(a1 + 32) = v160;
      v162 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v160;
      if ( *(_BYTE *)(v162 + 1) == 1 )
      {
        v163 = *(unsigned int *)(a1 + 12);
        v164 = 0LL;
        if ( (_DWORD)v163 != -1 )
        {
          v165 = *(_QWORD *)(v162 + 24);
          if ( v165 )
          {
            v164 = v165 + 20 * v163;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v164 + 12), 1u);
        v166 = *(unsigned int *)(a1 + 12);
        v167 = 0LL;
        if ( (_DWORD)v166 != -1 )
        {
          v168 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v168 )
          {
            v167 = (volatile signed __int32 *)(v168 + 20 * v166);
          }
        }
        _InterlockedAdd(v167, 1u);
      }
    }
    else
    {
      LOBYTE(v95) = 1;
      BLFlushBatchOpContextEx(a1, v95, 0);
      v95 = a1 + 56;
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++*(_DWORD *)(v95 + 8);
  v97 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v97 + 1) == 1 )
  {
    v112 = *(unsigned int *)(a1 + 12);
    v113 = 0LL;
    if ( (_DWORD)v112 != -1 )
    {
      v114 = *(_QWORD *)(v97 + 24);
      if ( v114 )
      {
        v113 = v114 + 20 * v112;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v113 + 14), 1u);
    v169 = *(unsigned int *)(a1 + 12);
    v170 = 0LL;
    if ( (_DWORD)v169 != -1 )
    {
      v171 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v171 )
      {
        v170 = v171 + 20 * v169;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v170 + 4), 1u);
  }
  a2 = *(_QWORD *)(v95 + 16);
  v98 = 3LL * v96;
  v99 = *(_DWORD *)(a2 + 24LL * v96 + 16);
  *(_QWORD *)(a2 + 8 * v98) = a4;
  *(_DWORD *)(a2 + 8 * v98 + 8) = 104;
  *(_DWORD *)(a2 + 8 * v98 + 16) = v99 & 0xFFFFFFF0 | (5 - (v109 != 0));
LABEL_117:
  v100 = *(_BYTE *)(v9 + 27) & 4;
  if ( !a1 )
  {
    goto LABEL_251;
  }
  v101 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v101 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v115 = *(unsigned int *)(a1 + 12);
    v116 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v115 != -1 )
    {
      a2 = *(_QWORD *)(v101 + 24);
      if ( a2 )
      {
        v116 = a2 + 20 * v115;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v116 + 16), 1u);
  }
  v102 = a1 + 80;
  v103 = *(_QWORD *)(a1 + 80);
  v104 = *(_DWORD *)(v103 + 4);
  if ( !v104 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v103);
      v190 = *(_BYTE *)(a4 + 13);
      if ( v100 )
      {
        v191 = v190 | 8;
LABEL_250:
        *(_BYTE *)(a4 + 13) = v191;
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v189);
        goto LABEL_13;
      }
LABEL_249:
      v191 = v190 & 0xF7;
      goto LABEL_250;
    }
LABEL_251:
    v192 = *(unsigned __int8 *)(a4 + 13);
    if ( v100 )
    {
      result = v192 | 8;
LABEL_272:
      *(_BYTE *)(a4 + 13) = result;
      goto LABEL_13;
    }
LABEL_271:
    result = v192 & 0xFFFFFFF7;
    goto LABEL_272;
  }
  v105 = *(_QWORD *)(a1 + 32);
  v106 = *(_DWORD *)(v105 + 8);
  if ( v106 >= *(_DWORD *)(v105 + 12) )
  {
    v106 = 0;
    if ( *(_DWORD *)(a1 + 16) < v104
      && (v177 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v103 + 64)), (v105 = (__int64)v177) != 0) )
    {
      *(_QWORD *)v177 = 0LL;
      v177[2] = 0;
      v178 = *(_DWORD *)(*(_QWORD *)v102 + 8LL);
      *((_QWORD *)v177 + 2) = v177 + 6;
      v177[3] = v178;
      **(_QWORD **)(a1 + 32) = v177;
      v179 = *(_QWORD *)v102;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v177;
      if ( *(_BYTE *)(v179 + 1) == 1 )
      {
        v180 = *(unsigned int *)(a1 + 12);
        v181 = 0LL;
        if ( (_DWORD)v180 != -1 )
        {
          v182 = *(_QWORD *)(v179 + 24);
          if ( v182 )
          {
            v181 = v182 + 20 * v180;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v181 + 12), 1u);
        v183 = *(unsigned int *)(a1 + 12);
        v184 = 0LL;
        if ( (_DWORD)v183 != -1 )
        {
          v185 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v185 )
          {
            v184 = (volatile signed __int32 *)(v185 + 20 * v183);
          }
        }
        _InterlockedAdd(v184, 1u);
        v102 = a1 + 80;
      }
    }
    else
    {
      LOBYTE(v105) = 1;
      BLFlushBatchOpContextEx(a1, v105, 0);
      v105 = a1 + 56;
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++*(_DWORD *)(v105 + 8);
  if ( *(_BYTE *)(*(_QWORD *)v102 + 1LL) == 1 )
  {
    v117 = *(unsigned int *)(a1 + 12);
    v118 = 0LL;
    if ( (_DWORD)v117 != -1 )
    {
      v119 = *(_QWORD *)(*(_QWORD *)v102 + 24LL);
      if ( v119 )
      {
        v118 = v119 + 20 * v117;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v118 + 14), 1u);
    v186 = *(unsigned int *)(a1 + 12);
    v187 = 0LL;
    if ( (_DWORD)v186 != -1 )
    {
      v188 = *(_QWORD *)(*(_QWORD *)v102 + 24LL);
      if ( v188 )
      {
        v187 = v188 + 20 * v186;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v187 + 4), 1u);
  }
  a2 = *(_QWORD *)(v105 + 16);
  v107 = 3LL * v106;
  v108 = *(_DWORD *)(a2 + 24LL * v106 + 16);
  v9 = v294;
  *(_QWORD *)(a2 + 8 * v107) = a4;
  *(_DWORD *)(a2 + 8 * v107 + 8) = 107;
  result = v108 & 0xFFFFFFF0;
  *(_DWORD *)(a2 + 8 * v107 + 16) = result | (5 - (v100 != 0));
LABEL_13:
  v28 = (unsigned __int32 *)(a4 + 4);
  v29 = _byteswap_ulong(*(_DWORD *)(v9 + 12) + a6);
  if ( !a1 )
  {
LABEL_302:
    *v28 = v29;
    goto LABEL_19;
  }
  v30 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v30 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v130 = *(unsigned int *)(a1 + 12);
    v131 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v130 != -1 )
    {
      a2 = *(_QWORD *)(v30 + 24);
      if ( a2 )
      {
        v131 = a2 + 20 * v130;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v131 + 16), 1u);
  }
  v31 = a1 + 80;
  v32 = *(_QWORD *)(a1 + 80);
  v33 = *(_DWORD *)(v32 + 4);
  if ( !v33 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v32);
      *v28 = v29;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v230);
      goto LABEL_19;
    }
    goto LABEL_302;
  }
  v34 = *(_DWORD **)(a1 + 32);
  v35 = v34[2];
  if ( v35 >= v34[3] )
  {
    v35 = 0;
    if ( *(_DWORD *)(a1 + 16) < v33
      && (v218 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v32 + 64)), (v34 = v218) != 0LL) )
    {
      *(_QWORD *)v218 = 0LL;
      v218[2] = 0;
      v219 = *(_DWORD *)(*(_QWORD *)v31 + 8LL);
      *((_QWORD *)v218 + 2) = v218 + 6;
      v218[3] = v219;
      **(_QWORD **)(a1 + 32) = v218;
      v220 = *(_QWORD *)v31;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v218;
      if ( *(_BYTE *)(v220 + 1) == 1 )
      {
        v221 = *(unsigned int *)(a1 + 12);
        v222 = 0LL;
        if ( (_DWORD)v221 != -1 )
        {
          v223 = *(_QWORD *)(v220 + 24);
          if ( v223 )
          {
            v222 = v223 + 20 * v221;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v222 + 12), 1u);
        v224 = *(unsigned int *)(a1 + 12);
        v225 = 0LL;
        if ( (_DWORD)v224 != -1 )
        {
          v226 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v226 )
          {
            v225 = (volatile signed __int32 *)(v226 + 20 * v224);
          }
        }
        _InterlockedAdd(v225, 1u);
        v31 = a1 + 80;
      }
    }
    else
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
      v34 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v34[2];
  if ( *(_BYTE *)(*(_QWORD *)v31 + 1LL) == 1 )
  {
    v132 = *(unsigned int *)(a1 + 12);
    v133 = 0LL;
    if ( (_DWORD)v132 != -1 )
    {
      v134 = *(_QWORD *)(*(_QWORD *)v31 + 24LL);
      if ( v134 )
      {
        v133 = v134 + 20 * v132;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v133 + 14), 1u);
    v227 = *(unsigned int *)(a1 + 12);
    v228 = 0LL;
    if ( (_DWORD)v227 != -1 )
    {
      v229 = *(_QWORD *)(*(_QWORD *)v31 + 24LL);
      if ( v229 )
      {
        v228 = v229 + 20 * v227;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v228 + 4), 1u);
  }
  v36 = *((_QWORD *)v34 + 2);
  a2 = 3LL * v35;
  v37 = *(_DWORD *)(v36 + 24LL * v35 + 16);
  v9 = v294;
  result = v37 & 0xFFFFFFF0 | 3;
  *(_QWORD *)(v36 + 8 * a2) = v28;
  *(_DWORD *)(v36 + 8 * a2 + 16) = result;
  *(_DWORD *)(v36 + 8 * a2 + 8) = v29;
LABEL_19:
  if ( (*(_BYTE *)(v9 + 27) & 1) == 0 )
  {
    v38 = __ROR2__((*(_WORD *)(v9 + 16) + a5) & 0x7FFF, 8);
    v39 = a3 + 2;
    v290 = v38;
    if ( !a1 )
    {
      goto LABEL_73;
    }
    v40 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v40 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v135 = *(unsigned int *)(a1 + 12);
      v136 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v135 != -1 )
      {
        a2 = *(_QWORD *)(v40 + 24);
        if ( a2 )
        {
          v136 = a2 + 20 * v135;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v136 + 16), 1u);
    }
    v41 = a1 + 80;
    v42 = *(_QWORD *)(a1 + 80);
    v43 = *(_DWORD *)(v42 + 4);
    if ( v43 )
    {
      v44 = *(_DWORD **)(a1 + 32);
      v45 = v44[2];
      if ( v45 >= v44[3] )
      {
        v45 = 0;
        if ( *(_DWORD *)(a1 + 16) < v43
          && (v231 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v42 + 64)), (v44 = v231) != 0LL) )
        {
          *(_QWORD *)v231 = 0LL;
          v231[2] = 0;
          v232 = *(_DWORD *)(*(_QWORD *)v41 + 8LL);
          *((_QWORD *)v231 + 2) = v231 + 6;
          v231[3] = v232;
          **(_QWORD **)(a1 + 32) = v231;
          v233 = *(_QWORD *)v41;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v231;
          if ( *(_BYTE *)(v233 + 1) == 1 )
          {
            v234 = *(unsigned int *)(a1 + 12);
            v235 = 0LL;
            if ( (_DWORD)v234 != -1 )
            {
              v236 = *(_QWORD *)(v233 + 24);
              if ( v236 )
              {
                v235 = v236 + 20 * v234;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v235 + 12), 1u);
            v237 = *(unsigned int *)(a1 + 12);
            v238 = 0LL;
            if ( (_DWORD)v237 != -1 )
            {
              v239 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v239 )
              {
                v238 = (volatile signed __int32 *)(v239 + 20 * v237);
              }
            }
            _InterlockedAdd(v238, 1u);
            v41 = a1 + 80;
          }
        }
        else
        {
          LOBYTE(a2) = 1;
          BLFlushBatchOpContextEx(a1, a2, 0);
          v44 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v44[2];
      if ( *(_BYTE *)(*(_QWORD *)v41 + 1LL) == 1 )
      {
        v137 = *(unsigned int *)(a1 + 12);
        v138 = 0LL;
        if ( (_DWORD)v137 != -1 )
        {
          v139 = *(_QWORD *)(*(_QWORD *)v41 + 24LL);
          if ( v139 )
          {
            v138 = v139 + 20 * v137;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v138 + 14), 1u);
        v240 = *(unsigned int *)(a1 + 12);
        v241 = 0LL;
        if ( (_DWORD)v240 != -1 )
        {
          v242 = *(_QWORD *)(*(_QWORD *)v41 + 24LL);
          if ( v242 )
          {
            v241 = v242 + 20 * v240;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v241 + 4), 1u);
      }
      v46 = *((_QWORD *)v44 + 2);
      a2 = 3LL * v45;
      v47 = *(_DWORD *)(v46 + 24LL * v45 + 16) & 0xFFFFFFF2;
      *(_QWORD *)(v46 + 8 * a2) = v39;
      result = v47 | 2;
      *(_WORD *)(v46 + 8 * a2 + 8) = v38;
      *(_DWORD *)(v46 + 8 * a2 + 16) = result;
      goto LABEL_26;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v42);
      *v39 = v38;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v243);
    }
    else
    {
LABEL_73:
      *v39 = v38;
    }
LABEL_26:
    v9 = v294;
  }
  if ( (*(_BYTE *)(v9 + 27) & 0x10) != 0 )
  {
    return result;
  }
  v48 = v291;
  v49 = (_WORD *)(a4 + 16);
  v50 = __ROR2__(v291 - *(_WORD *)(v9 + 22), 8);
  v51 = *(unsigned __int16 *)(v9 + 20) + v50;
  result = (unsigned __int16)(*(_WORD *)(v9 + 20) + v50);
  v52 = result + HIWORD(v51);
  if ( !a1 )
  {
    goto LABEL_80;
  }
  v53 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v53 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v140 = *(unsigned int *)(a1 + 12);
    v141 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v140 != -1 )
    {
      a2 = *(_QWORD *)(v53 + 24);
      if ( a2 )
      {
        v141 = a2 + 20 * v140;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v141 + 16), 1u);
  }
  v54 = a1 + 80;
  v55 = *(_QWORD *)(a1 + 80);
  v56 = *(_DWORD *)(v55 + 4);
  if ( v56 )
  {
    v57 = *(_DWORD **)(a1 + 32);
    v58 = v57[2];
    if ( v58 >= v57[3] )
    {
      v58 = 0;
      if ( *(_DWORD *)(a1 + 16) < v56
        && (v244 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v55 + 64)), (v57 = v244) != 0LL) )
      {
        *(_QWORD *)v244 = 0LL;
        v244[2] = 0;
        v245 = *(_DWORD *)(*(_QWORD *)v54 + 8LL);
        *((_QWORD *)v244 + 2) = v244 + 6;
        v244[3] = v245;
        **(_QWORD **)(a1 + 32) = v244;
        v246 = *(_QWORD *)v54;
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v244;
        if ( *(_BYTE *)(v246 + 1) == 1 )
        {
          v247 = *(unsigned int *)(a1 + 12);
          v248 = 0LL;
          if ( (_DWORD)v247 != -1 )
          {
            v249 = *(_QWORD *)(v246 + 24);
            if ( v249 )
            {
              v248 = v249 + 20 * v247;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v248 + 12), 1u);
          v250 = *(unsigned int *)(a1 + 12);
          v251 = 0LL;
          if ( (_DWORD)v250 != -1 )
          {
            v252 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v252 )
            {
              v251 = (volatile signed __int32 *)(v252 + 20 * v250);
            }
          }
          _InterlockedAdd(v251, 1u);
          v54 = a1 + 80;
        }
      }
      else
      {
        LOBYTE(a2) = 1;
        BLFlushBatchOpContextEx(a1, a2, 0);
        v57 = (_DWORD *)(a1 + 56);
      }
    }
    ++*(_DWORD *)(a1 + 20);
    ++v57[2];
    if ( *(_BYTE *)(*(_QWORD *)v54 + 1LL) == 1 )
    {
      v142 = *(unsigned int *)(a1 + 12);
      v143 = 0LL;
      if ( (_DWORD)v142 != -1 )
      {
        v144 = *(_QWORD *)(*(_QWORD *)v54 + 24LL);
        if ( v144 )
        {
          v143 = v144 + 20 * v142;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v143 + 14), 1u);
      v253 = *(unsigned int *)(a1 + 12);
      v254 = 0LL;
      if ( (_DWORD)v253 != -1 )
      {
        v255 = *(_QWORD *)(*(_QWORD *)v54 + 24LL);
        if ( v255 )
        {
          v254 = v255 + 20 * v253;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v254 + 4), 1u);
    }
    v59 = *((_QWORD *)v57 + 2);
    a2 = 3LL * v58;
    v60 = *(_DWORD *)(v59 + 24LL * v58 + 16);
    v48 = v291;
    result = v60 & 0xFFFFFFF0 | 2;
    *(_QWORD *)(v59 + 8 * a2) = v49;
    *(_DWORD *)(v59 + 8 * a2 + 16) = result;
    *(_WORD *)(v59 + 8 * a2 + 8) = v52;
    goto LABEL_34;
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    LOBYTE(a2) = 1;
    BLFlushBatchOpContextEx(a1, a2, 0);
  }
  if ( (*(_BYTE *)(a1 + 8) & 5) != 5 )
  {
    result = *(_DWORD *)(a1 + 8) & 6;
    if ( (*(_BYTE *)(a1 + 8) & 6) != 6 )
    {
LABEL_80:
      *v49 = v52;
LABEL_34:
      v61 = (__int64 *)(a1 + 80);
      goto LABEL_35;
    }
  }
  v61 = (__int64 *)(a1 + 80);
  (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
  *v49 = v52;
  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
LABEL_35:
  v62 = v48 - *(unsigned __int8 *)(v294 + 26);
  if ( (*(_BYTE *)(v294 + 27) & 1) == 0 )
  {
    v63 = (__int64)v61;
    v64 = __ROR2__(v62, 8);
    v65 = a3 + 1;
    v292 = v64;
    if ( a1 )
    {
      a2 = *v61;
      if ( *(_BYTE *)(*v61 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v150 = *(unsigned int *)(a1 + 12);
        *(_BYTE *)(a1 + 4) = 1;
        v151 = 0LL;
        if ( (_DWORD)v150 != -1 )
        {
          a2 = *(_QWORD *)(a2 + 24);
          if ( a2 )
          {
            v151 = a2 + 20 * v150;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v151 + 16), 1u);
        v63 = a1 + 80;
      }
      v66 = *(_DWORD *)(*(_QWORD *)v63 + 4LL);
      if ( v66 )
      {
        v67 = *(_DWORD **)(a1 + 32);
        v68 = v67[2];
        if ( v68 >= v67[3] )
        {
          v68 = 0;
          if ( *(_DWORD *)(a1 + 16) < v66
            && (v267 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v63 + 64LL)),
                (v67 = v267) != 0LL) )
          {
            *(_QWORD *)v267 = 0LL;
            v267[2] = 0;
            v268 = *(_DWORD *)(*(_QWORD *)v63 + 8LL);
            *((_QWORD *)v267 + 2) = v267 + 6;
            v267[3] = v268;
            **(_QWORD **)(a1 + 32) = v267;
            v269 = *(_QWORD *)v63;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v267;
            if ( *(_BYTE *)(v269 + 1) == 1 )
            {
              v270 = *(unsigned int *)(a1 + 12);
              v271 = 0LL;
              if ( (_DWORD)v270 != -1 )
              {
                v272 = *(_QWORD *)(v269 + 24);
                if ( v272 )
                {
                  v271 = v272 + 20 * v270;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v271 + 12), 1u);
              v273 = *(unsigned int *)(a1 + 12);
              v274 = 0LL;
              if ( (_DWORD)v273 != -1 )
              {
                v275 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v275 )
                {
                  v274 = (volatile signed __int32 *)(v275 + 20 * v273);
                }
              }
              _InterlockedAdd(v274, 1u);
              v63 = a1 + 80;
            }
          }
          else
          {
            LOBYTE(a2) = 1;
            BLFlushBatchOpContextEx(a1, a2, 0);
            v67 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v67[2];
        if ( *(_BYTE *)(*(_QWORD *)v63 + 1LL) == 1 )
        {
          v152 = *(unsigned int *)(a1 + 12);
          v153 = 0LL;
          if ( (_DWORD)v152 != -1 )
          {
            v154 = *(_QWORD *)(*(_QWORD *)v63 + 24LL);
            if ( v154 )
            {
              v153 = v154 + 20 * v152;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v153 + 14), 1u);
          v276 = *(unsigned int *)(a1 + 12);
          v277 = 0LL;
          if ( (_DWORD)v276 != -1 )
          {
            v278 = *(_QWORD *)(*(_QWORD *)v63 + 24LL);
            if ( v278 )
            {
              v277 = v278 + 20 * v276;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v277 + 4), 1u);
        }
        v69 = *((_QWORD *)v67 + 2);
        a2 = 3LL * v68;
        v70 = *(_DWORD *)(v69 + 24LL * v68 + 16);
        v64 = v292;
        *(_QWORD *)(v69 + 8 * a2) = v65;
        *(_DWORD *)(v69 + 8 * a2 + 16) = v70 & 0xFFFFFFF0 | 2;
        *(_WORD *)(v69 + 8 * a2 + 8) = v292;
LABEL_42:
        result = v64;
        v71 = a3 + 5;
        v72 = ~((v64
               + v290
               + (unsigned int)*(unsigned __int16 *)(v294 + 18)
               + __ROR4__(v64 + v290 + *(unsigned __int16 *)(v294 + 18), 16)) >> 16);
        if ( !a1 )
        {
          goto LABEL_90;
        }
        v73 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v73 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
        {
          v155 = *(unsigned int *)(a1 + 12);
          v156 = 0LL;
          *(_BYTE *)(a1 + 4) = 1;
          if ( (_DWORD)v155 != -1 )
          {
            a2 = *(_QWORD *)(v73 + 24);
            if ( a2 )
            {
              v156 = a2 + 20 * v155;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v156 + 16), 1u);
        }
        v74 = a1 + 80;
        v75 = *(_QWORD *)(a1 + 80);
        v76 = *(_DWORD *)(v75 + 4);
        if ( v76 )
        {
          v77 = *(_DWORD **)(a1 + 32);
          v78 = v77[2];
          if ( v78 >= v77[3] )
          {
            v78 = 0;
            if ( *(_DWORD *)(a1 + 16) < v76
              && (v279 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v75 + 64)), (v77 = v279) != 0LL) )
            {
              *(_QWORD *)v279 = 0LL;
              v279[2] = 0;
              v280 = *(_DWORD *)(*(_QWORD *)v74 + 8LL);
              *((_QWORD *)v279 + 2) = v279 + 6;
              v279[3] = v280;
              **(_QWORD **)(a1 + 32) = v279;
              v281 = *(_QWORD *)v74;
              ++*(_DWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 32) = v279;
              if ( *(_BYTE *)(v281 + 1) == 1 )
              {
                v282 = *(unsigned int *)(a1 + 12);
                v283 = 0LL;
                if ( (_DWORD)v282 != -1 )
                {
                  v284 = *(_QWORD *)(v281 + 24);
                  if ( v284 )
                  {
                    v283 = v284 + 20 * v282;
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v283 + 12), 1u);
                v285 = *(unsigned int *)(a1 + 12);
                v286 = 0LL;
                if ( (_DWORD)v285 != -1 )
                {
                  v287 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v287 )
                  {
                    v286 = (volatile signed __int32 *)(v287 + 20 * v285);
                  }
                }
                _InterlockedAdd(v286, 1u);
                v74 = a1 + 80;
              }
            }
            else
            {
              LOBYTE(a2) = 1;
              BLFlushBatchOpContextEx(a1, a2, 0);
              v77 = (_DWORD *)(a1 + 56);
            }
          }
          ++*(_DWORD *)(a1 + 20);
          ++v77[2];
          if ( *(_BYTE *)(*(_QWORD *)v74 + 1LL) == 1 )
          {
            v157 = *(unsigned int *)(a1 + 12);
            v158 = 0LL;
            if ( (_DWORD)v157 != -1 )
            {
              v159 = *(_QWORD *)(*(_QWORD *)v74 + 24LL);
              if ( v159 )
              {
                v158 = v159 + 20 * v157;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v158 + 14), 1u);
            v288 = *(unsigned int *)(a1 + 12);
            if ( (_DWORD)v288 != -1 )
            {
              v289 = *(_QWORD *)(*(_QWORD *)v74 + 24LL);
              if ( v289 )
              {
                v6 = v289 + 20 * v288;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v6 + 4), 1u);
          }
          v79 = *((_QWORD *)v77 + 2);
          v80 = 3LL * v78;
          v81 = *(_DWORD *)(v79 + 24LL * v78 + 16) & 0xFFFFFFF2;
          *(_QWORD *)(v79 + 8 * v80) = v71;
          result = v81 | 2;
          *(_WORD *)(v79 + 8 * v80 + 8) = v72;
          *(_DWORD *)(v79 + 8 * v80 + 16) = result;
          return result;
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          LOBYTE(a2) = 1;
          BLFlushBatchOpContextEx(a1, a2, 0);
        }
        if ( (*(_BYTE *)(a1 + 8) & 5) != 5 )
        {
          result = *(_DWORD *)(a1 + 8) & 6;
          if ( (*(_BYTE *)(a1 + 8) & 6) != 6 )
          {
LABEL_90:
            *v71 = v72;
            return result;
          }
        }
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v71 = v72;
        return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        LOBYTE(a2) = 1;
        BLFlushBatchOpContextEx(a1, a2, 0);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v65 = v64;
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        goto LABEL_42;
      }
    }
    *v65 = v64;
    goto LABEL_42;
  }
  v82 = __ROR2__(v62 - 40, 8);
  v83 = a3 + 2;
  v293 = v82;
  if ( !a1 )
  {
LABEL_95:
    *v83 = v82;
    return result;
  }
  v84 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v84 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v145 = *(unsigned int *)(a1 + 12);
    v146 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v145 != -1 )
    {
      a2 = *(_QWORD *)(v84 + 24);
      if ( a2 )
      {
        v146 = a2 + 20 * v145;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v146 + 16), 1u);
  }
  v85 = a1 + 80;
  v86 = *(_QWORD *)(a1 + 80);
  v87 = *(_DWORD *)(v86 + 4);
  if ( !v87 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v83 = v82;
      return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
    }
    goto LABEL_95;
  }
  v88 = *(_DWORD **)(a1 + 32);
  v89 = v88[2];
  if ( v89 >= v88[3] )
  {
    v89 = 0;
    if ( *(_DWORD *)(a1 + 16) < v87
      && (v256 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v86 + 64)), (v88 = v256) != 0LL) )
    {
      *(_QWORD *)v256 = 0LL;
      v256[2] = 0;
      v257 = *(_DWORD *)(*(_QWORD *)v85 + 8LL);
      *((_QWORD *)v256 + 2) = v256 + 6;
      v256[3] = v257;
      **(_QWORD **)(a1 + 32) = v256;
      v258 = *(_QWORD *)v85;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v256;
      if ( *(_BYTE *)(v258 + 1) == 1 )
      {
        v259 = *(unsigned int *)(a1 + 12);
        v260 = 0LL;
        if ( (_DWORD)v259 != -1 )
        {
          v261 = *(_QWORD *)(v258 + 24);
          if ( v261 )
          {
            v260 = v261 + 20 * v259;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v260 + 12), 1u);
        v262 = *(unsigned int *)(a1 + 12);
        v263 = 0LL;
        if ( (_DWORD)v262 != -1 )
        {
          v264 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v264 )
          {
            v263 = (volatile signed __int32 *)(v264 + 20 * v262);
          }
        }
        _InterlockedAdd(v263, 1u);
        v85 = a1 + 80;
      }
    }
    else
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
      v88 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v88[2];
  if ( *(_BYTE *)(*(_QWORD *)v85 + 1LL) == 1 )
  {
    v147 = *(unsigned int *)(a1 + 12);
    v148 = 0LL;
    if ( (_DWORD)v147 != -1 )
    {
      v149 = *(_QWORD *)(*(_QWORD *)v85 + 24LL);
      if ( v149 )
      {
        v148 = v149 + 20 * v147;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v148 + 14), 1u);
    v265 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v265 != -1 )
    {
      v266 = *(_QWORD *)(*(_QWORD *)v85 + 24LL);
      if ( v266 )
      {
        v6 = v266 + 20 * v265;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v6 + 4), 1u);
  }
  v90 = *((_QWORD *)v88 + 2);
  v91 = 3LL * v89;
  result = *(_DWORD *)(v90 + 24LL * v89 + 16) & 0xFFFFFFF0 | 2;
  *(_QWORD *)(v90 + 8 * v91) = v83;
  *(_DWORD *)(v90 + 8 * v91 + 16) = result;
  *(_WORD *)(v90 + 8 * v91 + 8) = v293;
  return result;
}
