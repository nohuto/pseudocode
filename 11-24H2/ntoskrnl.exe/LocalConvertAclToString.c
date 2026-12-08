/*
 * XREFs of LocalConvertAclToString
 * Callers:
 *     LocalConvertSDToStringSD_Rev1
 * Callees:
 *     _ultow_s
 *     LocalConvertSidToStringSidW
 *     LocalGetAceCondition
 *     LookupSidInTable
 *     RtlNtStatusToDosError
 *     SddlpAlloc
 *     SddlpFree
 *     SddlpFreeUuidString
 *     SddlpUuidToString
 *     wcscpy_s
 */

__int64 __fastcall LocalConvertAclToString(
        PACL a1,
        char a2,
        char a3,
        void **a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9)
{
  PACL v10; // rsi
  unsigned int AceCondition; // edi
  unsigned int v12; // r12d
  PVOID v13; // rax
  __int64 result; // rax
  int v15; // ebx
  ACL *v16; // r14
  unsigned int v17; // r15d
  int AclRevision; // esi
  _DWORD *v19; // rcx
  unsigned int v20; // edx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // r12d
  unsigned int i; // ebx
  unsigned int v26; // ecx
  char *v27; // r8
  unsigned int v28; // edx
  unsigned int v29; // r10d
  unsigned int v30; // ecx
  __int64 v31; // r15
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  void **v38; // r15
  _QWORD *v39; // r13
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // r12d
  unsigned __int8 *v46; // rsi
  unsigned int v47; // ebx
  _BYTE *v48; // r15
  unsigned __int64 v49; // rsi
  wchar_t *v50; // r14
  PACL v51; // rax
  unsigned int v52; // r12d
  unsigned __int64 v53; // rsi
  PACL v54; // r15
  unsigned int AceCount; // eax
  _DWORD *v56; // rdx
  wchar_t *v57; // r14
  unsigned int v58; // ecx
  rsize_t v59; // rsi
  wchar_t **v60; // rbx
  __int64 v61; // rax
  int v62; // edi
  wchar_t *v63; // r14
  rsize_t v64; // rsi
  rsize_t v65; // rsi
  unsigned int v66; // ecx
  wchar_t *v67; // r14
  unsigned int *v68; // r12
  unsigned int *v69; // r13
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  unsigned int v74; // ecx
  unsigned int v75; // ecx
  unsigned int v76; // eax
  ACL *v77; // rdi
  unsigned int v78; // ecx
  unsigned int v79; // ecx
  unsigned int v80; // ecx
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  int v83; // eax
  wchar_t *v84; // r14
  size_t v85; // rsi
  __int64 v86; // rax
  rsize_t v87; // rsi
  wchar_t *v88; // r14
  rsize_t v89; // rsi
  wchar_t *v90; // r14
  __int64 v91; // r12
  rsize_t v92; // rsi
  wchar_t *v93; // r14
  const wchar_t *v94; // rbx
  __int64 v95; // rax
  wchar_t *v96; // rbx
  wchar_t *v97; // r14
  unsigned __int64 v98; // rsi
  char *v99; // r8
  unsigned int v100; // ecx
  unsigned int v101; // edx
  unsigned int v102; // r9d
  rsize_t v103; // rsi
  wchar_t *v104; // r14
  __int64 v105; // rax
  _DWORD *v106; // rcx
  int v107; // r8d
  unsigned int k; // edx
  wchar_t **v109; // rbx
  __int64 v110; // rax
  _BYTE *v111; // r12
  unsigned int v112; // r15d
  unsigned int v113; // eax
  _DWORD *v114; // rcx
  int v115; // r9d
  unsigned int v116; // edx
  wchar_t **v117; // rbx
  __int64 v118; // rax
  void *v119; // rcx
  unsigned int j; // r11d
  _DWORD *v121; // rcx
  __int64 v122; // r9
  __int64 v123; // rdx
  wchar_t **v124; // rax
  wchar_t *v125; // rcx
  __int64 v126; // rax
  int v127; // r10d
  __int64 v128; // rax
  wchar_t **v129; // rbx
  __int64 v130; // rax
  int v131; // eax
  wchar_t **v132; // rax
  wchar_t *v133; // rcx
  __int64 v134; // rax
  unsigned int v135; // ecx
  _DWORD *v136; // rdx
  wchar_t **v137; // rdx
  __int64 v138; // r10
  wchar_t **v139; // rbx
  __int64 v140; // rax
  _DWORD *v141; // r11
  int v142; // r8d
  wchar_t *v143; // rax
  __int64 v144; // rbx
  __int64 v145; // rbx
  int v146; // edx
  int v147; // r8d
  unsigned __int8 *p_AceCount; // rax
  int v149; // edx
  unsigned int v150; // r8d
  int v151; // [rsp+28h] [rbp-89h]
  unsigned int v152; // [rsp+58h] [rbp-59h]
  unsigned int Val; // [rsp+5Ch] [rbp-55h]
  unsigned int v154; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v155; // [rsp+64h] [rbp-4Dh] BYREF
  char *v156; // [rsp+68h] [rbp-49h]
  wchar_t *Src; // [rsp+70h] [rbp-41h] BYREF
  PSID Sid; // [rsp+78h] [rbp-39h]
  wchar_t *v159; // [rsp+80h] [rbp-31h] BYREF
  __int64 v160; // [rsp+88h] [rbp-29h] BYREF
  unsigned int *v161; // [rsp+90h] [rbp-21h]
  _DWORD *v162; // [rsp+98h] [rbp-19h]
  int v163; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int *v164; // [rsp+A8h] [rbp-9h]
  _BYTE *v165; // [rsp+B0h] [rbp-1h]
  unsigned int v168; // [rsp+130h] [rbp+7Fh]

  v152 = 0;
  v10 = a1;
  v163 = 0;
  AceCondition = 0;
  v159 = 0LL;
  v12 = 0;
  Val = 0;
  Sid = 0LL;
  v160 = 0LL;
  Src = 0LL;
  if ( !a4 || !a5 )
  {
    return 87LL;
  }
  if ( !a2 )
  {
    *a4 = 0LL;
    *a5 = 0;
    return 0LL;
  }
  if ( !a1 )
  {
    *a4 = 0LL;
    *a5 = 36;
    v13 = SddlpAlloc(0x24uLL);
    *a4 = v13;
    if ( v13 )
    {
      wcscpy((wchar_t *)v13, L"NO_ACCESS_CONTROL");
      return 0LL;
    }
    result = 8LL;
LABEL_156:
    *a5 = 0;
    return result;
  }
  if ( !a1->AceCount )
  {
    *a4 = 0LL;
    result = 0LL;
    goto LABEL_156;
  }
  v15 = 2 - (a3 != 0);
  v168 = v15;
  v156 = (char *)SddlpAlloc(8LL * a1->AceCount);
  if ( !v156 )
  {
    return 8LL;
  }
  v165 = SddlpAlloc(v10->AceCount);
  if ( !v165 )
  {
    v119 = v156;
LABEL_158:
    SddlpFree(v119);
    return 8LL;
  }
  v162 = SddlpAlloc(4LL * v10->AceCount);
  if ( !v162 )
  {
    SddlpFree(v156);
    v119 = v165;
    goto LABEL_158;
  }
  v16 = v10 + 1;
  v155 = 0;
  v17 = 0;
  while ( v17 < v10->AceCount )
  {
    AclRevision = v16->AclRevision;
    v19 = &unk_140E08ACC;
    v12 += 2;
    v20 = 0;
    v152 = v12;
    do
    {
      if ( (v15 & v19[1]) == v15 && AclRevision == *v19 )
      {
        break;
      }
      ++v20;
      v19 += 6;
    }
    while ( v20 < 0x11 );
    if ( v20 >= 0x11 )
    {
      goto LABEL_39;
    }
    v21 = (__int64 *)(0x140000000LL + 24LL * v20 + 14715584);
    if ( !v21 )
    {
      goto LABEL_39;
    }
    v22 = *v21;
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( *(_WORD *)(v22 + 2 * v23) );
    v24 = v12 + 2 * v23 + 2;
    for ( i = 0; i < 8; ++i )
    {
      if ( (v16->Sbz1 & (1 << i)) == 0 )
      {
        continue;
      }
      v26 = v168;
      v27 = (char *)&unk_140E089B4;
      v28 = 0;
      v29 = 0;
      while ( 1 )
      {
        if ( (v26 & *((_DWORD *)v27 - 1)) != v26 )
        {
          goto LABEL_28;
        }
        if ( !*(_DWORD *)v27 )
        {
          break;
        }
        while ( v28 < *(_DWORD *)v27 )
        {
          if ( *(_BYTE *)(v28 + *(_QWORD *)(v27 + 4)) == (_BYTE)AclRevision )
          {
            v26 = v168;
            goto LABEL_27;
          }
          ++v28;
        }
        v26 = v168;
LABEL_28:
        ++v29;
        v27 += 32;
        if ( v29 >= 9 )
        {
          goto LABEL_29;
        }
        v28 = 0;
      }
LABEL_27:
      if ( 1 << i != *((_DWORD *)v27 - 2) )
      {
        goto LABEL_28;
      }
      v132 = &(&off_140E089A0)[4 * v29];
      if ( v132 )
      {
        v133 = *v132;
        v134 = -1LL;
        do
        {
          ++v134;
        }
        while ( v133[v134] );
        v24 += 2 * v134;
      }
LABEL_29:
      ;
    }
    v30 = v16->AclRevision;
    v12 = v24 + 2;
    v31 = v155;
    v152 = v12;
    v154 = v12;
    if ( v30 <= 9 )
    {
      if ( v30 == 9 )
      {
        goto LABEL_53;
      }
      if ( !v30 )
      {
        goto LABEL_53;
      }
      v40 = v30 - 1;
      if ( !v40 )
      {
        goto LABEL_53;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        goto LABEL_53;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        goto LABEL_53;
      }
      v43 = v42 - 2;
      if ( !v43 || (v44 = v43 - 1) == 0 || v44 - 1 <= 1 )
      {
LABEL_228:
        Val = *(_DWORD *)&v16->AceCount;
        v146 = *(_DWORD *)&v16[1].AclRevision & 2;
        v147 = *(_DWORD *)&v16[1].AclRevision & 1;
        v46 = (unsigned __int8 *)&v16[2 * (*(_DWORD *)&v16[1].AclRevision & 1)] + (v146 != 0 ? 28LL : 12LL);
        Sid = v46;
        if ( v147 && v16 != (ACL *)-12LL )
        {
          v12 += 72;
          v154 = v12;
        }
        if ( v146 )
        {
          p_AceCount = (unsigned __int8 *)&v16[3].AceCount;
          if ( !v147 )
          {
            p_AceCount = (unsigned __int8 *)&v16[1].AceCount;
          }
          if ( p_AceCount )
          {
            v154 = v12 + 72;
          }
        }
        v45 = Val;
        goto LABEL_54;
      }
LABEL_38:
      v15 = v168;
LABEL_39:
      AceCondition = 1336;
    }
    else
    {
      v32 = v30 - 10;
      if ( !v32 )
      {
        goto LABEL_53;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_228;
      }
      v34 = v33 - 2;
      if ( v34 )
      {
        v35 = v34 - 4;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            v37 = v36 - 1;
            if ( v37 )
            {
              if ( v37 - 1 >= 2 )
              {
                goto LABEL_38;
              }
            }
          }
        }
      }
LABEL_53:
      v45 = *(_DWORD *)&v16->AceCount;
      v46 = (unsigned __int8 *)&v16[1];
      Sid = &v16[1];
      Val = v45;
LABEL_54:
      if ( Src )
      {
        SddlpFree(Src);
        Src = 0LL;
      }
      v155 = 0;
      AceCondition = LocalGetAceCondition((unsigned __int8 *)v16, (char *)v46, &Src, &v155, &v154, a6, a7, 0LL, a9);
      if ( AceCondition )
      {
        v12 = v154;
        v152 = v154;
        goto LABEL_58;
      }
      v122 = v168;
      v136 = &unk_140E08C6C;
      v127 = 0;
      v141 = v162;
      v142 = v168;
      v135 = 0;
      v162[v31] = 0;
      if ( v16->AclRevision == 17 )
      {
        v142 = 4;
      }
      do
      {
        if ( (v142 & v136[1]) == v142 && v45 == *v136 )
        {
          break;
        }
        ++v135;
        v136 += 6;
      }
      while ( v135 < 0x1C );
      if ( v135 < 0x1C && (v137 = &(&off_140E08C60)[3 * v135]) != 0LL )
      {
        v141[v31] = 1;
        v138 = -1LL;
        do
        {
          ++v138;
        }
        while ( (*v137)[v138] );
        v127 = 2 * v138;
      }
      else
      {
        for ( j = 0; j < 0x20; ++j )
        {
          if ( (v45 & (1 << j)) != 0 )
          {
            v121 = &unk_140E08C6C;
            if ( v16->AclRevision == 17 )
            {
              v122 = 4LL;
            }
            v123 = 0LL;
            do
            {
              if ( ((unsigned int)v122 & v121[1]) == (_DWORD)v122 && (v45 & (1 << j)) == *v121 )
              {
                break;
              }
              v123 = (unsigned int)(v123 + 1);
              v121 += 6;
            }
            while ( (unsigned int)v123 < 0x1C );
            if ( (unsigned int)v123 >= 0x1C || (v124 = &(&off_140E08C60)[3 * v123]) == 0LL )
            {
              v127 = 20;
              v162[v31] = 2;
              break;
            }
            v125 = *v124;
            v126 = -1LL;
            do
            {
              ++v126;
            }
            while ( v125[v126] );
            v122 = v168;
            v127 += 2 * v126;
          }
        }
      }
      v12 = v127 + v154 + 6;
      v152 = v12;
      v128 = LookupSidInTable(0LL, v46, a6, v122, v151, a9, &v160);
      v129 = (wchar_t **)&v156[8 * v31];
      if ( v128 )
      {
        *v129 = (wchar_t *)(v128 + 2);
LABEL_194:
        v130 = -1LL;
        do
        {
          ++v130;
        }
        while ( (*v129)[v130] );
        v10 = a1;
        v12 += 2 * v130 + 4;
        v15 = v168;
        v17 = v31 + 1;
        v152 = v12;
        v16 = (ACL *)((char *)v16 + v16->AclSize);
        v155 = v17;
        continue;
      }
      if ( v160 )
      {
        v143 = (wchar_t *)SddlpAlloc(6uLL);
        *v129 = v143;
        if ( v143 )
        {
          wcscpy_s(v143, 3uLL, L"SA");
          goto LABEL_199;
        }
        AceCondition = 8;
LABEL_58:
        v15 = v168;
      }
      else
      {
        v131 = LocalConvertSidToStringSidW(Sid, (wchar_t **)&v156[8 * v31]);
        if ( v131 >= 0 )
        {
LABEL_199:
          v165[v31] = 1;
          goto LABEL_194;
        }
        v15 = v168;
        AceCondition = RtlNtStatusToDosError(v131);
      }
    }
    break;
  }
  if ( !v12 )
  {
    AceCondition = 1336;
LABEL_42:
    v38 = a4;
LABEL_43:
    v39 = v156;
    goto LABEL_60;
  }
  if ( AceCondition )
  {
    goto LABEL_42;
  }
  if ( (v12 & 1) != 0 )
  {
    v152 = ++v12;
  }
  v49 = v12;
  v38 = a4;
  v50 = (wchar_t *)SddlpAlloc(v12);
  *a4 = v50;
  if ( !v50 )
  {
    AceCondition = 8;
    goto LABEL_43;
  }
  v51 = a1;
  v52 = 0;
  v53 = v49 >> 1;
  v154 = 0;
  v54 = a1 + 1;
  while ( 2 )
  {
    AceCount = v51->AceCount;
    v160 = (__int64)v54;
    if ( v52 >= AceCount )
    {
      goto LABEL_171;
    }
    if ( !v53 )
    {
      goto LABEL_170;
    }
    *v50 = 40;
    v56 = &unk_140E08ACC;
    v57 = v50 + 1;
    v58 = 0;
    v59 = v53 - 1;
    do
    {
      if ( (v15 & v56[1]) == v15 && v54->AclRevision == *v56 )
      {
        break;
      }
      ++v58;
      v56 += 6;
    }
    while ( v58 < 0x11 );
    if ( v58 < 0x11 )
    {
      v60 = &(&off_140E08AC0)[3 * v58];
      if ( v60 )
      {
        wcscpy_s(v57, v59, *v60);
        v61 = *((unsigned int *)v60 + 2);
        v59 -= v61;
        v57 += v61;
      }
    }
    if ( !v59 )
    {
      goto LABEL_170;
    }
    *v57 = 59;
    v62 = 0;
    v63 = v57 + 1;
    v64 = v59 - 1;
    while ( 2 )
    {
      if ( ((unsigned __int8)(1 << v62) & v54->Sbz1) == 0 )
      {
        goto LABEL_85;
      }
      v99 = (char *)&unk_140E089B4;
      v100 = v168;
      v101 = 0;
      v102 = 0;
      while ( 2 )
      {
        if ( (v100 & *((_DWORD *)v99 - 1)) != v100 )
        {
          goto LABEL_126;
        }
        if ( *(_DWORD *)v99 )
        {
          while ( v101 < *(_DWORD *)v99 )
          {
            if ( *(_BYTE *)(v101 + *(_QWORD *)(v99 + 4)) == v54->AclRevision )
            {
              v100 = v168;
              goto LABEL_125;
            }
            ++v101;
          }
          v100 = v168;
          goto LABEL_126;
        }
LABEL_125:
        if ( 1 << v62 != *((_DWORD *)v99 - 2) )
        {
LABEL_126:
          ++v102;
          v99 += 32;
          if ( v102 >= 9 )
          {
            goto LABEL_85;
          }
          v101 = 0;
          continue;
        }
        break;
      }
      v139 = &(&off_140E089A0)[4 * v102];
      if ( v139 )
      {
        wcscpy_s(v63, v64, *v139);
        v140 = *((unsigned int *)v139 + 2);
        v64 -= v140;
        v63 += v140;
      }
LABEL_85:
      if ( (unsigned int)++v62 < 8 )
      {
        continue;
      }
      break;
    }
    if ( !v64 )
    {
      goto LABEL_170;
    }
    *v63 = 59;
    v65 = v64 - 1;
    v66 = v54->AclRevision;
    v67 = v63 + 1;
    v164 = 0LL;
    v68 = 0LL;
    v161 = 0LL;
    v69 = 0LL;
    if ( v66 <= 9 )
    {
      if ( v66 == 9 || !v66 || (v78 = v66 - 1) == 0 || (v79 = v78 - 1) == 0 || (v80 = v79 - 1) == 0 )
      {
LABEL_95:
        v76 = *(_DWORD *)&v54->AceCount;
        v77 = v54 + 1;
        Sid = &v54[1];
        Val = v76;
        goto LABEL_105;
      }
      v81 = v80 - 2;
      if ( v81 )
      {
        v82 = v81 - 1;
        if ( v82 )
        {
          if ( v82 - 1 >= 2 )
          {
            goto LABEL_104;
          }
        }
      }
LABEL_238:
      v149 = *(_DWORD *)&v54[1].AclRevision & 2;
      v150 = *(_DWORD *)&v54[1].AclRevision & 1;
      Val = *(_DWORD *)&v54->AceCount;
      v77 = (ACL *)((char *)&v54[2 * v150] + (v149 != 0 ? 28LL : 12LL));
      Sid = v77;
      if ( v149 )
      {
        if ( v150 )
        {
          v69 = (unsigned int *)&v54[3].AceCount;
          v161 = (unsigned int *)&v54[3].AceCount;
LABEL_244:
          v68 = (unsigned int *)&v54[1].AceCount;
          v164 = (unsigned int *)&v54[1].AceCount;
          goto LABEL_105;
        }
        v69 = (unsigned int *)&v54[1].AceCount;
        v161 = (unsigned int *)&v54[1].AceCount;
      }
      else
      {
        v161 = 0LL;
        if ( v150 )
        {
          goto LABEL_244;
        }
      }
      v164 = 0LL;
      goto LABEL_105;
    }
    v70 = v66 - 10;
    if ( !v70 )
    {
      goto LABEL_95;
    }
    v71 = v70 - 1;
    if ( !v71 )
    {
      goto LABEL_238;
    }
    v72 = v71 - 2;
    if ( !v72 )
    {
      goto LABEL_95;
    }
    v73 = v72 - 4;
    if ( !v73 )
    {
      goto LABEL_95;
    }
    v74 = v73 - 1;
    if ( !v74 )
    {
      goto LABEL_95;
    }
    v75 = v74 - 1;
    if ( !v75 || v75 - 1 <= 1 )
    {
      goto LABEL_95;
    }
LABEL_104:
    v77 = (ACL *)Sid;
LABEL_105:
    if ( Src )
    {
      SddlpFree(Src);
      Src = 0LL;
    }
    v155 = 0;
    v155 = LocalGetAceCondition((unsigned __int8 *)v54, (char *)v77, &Src, &v155, &v163, a6, a7, 0LL, a9);
    AceCondition = v155;
    if ( v155 )
    {
      goto LABEL_171;
    }
    v83 = v162[v154];
    if ( v83 == 2 )
    {
      wcscpy_s(v67, v65, L"0x");
      v84 = v67 + 2;
      v85 = v65 - 2;
      ultow_s(Val, v84, v85, 16);
      v86 = -1LL;
      do
      {
        ++v86;
      }
      while ( v84[v86] );
      v67 = &v84[v86];
      v65 = v85 - v86;
    }
    else if ( v83 == 1 )
    {
      v106 = &unk_140E08C6C;
      v107 = v168;
      if ( v54->AclRevision == 17 )
      {
        v107 = 4;
      }
      for ( k = 0; k < 0x1C; ++k )
      {
        if ( (v107 & v106[1]) == v107 && Val == *v106 )
        {
          break;
        }
        v106 += 6;
      }
      v69 = v161;
      if ( k < 0x1C )
      {
        v109 = &(&off_140E08C60)[3 * k];
        if ( v109 )
        {
          wcscpy_s(v67, v65, *v109);
          v110 = *((unsigned int *)v109 + 2);
          v65 -= v110;
          v67 += v110;
        }
      }
    }
    else
    {
      v111 = (_BYTE *)v160;
      v112 = 0;
      v113 = Val;
      do
      {
        if ( (v113 & (1 << v112)) != 0 )
        {
          v114 = &unk_140E08C6C;
          v115 = v168;
          v116 = 0;
          if ( *v111 == 17 )
          {
            v115 = 4;
          }
          do
          {
            if ( (v115 & v114[1]) == v115 && (v113 & (1 << v112)) == *v114 )
            {
              break;
            }
            ++v116;
            v114 += 6;
          }
          while ( v116 < 0x1C );
          if ( v116 < 0x1C )
          {
            v117 = &(&off_140E08C60)[3 * v116];
            if ( v117 )
            {
              wcscpy_s(v67, v65, *v117);
              v118 = *((unsigned int *)v117 + 2);
              v65 -= v118;
              v67 += v118;
            }
          }
          v113 = Val;
        }
        ++v112;
      }
      while ( v112 < 0x20 );
      AceCondition = v155;
      v68 = v164;
      v69 = v161;
      v54 = (PACL)v160;
    }
    if ( !v65 )
    {
      goto LABEL_170;
    }
    v87 = v65 - 1;
    *v67 = 59;
    v88 = v67 + 1;
    if ( !v68 )
    {
      goto LABEL_114;
    }
    if ( !(unsigned int)SddlpUuidToString(v68, &v159) )
    {
      goto LABEL_171;
    }
    v144 = -1LL;
    do
    {
      ++v144;
    }
    while ( v159[v144] );
    wcscpy_s(v88, v87, v159);
    v87 -= v144;
    v88 += v144;
    SddlpFreeUuidString((void **)&v159);
LABEL_114:
    if ( !v87 )
    {
LABEL_170:
      AceCondition = 1336;
LABEL_171:
      v12 = v152;
      goto LABEL_42;
    }
    *v88 = 59;
    v89 = v87 - 1;
    v90 = v88 + 1;
    if ( !v69 )
    {
      goto LABEL_116;
    }
    if ( !(unsigned int)SddlpUuidToString(v69, &v159) )
    {
      goto LABEL_171;
    }
    v145 = -1LL;
    do
    {
      ++v145;
    }
    while ( v159[v145] );
    wcscpy_s(v90, v89, v159);
    v89 -= v145;
    v90 += v145;
    SddlpFreeUuidString((void **)&v159);
LABEL_116:
    v39 = v156;
    if ( !v89 )
    {
      goto LABEL_59;
    }
    v91 = v154;
    v92 = v89 - 1;
    *v90 = 59;
    v93 = v90 + 1;
    v94 = (const wchar_t *)v39[v91];
    wcscpy_s(v93, v92, v94);
    v95 = -1LL;
    do
    {
      ++v95;
    }
    while ( v94[v95] );
    v96 = Src;
    v97 = &v93[v95];
    v98 = v92 - v95;
    if ( !Src )
    {
LABEL_120:
      if ( v98 <= 1 )
      {
        goto LABEL_59;
      }
      v15 = v168;
      v52 = v91 + 1;
      *v97 = 41;
      v53 = v98 - 1;
      v50 = v97 + 1;
      v154 = v52;
      *v50 = 0;
      v54 = (PACL)((char *)v54 + v54->AclSize);
      v51 = a1;
      continue;
    }
    break;
  }
  if ( v98 )
  {
    *v97 = 59;
    v103 = v98 - 1;
    v104 = v97 + 1;
    wcscpy_s(v104, v103, v96);
    v105 = -1LL;
    do
    {
      ++v105;
    }
    while ( v96[v105] );
    v97 = &v104[v105];
    v98 = v103 - v105;
    goto LABEL_120;
  }
LABEL_59:
  v12 = v152;
  AceCondition = 1336;
  v38 = a4;
LABEL_60:
  v47 = 0;
  if ( a1->AceCount )
  {
    v48 = v165;
    do
    {
      if ( v48[v47] )
      {
        SddlpFree((void *)v39[v47]);
      }
      ++v47;
    }
    while ( v47 < a1->AceCount );
    v38 = a4;
  }
  SddlpFree(v39);
  SddlpFree(v165);
  SddlpFree(v162);
  SddlpFree(Src);
  if ( AceCondition )
  {
    SddlpFree(*v38);
    *v38 = 0LL;
    *a5 = 0;
  }
  else
  {
    *a5 = v12;
  }
  return AceCondition;
}
