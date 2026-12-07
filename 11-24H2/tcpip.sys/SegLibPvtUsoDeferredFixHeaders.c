/*
 * XREFs of SegLibPvtUsoDeferredFixHeaders
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 */

__int64 __fastcall SegLibPvtUsoDeferredFixHeaders(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        __int16 a6)
{
  __int16 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned __int16 *v9; // r13
  unsigned int v11; // r15d
  unsigned __int16 *v12; // r14
  unsigned __int16 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  _DWORD *v17; // r8
  unsigned int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  char v23; // al
  __int64 v24; // rdx
  __int16 v25; // r12
  int v26; // r14d
  unsigned int v27; // ecx
  _WORD *v28; // r13
  __int16 v29; // r12
  __int64 v30; // r8
  __int64 v31; // rsi
  __int64 v32; // rcx
  unsigned int v33; // eax
  _DWORD *v34; // r8
  unsigned int v35; // ebp
  __int64 v36; // rcx
  unsigned int v37; // eax
  _WORD *v38; // r13
  __int16 v39; // r12
  __int64 v40; // rcx
  __int64 v41; // rsi
  __int64 v42; // rcx
  unsigned int v43; // eax
  _DWORD *v44; // r8
  unsigned int v45; // ebp
  __int64 v46; // rcx
  __int64 *v47; // r14
  unsigned int v48; // eax
  __int16 v49; // cx
  __int64 v50; // rsi
  unsigned __int16 v51; // r13
  unsigned __int16 *v52; // r12
  unsigned int v53; // eax
  _DWORD *v54; // r8
  unsigned int v55; // ebp
  __int64 v56; // rcx
  unsigned int v57; // eax
  _WORD *v58; // r12
  unsigned int v59; // ebp
  __int64 v60; // rcx
  __int64 v61; // rsi
  __int64 v62; // rcx
  unsigned int v63; // eax
  _DWORD *v64; // r8
  unsigned int v65; // r14d
  __int64 v66; // rcx
  __int64 v67; // rdx
  unsigned int v68; // eax
  _WORD *v70; // r14
  __int16 v71; // r12
  __int64 v72; // rcx
  __int64 v73; // rsi
  __int64 v74; // rcx
  unsigned int v75; // eax
  _DWORD *v76; // r8
  unsigned int v77; // ebp
  __int64 v78; // rcx
  __int64 v79; // rdx
  unsigned int v80; // eax
  __int64 v81; // r8
  __int64 v82; // rax
  _DWORD *v83; // rax
  __int64 v84; // r9
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // r8
  _DWORD *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // rax
  _DWORD *v96; // rax
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // r8
  __int64 v101; // rax
  _DWORD *v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rax
  _DWORD *v108; // rax
  __int64 v109; // r9
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rdx
  int v117; // ecx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // r9
  volatile signed __int32 *v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // r9
  __int64 v126; // rcx
  __int64 v127; // rdx
  int v128; // ecx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // r9
  volatile signed __int32 *v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // r9
  __int64 v137; // rcx
  __int64 v138; // rdx
  int v139; // ecx
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // rax
  __int64 v143; // rdx
  __int64 v144; // r9
  volatile signed __int32 *v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // r9
  __int64 v148; // rcx
  __int64 v149; // rdx
  int v150; // ecx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // r9
  volatile signed __int32 *v156; // rcx
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rdx
  int v160; // ecx
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // rax
  __int64 v164; // rdx
  __int64 v165; // r9
  volatile signed __int32 *v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // r9
  __int64 v169; // rcx
  __int64 v170; // rdx
  _DWORD *v171; // rax
  int v172; // ecx
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // rax
  __int64 v176; // rdx
  __int64 v177; // r9
  volatile signed __int32 *v178; // rcx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int16 v182; // [rsp+20h] [rbp-48h]
  unsigned __int16 v183; // [rsp+24h] [rbp-44h]
  __int64 v184; // [rsp+78h] [rbp+10h]

  v184 = a2;
  v6 = *(_WORD *)(a2 + 18);
  v7 = 0LL;
  v183 = -13108;
  v8 = a4;
  v9 = (unsigned __int16 *)a2;
  v11 = 0;
  if ( (*(_BYTE *)(a2 + 23) & 1) != 0 )
  {
    goto LABEL_8;
  }
  v12 = a3 + 2;
  v13 = __ROR2__(*(_WORD *)(a2 + 20) + a5, 8);
  v183 = v13;
  if ( !a1 )
  {
LABEL_71:
    *v12 = v13;
    goto LABEL_8;
  }
  v14 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v14 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v81 = *(unsigned int *)(a1 + 12);
    v82 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v81 != -1 )
    {
      a2 = *(_QWORD *)(v14 + 24);
      if ( a2 )
      {
        v82 = a2 + 20 * v81;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v82 + 16), 1u);
  }
  v15 = *(_QWORD *)(a1 + 80);
  v16 = *(_DWORD *)(v15 + 4);
  if ( !v16 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0);
      v13 = v183;
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || a1 && (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v12 = v183;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_8;
    }
    goto LABEL_71;
  }
  v17 = *(_DWORD **)(a1 + 32);
  v18 = v17[2];
  if ( v18 >= v17[3] )
  {
    v18 = 0;
    if ( *(_DWORD *)(a1 + 16) < v16 )
    {
      v83 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v15 + 64));
      v17 = v83;
      if ( v83 )
      {
        *(_QWORD *)v83 = 0LL;
        v83[2] = 0;
        v117 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
        *((_QWORD *)v83 + 2) = v83 + 6;
        v83[3] = v117;
        **(_QWORD **)(a1 + 32) = v83;
        v118 = *(_QWORD *)(a1 + 80);
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v83;
        if ( *(_BYTE *)(v118 + 1) == 1 )
        {
          v119 = *(unsigned int *)(a1 + 12);
          v120 = 0LL;
          if ( (_DWORD)v119 != -1 )
          {
            v121 = *(_QWORD *)(v118 + 24);
            if ( v121 )
            {
              v120 = v121 + 20 * v119;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v120 + 12), 1u);
          v122 = *(unsigned int *)(a1 + 12);
          v123 = 0LL;
          if ( (_DWORD)v122 != -1 )
          {
            v124 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v124 )
            {
              v123 = (volatile signed __int32 *)(v124 + 20 * v122);
            }
          }
          _InterlockedAdd(v123, 1u);
        }
        goto LABEL_44;
      }
      a2 = 1LL;
    }
    else
    {
      LOBYTE(a2) = 1;
    }
    BLFlushBatchOpContextEx(a1, a2, 0);
    v17 = (_DWORD *)(a1 + 56);
LABEL_44:
    v13 = v183;
  }
  ++*(_DWORD *)(a1 + 20);
  ++v17[2];
  v19 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v19 + 1) == 1 )
  {
    v84 = *(unsigned int *)(a1 + 12);
    v85 = 0LL;
    if ( (_DWORD)v84 != -1 )
    {
      v86 = *(_QWORD *)(v19 + 24);
      if ( v86 )
      {
        v85 = v86 + 20 * v84;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v85 + 14), 1u);
    v125 = *(unsigned int *)(a1 + 12);
    v126 = 0LL;
    if ( (_DWORD)v125 != -1 )
    {
      v127 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v127 )
      {
        v126 = v127 + 20 * v125;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v126 + 4), 1u);
  }
  v20 = *((_QWORD *)v17 + 2);
  v21 = 3LL * v18;
  v22 = *(_DWORD *)(v20 + 24LL * v18 + 16);
  v8 = a4;
  *(_QWORD *)(v20 + 8 * v21) = v12;
  *(_DWORD *)(v20 + 8 * v21 + 16) = v22 & 0xFFFFFFF0 | 2;
  *(_WORD *)(v20 + 8 * v21 + 8) = v13;
LABEL_8:
  v23 = *((_BYTE *)v9 + 23);
  if ( (v23 & 4) != 0 )
  {
    return v11;
  }
  if ( a5 == *((_DWORD *)v9 + 2) )
  {
    v24 = v9[2];
    LOWORD(v24) = v24 - a6;
  }
  else
  {
    v24 = *v9;
  }
  v25 = v24 + v6;
  LOWORD(v24) = v24 + 8;
  v182 = v25;
  if ( (unsigned __int16)v24 < 8u )
  {
    return (unsigned int)-1073741675;
  }
  v26 = v9[6];
  if ( v9[6] )
  {
    v27 = (unsigned __int16)__ROR2__(v24, 8) + v26;
    v26 = (unsigned __int16)v27 + HIWORD(v27);
    if ( !v26 )
    {
      LOWORD(v26) = -1;
    }
  }
  else if ( (v23 & 1) != 0 )
  {
    return (unsigned int)-1071448043;
  }
  v28 = (_WORD *)(v8 + 6);
  v29 = v24;
  if ( !a1 )
  {
    goto LABEL_79;
  }
  v30 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v30 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v87 = *(unsigned int *)(a1 + 12);
    v88 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v87 != -1 )
    {
      v89 = *(_QWORD *)(v30 + 24);
      if ( v89 )
      {
        v88 = v89 + 20 * v87;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v88 + 16), 1u);
  }
  v31 = a1 + 80;
  v32 = *(_QWORD *)(a1 + 80);
  v33 = *(_DWORD *)(v32 + 4);
  if ( !v33 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(v24) = 1;
      BLFlushBatchOpContextEx(a1, v24, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v28 = v26;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_21;
    }
LABEL_79:
    *v28 = v26;
    goto LABEL_21;
  }
  v34 = *(_DWORD **)(a1 + 32);
  v35 = v34[2];
  if ( v35 >= v34[3] )
  {
    v35 = 0;
    if ( *(_DWORD *)(a1 + 16) < v33 )
    {
      v90 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v32 + 64));
      v34 = v90;
      if ( v90 )
      {
        *(_QWORD *)v90 = 0LL;
        v90[2] = 0;
        v128 = *(_DWORD *)(*(_QWORD *)v31 + 8LL);
        *((_QWORD *)v90 + 2) = v90 + 6;
        v90[3] = v128;
        **(_QWORD **)(a1 + 32) = v90;
        v129 = *(_QWORD *)v31;
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v90;
        if ( *(_BYTE *)(v129 + 1) == 1 )
        {
          v130 = *(unsigned int *)(a1 + 12);
          v131 = 0LL;
          if ( (_DWORD)v130 != -1 )
          {
            v132 = *(_QWORD *)(v129 + 24);
            if ( v132 )
            {
              v131 = v132 + 20 * v130;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v131 + 12), 1u);
          v133 = *(unsigned int *)(a1 + 12);
          v134 = 0LL;
          if ( (_DWORD)v133 != -1 )
          {
            v135 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v135 )
            {
              v134 = (volatile signed __int32 *)(v135 + 20 * v133);
            }
          }
          _InterlockedAdd(v134, 1u);
          v31 = a1 + 80;
        }
        goto LABEL_19;
      }
      v24 = 1LL;
    }
    else
    {
      LOBYTE(v24) = 1;
    }
    BLFlushBatchOpContextEx(a1, v24, 0);
    v34 = (_DWORD *)(a1 + 56);
  }
LABEL_19:
  ++*(_DWORD *)(a1 + 20);
  ++v34[2];
  if ( *(_BYTE *)(*(_QWORD *)v31 + 1LL) == 1 )
  {
    v91 = *(unsigned int *)(a1 + 12);
    v92 = 0LL;
    if ( (_DWORD)v91 != -1 )
    {
      v93 = *(_QWORD *)(*(_QWORD *)v31 + 24LL);
      if ( v93 )
      {
        v92 = v93 + 20 * v91;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v92 + 14), 1u);
    v136 = *(unsigned int *)(a1 + 12);
    v137 = 0LL;
    if ( (_DWORD)v136 != -1 )
    {
      v138 = *(_QWORD *)(*(_QWORD *)v31 + 24LL);
      if ( v138 )
      {
        v137 = v138 + 20 * v136;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v137 + 4), 1u);
  }
  v36 = *((_QWORD *)v34 + 2);
  v24 = 3LL * v35;
  v37 = *(_DWORD *)(v36 + 24LL * v35 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v36 + 8 * v24) = v28;
  *(_WORD *)(v36 + 8 * v24 + 8) = v26;
  *(_DWORD *)(v36 + 8 * v24 + 16) = v37 | 2;
LABEL_21:
  v38 = (_WORD *)(a4 + 4);
  v39 = __ROR2__(v29, 8);
  if ( !a1 )
  {
    goto LABEL_84;
  }
  v40 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v40 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v94 = *(unsigned int *)(a1 + 12);
    v95 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v94 != -1 )
    {
      v24 = *(_QWORD *)(v40 + 24);
      if ( v24 )
      {
        v95 = v24 + 20 * v94;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v95 + 16), 1u);
  }
  v41 = a1 + 80;
  v42 = *(_QWORD *)(a1 + 80);
  v43 = *(_DWORD *)(v42 + 4);
  if ( !v43 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(v24) = 1;
      BLFlushBatchOpContextEx(a1, v24, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      v47 = (__int64 *)(a1 + 80);
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v38 = v39;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_27;
    }
LABEL_84:
    *v38 = v39;
    v47 = (__int64 *)(a1 + 80);
    goto LABEL_27;
  }
  v44 = *(_DWORD **)(a1 + 32);
  v45 = v44[2];
  if ( v45 >= v44[3] )
  {
    v45 = 0;
    if ( *(_DWORD *)(a1 + 16) < v43 )
    {
      v96 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v42 + 64));
      v44 = v96;
      if ( v96 )
      {
        *(_QWORD *)v96 = 0LL;
        v96[2] = 0;
        v139 = *(_DWORD *)(*(_QWORD *)v41 + 8LL);
        *((_QWORD *)v96 + 2) = v96 + 6;
        v96[3] = v139;
        **(_QWORD **)(a1 + 32) = v96;
        v140 = *(_QWORD *)v41;
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v96;
        if ( *(_BYTE *)(v140 + 1) == 1 )
        {
          v141 = *(unsigned int *)(a1 + 12);
          v142 = 0LL;
          if ( (_DWORD)v141 != -1 )
          {
            v143 = *(_QWORD *)(v140 + 24);
            if ( v143 )
            {
              v142 = v143 + 20 * v141;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v142 + 12), 1u);
          v144 = *(unsigned int *)(a1 + 12);
          v145 = 0LL;
          if ( (_DWORD)v144 != -1 )
          {
            v146 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v146 )
            {
              v145 = (volatile signed __int32 *)(v146 + 20 * v144);
            }
          }
          _InterlockedAdd(v145, 1u);
          v41 = a1 + 80;
        }
        goto LABEL_25;
      }
      v24 = 1LL;
    }
    else
    {
      LOBYTE(v24) = 1;
    }
    BLFlushBatchOpContextEx(a1, v24, 0);
    v44 = (_DWORD *)(a1 + 56);
  }
LABEL_25:
  ++*(_DWORD *)(a1 + 20);
  ++v44[2];
  if ( *(_BYTE *)(*(_QWORD *)v41 + 1LL) == 1 )
  {
    v97 = *(unsigned int *)(a1 + 12);
    v98 = 0LL;
    if ( (_DWORD)v97 != -1 )
    {
      v99 = *(_QWORD *)(*(_QWORD *)v41 + 24LL);
      if ( v99 )
      {
        v98 = v99 + 20 * v97;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v98 + 14), 1u);
    v147 = *(unsigned int *)(a1 + 12);
    v148 = 0LL;
    if ( (_DWORD)v147 != -1 )
    {
      v149 = *(_QWORD *)(*(_QWORD *)v41 + 24LL);
      if ( v149 )
      {
        v148 = v149 + 20 * v147;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v148 + 4), 1u);
  }
  v46 = *((_QWORD *)v44 + 2);
  v24 = 3LL * v45;
  v47 = (__int64 *)(a1 + 80);
  v48 = *(_DWORD *)(v46 + 24LL * v45 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v46 + 8 * v24) = v38;
  *(_WORD *)(v46 + 8 * v24 + 8) = v39;
  *(_DWORD *)(v46 + 8 * v24 + 16) = v48 | 2;
LABEL_27:
  v49 = *(unsigned __int8 *)(v184 + 22);
  if ( (*(_BYTE *)(v184 + 23) & 1) == 0 )
  {
    v50 = (__int64)v47;
    v51 = __ROR2__(v182 - v49, 8);
    v52 = a3 + 1;
    if ( a1 )
    {
      v24 = *v47;
      if ( *(_BYTE *)(*v47 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v106 = *(unsigned int *)(a1 + 12);
        *(_BYTE *)(a1 + 4) = 1;
        v107 = 0LL;
        if ( (_DWORD)v106 != -1 )
        {
          v24 = *(_QWORD *)(v24 + 24);
          if ( v24 )
          {
            v107 = v24 + 20 * v106;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v107 + 16), 1u);
        v50 = a1 + 80;
      }
      v53 = *(_DWORD *)(*(_QWORD *)v50 + 4LL);
      if ( v53 )
      {
        v54 = *(_DWORD **)(a1 + 32);
        v55 = v54[2];
        if ( v55 >= v54[3] )
        {
          v55 = 0;
          if ( *(_DWORD *)(a1 + 16) < v53 )
          {
            v108 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v50 + 64LL));
            v54 = v108;
            if ( v108 )
            {
              *(_QWORD *)v108 = 0LL;
              v108[2] = 0;
              v160 = *(_DWORD *)(*(_QWORD *)v50 + 8LL);
              *((_QWORD *)v108 + 2) = v108 + 6;
              v108[3] = v160;
              **(_QWORD **)(a1 + 32) = v108;
              v161 = *(_QWORD *)v50;
              ++*(_DWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 32) = v108;
              if ( *(_BYTE *)(v161 + 1) == 1 )
              {
                v162 = *(unsigned int *)(a1 + 12);
                v163 = 0LL;
                if ( (_DWORD)v162 != -1 )
                {
                  v164 = *(_QWORD *)(v161 + 24);
                  if ( v164 )
                  {
                    v163 = v164 + 20 * v162;
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v163 + 12), 1u);
                v165 = *(unsigned int *)(a1 + 12);
                v166 = 0LL;
                if ( (_DWORD)v165 != -1 )
                {
                  v167 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v167 )
                  {
                    v166 = (volatile signed __int32 *)(v167 + 20 * v165);
                  }
                }
                _InterlockedAdd(v166, 1u);
                v50 = a1 + 80;
              }
              goto LABEL_32;
            }
            v24 = 1LL;
          }
          else
          {
            LOBYTE(v24) = 1;
          }
          BLFlushBatchOpContextEx(a1, v24, 0);
          v54 = (_DWORD *)(a1 + 56);
        }
LABEL_32:
        ++*(_DWORD *)(a1 + 20);
        ++v54[2];
        if ( *(_BYTE *)(*(_QWORD *)v50 + 1LL) == 1 )
        {
          v109 = *(unsigned int *)(a1 + 12);
          v110 = 0LL;
          if ( (_DWORD)v109 != -1 )
          {
            v111 = *(_QWORD *)(*(_QWORD *)v50 + 24LL);
            if ( v111 )
            {
              v110 = v111 + 20 * v109;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v110 + 14), 1u);
          v168 = *(unsigned int *)(a1 + 12);
          v169 = 0LL;
          if ( (_DWORD)v168 != -1 )
          {
            v170 = *(_QWORD *)(*(_QWORD *)v50 + 24LL);
            if ( v170 )
            {
              v169 = v170 + 20 * v168;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v169 + 4), 1u);
        }
        v56 = *((_QWORD *)v54 + 2);
        v24 = 3LL * v55;
        v57 = *(_DWORD *)(v56 + 24LL * v55 + 16) & 0xFFFFFFF2;
        *(_QWORD *)(v56 + 8 * v24) = v52;
        *(_WORD *)(v56 + 8 * v24 + 8) = v51;
        *(_DWORD *)(v56 + 8 * v24 + 16) = v57 | 2;
LABEL_34:
        v58 = a3 + 5;
        v59 = ~((v51
               + v183
               + (unsigned int)*(unsigned __int16 *)(v184 + 14)
               + __ROR4__(v51 + v183 + *(unsigned __int16 *)(v184 + 14), 16)) >> 16);
        if ( !a1 )
        {
          goto LABEL_94;
        }
        v60 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v60 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
        {
          v112 = *(unsigned int *)(a1 + 12);
          v113 = 0LL;
          *(_BYTE *)(a1 + 4) = 1;
          if ( (_DWORD)v112 != -1 )
          {
            v24 = *(_QWORD *)(v60 + 24);
            if ( v24 )
            {
              v113 = v24 + 20 * v112;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v113 + 16), 1u);
        }
        v61 = a1 + 80;
        v62 = *(_QWORD *)(a1 + 80);
        v63 = *(_DWORD *)(v62 + 4);
        if ( v63 )
        {
          v64 = *(_DWORD **)(a1 + 32);
          v65 = v64[2];
          if ( v65 >= v64[3] )
          {
            v65 = 0;
            if ( *(_DWORD *)(a1 + 16) < v63
              && (v171 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v62 + 64)), (v64 = v171) != 0LL) )
            {
              *(_QWORD *)v171 = 0LL;
              v171[2] = 0;
              v172 = *(_DWORD *)(*(_QWORD *)v61 + 8LL);
              *((_QWORD *)v171 + 2) = v171 + 6;
              v171[3] = v172;
              **(_QWORD **)(a1 + 32) = v171;
              v173 = *(_QWORD *)v61;
              ++*(_DWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 32) = v171;
              if ( *(_BYTE *)(v173 + 1) == 1 )
              {
                v174 = *(unsigned int *)(a1 + 12);
                v175 = 0LL;
                if ( (_DWORD)v174 != -1 )
                {
                  v176 = *(_QWORD *)(v173 + 24);
                  if ( v176 )
                  {
                    v175 = v176 + 20 * v174;
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v175 + 12), 1u);
                v177 = *(unsigned int *)(a1 + 12);
                v178 = 0LL;
                if ( (_DWORD)v177 != -1 )
                {
                  v179 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v179 )
                  {
                    v178 = (volatile signed __int32 *)(v179 + 20 * v177);
                  }
                }
                _InterlockedAdd(v178, 1u);
                v61 = a1 + 80;
              }
            }
            else
            {
              LOBYTE(v24) = 1;
              BLFlushBatchOpContextEx(a1, v24, 0);
              v64 = (_DWORD *)(a1 + 56);
            }
          }
          ++*(_DWORD *)(a1 + 20);
          ++v64[2];
          if ( *(_BYTE *)(*(_QWORD *)v61 + 1LL) == 1 )
          {
            v114 = *(unsigned int *)(a1 + 12);
            v115 = 0LL;
            if ( (_DWORD)v114 != -1 )
            {
              v116 = *(_QWORD *)(*(_QWORD *)v61 + 24LL);
              if ( v116 )
              {
                v115 = v116 + 20 * v114;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v115 + 14), 1u);
            v180 = *(unsigned int *)(a1 + 12);
            if ( (_DWORD)v180 != -1 )
            {
              v181 = *(_QWORD *)(*(_QWORD *)v61 + 24LL);
              if ( v181 )
              {
                v7 = v181 + 20 * v180;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
          }
          v66 = *((_QWORD *)v64 + 2);
          v67 = 3LL * v65;
          v68 = *(_DWORD *)(v66 + 24LL * v65 + 16) & 0xFFFFFFF2;
          *(_QWORD *)(v66 + 8 * v67) = v58;
          *(_WORD *)(v66 + 8 * v67 + 8) = v59;
          *(_DWORD *)(v66 + 8 * v67 + 16) = v68 | 2;
          return v11;
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          LOBYTE(v24) = 1;
          BLFlushBatchOpContextEx(a1, v24, 0);
        }
        if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (*(_BYTE *)(a1 + 8) & 6) != 6 )
        {
LABEL_94:
          *v58 = v59;
          return v11;
        }
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v58 = v59;
LABEL_209:
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        return v11;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        LOBYTE(v24) = 1;
        BLFlushBatchOpContextEx(a1, v24, 0);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v52 = v51;
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        goto LABEL_34;
      }
    }
    *v52 = v51;
    goto LABEL_34;
  }
  v70 = a3 + 2;
  v71 = __ROR2__(v182 - v49 - 40, 8);
  if ( !a1 )
  {
LABEL_99:
    *v70 = v71;
    return v11;
  }
  v72 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v72 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v100 = *(unsigned int *)(a1 + 12);
    v101 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v100 != -1 )
    {
      v24 = *(_QWORD *)(v72 + 24);
      if ( v24 )
      {
        v101 = v24 + 20 * v100;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v101 + 16), 1u);
  }
  v73 = a1 + 80;
  v74 = *(_QWORD *)(a1 + 80);
  v75 = *(_DWORD *)(v74 + 4);
  if ( !v75 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(v24) = 1;
      BLFlushBatchOpContextEx(a1, v24, 0);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v70 = v71;
      goto LABEL_209;
    }
    goto LABEL_99;
  }
  v76 = *(_DWORD **)(a1 + 32);
  v77 = v76[2];
  if ( v77 >= v76[3] )
  {
    v77 = 0;
    if ( *(_DWORD *)(a1 + 16) < v75 )
    {
      v102 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v74 + 64));
      v76 = v102;
      if ( v102 )
      {
        *(_QWORD *)v102 = 0LL;
        v102[2] = 0;
        v150 = *(_DWORD *)(*(_QWORD *)v73 + 8LL);
        *((_QWORD *)v102 + 2) = v102 + 6;
        v102[3] = v150;
        **(_QWORD **)(a1 + 32) = v102;
        v151 = *(_QWORD *)v73;
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v102;
        if ( *(_BYTE *)(v151 + 1) == 1 )
        {
          v152 = *(unsigned int *)(a1 + 12);
          v153 = 0LL;
          if ( (_DWORD)v152 != -1 )
          {
            v154 = *(_QWORD *)(v151 + 24);
            if ( v154 )
            {
              v153 = v154 + 20 * v152;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v153 + 12), 1u);
          v155 = *(unsigned int *)(a1 + 12);
          v156 = 0LL;
          if ( (_DWORD)v155 != -1 )
          {
            v157 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v157 )
            {
              v156 = (volatile signed __int32 *)(v157 + 20 * v155);
            }
          }
          _InterlockedAdd(v156, 1u);
          v73 = a1 + 80;
        }
        goto LABEL_63;
      }
      v24 = 1LL;
    }
    else
    {
      LOBYTE(v24) = 1;
    }
    BLFlushBatchOpContextEx(a1, v24, 0);
    v76 = (_DWORD *)(a1 + 56);
  }
LABEL_63:
  ++*(_DWORD *)(a1 + 20);
  ++v76[2];
  if ( *(_BYTE *)(*(_QWORD *)v73 + 1LL) == 1 )
  {
    v103 = *(unsigned int *)(a1 + 12);
    v104 = 0LL;
    if ( (_DWORD)v103 != -1 )
    {
      v105 = *(_QWORD *)(*(_QWORD *)v73 + 24LL);
      if ( v105 )
      {
        v104 = v105 + 20 * v103;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v104 + 14), 1u);
    v158 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v158 != -1 )
    {
      v159 = *(_QWORD *)(*(_QWORD *)v73 + 24LL);
      if ( v159 )
      {
        v7 = v159 + 20 * v158;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
  }
  v78 = *((_QWORD *)v76 + 2);
  v79 = 3LL * v77;
  v80 = *(_DWORD *)(v78 + 24LL * v77 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v78 + 8 * v79) = v70;
  *(_WORD *)(v78 + 8 * v79 + 8) = v71;
  *(_DWORD *)(v78 + 8 * v79 + 16) = v80 | 2;
  return v11;
}
