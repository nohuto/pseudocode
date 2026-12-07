/*
 * XREFs of AslEnvBuildBasic
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslRegistryGetString
 *     AslRegistryGetStringExpand
 *     AslRegistryOpenKey
 *     memcpy_0
 *     memset_0
 *     RtlDownlevelGetNtSystemRoot
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  void *v2; // r12
  void *ProcessHeap; // r13
  _OWORD *Heap; // rax
  _OWORD *v5; // rsi
  unsigned __int64 v6; // rbx
  SIZE_T v7; // rdi
  unsigned __int64 v8; // r12
  __int64 NtSystemRoot; // r15
  void *v10; // rax
  __int64 v11; // r14
  size_t v12; // r14
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdi
  _OWORD *v15; // rax
  _OWORD *v16; // rax
  unsigned int v17; // ebx
  SIZE_T v18; // r14
  SIZE_T v19; // rdi
  _OWORD *v20; // rax
  _OWORD *v21; // r15
  __int64 v22; // r8
  SIZE_T v23; // r15
  SIZE_T v24; // rdi
  _OWORD *v25; // rax
  _OWORD *v26; // rbx
  _DWORD *v27; // rax
  SIZE_T v28; // rbx
  SIZE_T v29; // rdi
  _OWORD *v30; // rax
  _OWORD *v31; // r14
  SIZE_T v32; // r14
  SIZE_T v33; // rdi
  _OWORD *v34; // rax
  _OWORD *v35; // r15
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rdi
  _OWORD *v38; // rax
  _OWORD *v39; // r15
  __int64 v40; // r15
  void *v41; // rax
  __int64 v42; // r14
  size_t v43; // r14
  SIZE_T v44; // r15
  SIZE_T v45; // rdi
  _OWORD *v46; // rax
  _OWORD *v47; // rax
  size_t v48; // r15
  size_t v49; // rdi
  _OWORD *v50; // rax
  _OWORD *v51; // r14
  unsigned int i; // eax
  __int64 v53; // rbx
  wchar_t *v54; // rax
  __int64 v55; // rbx
  size_t v56; // rbx
  SIZE_T v57; // rax
  SIZE_T v58; // rdi
  PVOID v59; // rax
  _OWORD *v60; // rax
  SIZE_T v61; // rbx
  SIZE_T v62; // rdi
  PVOID v63; // rax
  _WORD *v64; // rcx
  __int64 v65; // rax
  bool v66; // zf
  char *v67; // rax
  char *v68; // r15
  unsigned __int64 v69; // rdi
  SIZE_T v70; // rdi
  PVOID v71; // rax
  _OWORD *v72; // rax
  char *v73; // r12
  size_t v74; // rdi
  _OWORD *v75; // rax
  _OWORD *v76; // rbx
  int v77; // eax
  unsigned int j; // eax
  __int64 v79; // rbx
  wchar_t *v80; // rax
  __int64 v81; // rbx
  size_t v82; // rbx
  SIZE_T v83; // rax
  SIZE_T v84; // rdi
  PVOID v85; // rax
  _OWORD *v86; // rax
  char *v87; // rbx
  unsigned __int64 v88; // rdi
  PVOID v89; // rax
  _WORD *v90; // rax
  __int64 v91; // r15
  size_t v92; // r15
  char *v93; // rax
  unsigned __int64 v94; // rdi
  PVOID v95; // rax
  _OWORD *v96; // rax
  size_t v97; // rdi
  PVOID v98; // rax
  size_t v99; // r15
  PVOID v100; // rax
  __int64 v101; // r8
  int v102; // eax
  size_t v103; // rdi
  unsigned int v104; // eax
  SIZE_T v105; // rbx
  __int64 v106; // r12
  wchar_t *v107; // rax
  __int64 v108; // r12
  size_t v109; // r12
  SIZE_T v110; // rax
  SIZE_T v111; // rbx
  PVOID v112; // rax
  _OWORD *v113; // rax
  size_t v114; // r12
  size_t v115; // rbx
  PVOID v116; // rax
  _WORD *v117; // rcx
  __int64 v118; // rax
  char *v119; // rax
  char *v120; // rdi
  unsigned __int64 v121; // rbx
  SIZE_T v122; // rbx
  PVOID v123; // rax
  _OWORD *v124; // rax
  char *v125; // r12
  size_t v126; // rbx
  _OWORD *v127; // rax
  _OWORD *v128; // r15
  bool v129; // cc
  size_t v130; // rdi
  size_t v131; // rbx
  PVOID v132; // rax
  __int64 v134; // [rsp+20h] [rbp-59h]
  PVOID P; // [rsp+30h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-41h] BYREF
  PVOID v137; // [rsp+40h] [rbp-39h]
  void *Src; // [rsp+48h] [rbp-31h]
  PVOID v139; // [rsp+50h] [rbp-29h]
  PVOID HeapHandle; // [rsp+58h] [rbp-21h]
  size_t Size; // [rsp+60h] [rbp-19h]
  unsigned __int64 v142; // [rsp+68h] [rbp-11h]
  __int64 v143; // [rsp+70h] [rbp-9h]
  char *v144; // [rsp+78h] [rbp-1h]
  PVOID Ptr; // [rsp+80h] [rbp+7h]
  _OWORD *v148; // [rsp+F0h] [rbp+77h]
  _DWORD *v149; // [rsp+F0h] [rbp+77h]
  _OWORD *v150; // [rsp+F0h] [rbp+77h]
  unsigned int v151; // [rsp+F0h] [rbp+77h]
  unsigned int v152; // [rsp+F0h] [rbp+77h]
  unsigned int v153; // [rsp+F0h] [rbp+77h]
  PVOID v154; // [rsp+F8h] [rbp+7Fh]

  Handle = 0LL;
  P = 0LL;
  v2 = 0LL;
  v154 = 0LL;
  v142 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = ProcessHeap;
  v143 = 1024LL;
  Ptr = 0LL;
  Heap = RtlAllocateHeap(ProcessHeap, 0, 0x400uLL);
  v5 = Heap;
  if ( !Heap )
  {
    v17 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1202LL, (__int64)"Out of memory", v134);
    ProcessHeap = 0LL;
    v5 = (_OWORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    goto LABEL_364;
  }
  memset_0(Heap, 0, 0x400uLL);
  Ptr = v5;
  v6 = 22LL;
  v142 = 1024LL;
  v7 = 1024LL;
  v8 = 22LL;
  *v5 = *(_OWORD *)L"SystemRoot=";
  *((_DWORD *)v5 + 4) = *(_DWORD *)L"ot=";
  *((_WORD *)v5 + 10) = aSystemroot_0[10];
  NtSystemRoot = RtlDownlevelGetNtSystemRoot();
  v10 = (void *)RtlDownlevelGetNtSystemRoot();
  v11 = -1LL;
  v137 = v10;
  do
  {
    ++v11;
  }
  while ( *(_WORD *)(NtSystemRoot + 2 * v11) );
  v12 = 2 * v11;
  if ( v12 )
  {
    v13 = v12 + 22;
    if ( v12 + 22 < 0x16 )
    {
      v17 = -1073741811;
      goto LABEL_25;
    }
    if ( v13 > 0x400 )
    {
      v14 = v143 - 1 + v13;
      if ( v14 < v13 )
      {
        v17 = -1073741675;
        goto LABEL_25;
      }
      v7 = ~(v143 - 1) & v14;
      if ( v5 )
      {
        v16 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
      }
      else
      {
        v15 = RtlAllocateHeap(ProcessHeap, 0, v7);
        v148 = v15;
        if ( !v15 )
        {
LABEL_13:
          v17 = -1073741801;
LABEL_25:
          v22 = 1212LL;
          goto LABEL_26;
        }
        memset_0(v15, 0, v7);
        v16 = v148;
      }
      if ( !v16 )
      {
        goto LABEL_13;
      }
      v5 = v16;
      Ptr = v16;
      v10 = v137;
      v142 = v7;
    }
    memcpy_0((char *)v5 + 22, v10, v12);
    v6 = v12 + 22;
    if ( v13 >= 0x16 )
    {
      v8 = v12 + 22;
    }
  }
  v18 = v6 + 2;
  if ( v6 + 2 < v6 )
  {
    v17 = -1073741811;
    goto LABEL_362;
  }
  if ( v18 > v7 )
  {
    v19 = v143 - 1 + v18;
    if ( v19 < v18 )
    {
      v17 = -1073741675;
      goto LABEL_362;
    }
    v7 = ~(v143 - 1) & v19;
    if ( v5 )
    {
      v21 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
    }
    else
    {
      v20 = RtlAllocateHeap(ProcessHeap, 0, v7);
      v21 = v20;
      if ( v20 )
      {
        memset_0(v20, 0, v7);
      }
    }
    if ( !v21 )
    {
      v17 = -1073741801;
LABEL_362:
      v22 = 1216LL;
      goto LABEL_26;
    }
    v5 = v21;
    Ptr = v21;
    v142 = v7;
  }
  *(_WORD *)((char *)v5 + v6) = 0;
  v23 = v6 + 26;
  if ( v8 <= v18 )
  {
    v8 = v6 + 2;
  }
  if ( v23 < v18 )
  {
    v17 = -1073741811;
    goto LABEL_360;
  }
  if ( v23 > v7 )
  {
    v24 = v143 - 1 + v23;
    if ( v24 < v23 )
    {
      v17 = -1073741675;
      goto LABEL_360;
    }
    v7 = ~(v143 - 1) & v24;
    if ( v5 )
    {
      v26 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
    }
    else
    {
      v25 = RtlAllocateHeap(ProcessHeap, 0, v7);
      v26 = v25;
      if ( !v25 )
      {
LABEL_43:
        v17 = -1073741801;
LABEL_360:
        v22 = 1220LL;
        goto LABEL_26;
      }
      memset_0(v25, 0, v7);
    }
    if ( !v26 )
    {
      goto LABEL_43;
    }
    v5 = v26;
    Ptr = v26;
    v142 = v7;
  }
  *(_OWORD *)((char *)v5 + v18) = *(_OWORD *)L"SystemDrive=";
  if ( v8 <= v23 )
  {
    v8 = v18 + 24;
  }
  *(_QWORD *)((char *)v5 + v18 + 16) = *(_QWORD *)L"ive=";
  v27 = (_DWORD *)RtlDownlevelGetNtSystemRoot();
  v28 = v18 + 28;
  v149 = v27;
  if ( v18 + 28 < v18 + 24 )
  {
    v17 = -1073741811;
    goto LABEL_358;
  }
  if ( v28 > v7 )
  {
    v29 = v143 - 1 + v28;
    if ( v29 < v28 )
    {
      v17 = -1073741675;
      goto LABEL_358;
    }
    v7 = ~(v143 - 1) & v29;
    if ( v5 )
    {
      v31 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
    }
    else
    {
      v30 = RtlAllocateHeap(ProcessHeap, 0, v7);
      v31 = v30;
      if ( v30 )
      {
        memset_0(v30, 0, v7);
      }
    }
    if ( !v31 )
    {
      v17 = -1073741801;
LABEL_358:
      v22 = 1224LL;
      goto LABEL_26;
    }
    v27 = v149;
    v5 = v31;
    Ptr = v31;
    v142 = v7;
  }
  v32 = v23 + 6;
  *(_DWORD *)((char *)v5 + v23) = *v27;
  if ( v8 <= v28 )
  {
    v8 = v23 + 4;
  }
  if ( v32 < v28 )
  {
    v17 = -1073741811;
    goto LABEL_356;
  }
  if ( v32 > v7 )
  {
    v33 = v32 + v143 - 1;
    if ( v33 < v32 )
    {
      v17 = -1073741675;
      goto LABEL_356;
    }
    v7 = ~(v143 - 1) & v33;
    if ( v5 )
    {
      v35 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
    }
    else
    {
      v34 = RtlAllocateHeap(ProcessHeap, 0, v7);
      v35 = v34;
      if ( v34 )
      {
        memset_0(v34, 0, v7);
      }
    }
    if ( !v35 )
    {
      v17 = -1073741801;
LABEL_356:
      v22 = 1230LL;
      goto LABEL_26;
    }
    v5 = v35;
    Ptr = v35;
    v142 = v7;
  }
  *(_WORD *)((char *)v5 + v28) = 0;
  v36 = v28 + 16;
  if ( v8 <= v32 )
  {
    v8 = v32;
  }
  if ( v36 < v32 )
  {
    v17 = -1073741811;
    goto LABEL_354;
  }
  if ( v36 > v7 )
  {
    v37 = v36 + v143 - 1;
    if ( v37 < v36 )
    {
      v17 = -1073741675;
      goto LABEL_354;
    }
    v7 = ~(v143 - 1) & v37;
    if ( v5 )
    {
      v39 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
    }
    else
    {
      v38 = RtlAllocateHeap(ProcessHeap, 0, v7);
      v39 = v38;
      if ( !v38 )
      {
LABEL_82:
        v17 = -1073741801;
LABEL_354:
        v22 = 1234LL;
        goto LABEL_26;
      }
      memset_0(v38, 0, v7);
    }
    if ( !v39 )
    {
      goto LABEL_82;
    }
    v5 = v39;
    Ptr = v39;
    v142 = v7;
  }
  *(_QWORD *)((char *)v5 + v32) = *(_QWORD *)L"WinDir=";
  if ( v8 <= v36 )
  {
    v8 = v32 + 14;
  }
  *(_DWORD *)((char *)v5 + v32 + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)((char *)v5 + v32 + 12) = aWindir_0[6];
  v40 = RtlDownlevelGetNtSystemRoot();
  v41 = (void *)RtlDownlevelGetNtSystemRoot();
  v42 = -1LL;
  v137 = v41;
  do
  {
    ++v42;
  }
  while ( *(_WORD *)(v40 + 2 * v42) );
  v43 = 2 * v42;
  if ( v43 )
  {
    v44 = v43 + v36;
    if ( v43 + v36 < v36 )
    {
      v17 = -1073741811;
      goto LABEL_110;
    }
    if ( v44 > v7 )
    {
      v45 = v44 + v143 - 1;
      if ( v45 < v44 )
      {
        v17 = -1073741675;
        goto LABEL_110;
      }
      v7 = ~(v143 - 1) & v45;
      if ( v5 )
      {
        v47 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
      }
      else
      {
        v46 = RtlAllocateHeap(ProcessHeap, 0, v7);
        v150 = v46;
        if ( !v46 )
        {
LABEL_98:
          v17 = -1073741801;
LABEL_110:
          v22 = 1236LL;
          goto LABEL_26;
        }
        memset_0(v46, 0, v7);
        v47 = v150;
      }
      if ( !v47 )
      {
        goto LABEL_98;
      }
      v5 = v47;
      Ptr = v47;
      v41 = v137;
      v142 = v7;
    }
    memcpy_0((char *)v5 + v36, v41, v43);
    v36 += v43;
    if ( v8 <= v44 )
    {
      v8 = v44;
    }
  }
  v48 = v36 + 2;
  if ( v36 + 2 < v36 )
  {
    v17 = -1073741811;
    goto LABEL_352;
  }
  if ( v48 > v7 )
  {
    v49 = v48 + v143 - 1;
    if ( v49 < v48 )
    {
      v17 = -1073741675;
      goto LABEL_352;
    }
    v7 = ~(v143 - 1) & v49;
    if ( v5 )
    {
      v51 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
    }
    else
    {
      v50 = RtlAllocateHeap(ProcessHeap, 0, v7);
      v51 = v50;
      if ( v50 )
      {
        memset_0(v50, 0, v7);
      }
    }
    if ( !v51 )
    {
      v17 = -1073741801;
LABEL_352:
      v22 = 1240LL;
      goto LABEL_26;
    }
    v5 = v51;
    Ptr = v51;
    v142 = v7;
  }
  *(_WORD *)((char *)v5 + v36) = 0;
  v144 = (char *)(v36 + 2);
  if ( v8 <= v48 )
  {
    v8 = v36 + 2;
  }
  Size = v8;
  if ( (int)AslRegistryOpenKey(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Environment",
              1u) >= 0 )
  {
    for ( i = 0; ; i = v151 + 1 )
    {
      v151 = i;
      if ( i >= 3 )
      {
        break;
      }
      v53 = 2LL * i;
      if ( (int)AslRegistryGetString(&P, Handle, off_1807C6020[2 * i]) >= 0 )
      {
        v54 = off_1807C6028[v53];
        v55 = -1LL;
        Src = v54;
        do
        {
          ++v55;
        }
        while ( v54[v55] );
        v56 = 2 * v55;
        if ( v56 )
        {
          v57 = v56 + v48;
          v139 = (PVOID)(v56 + v48);
          if ( v56 + v48 < v48 )
          {
            v17 = -1073741811;
            goto LABEL_178;
          }
          if ( v57 > v7 )
          {
            v58 = v57 + v143 - 1;
            if ( v58 < v57 )
            {
              v17 = -1073741675;
              goto LABEL_178;
            }
            v7 = ~(v143 - 1) & v58;
            if ( v5 )
            {
              v60 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
            }
            else
            {
              v59 = RtlAllocateHeap(ProcessHeap, 0, v7);
              v137 = v59;
              if ( !v59 )
              {
                goto LABEL_175;
              }
              memset_0(v59, 0, v7);
              v60 = v137;
            }
            if ( !v60 )
            {
LABEL_175:
              v17 = -1073741801;
LABEL_178:
              v22 = 1258LL;
              goto LABEL_26;
            }
            v5 = v60;
            Ptr = v60;
            v142 = v7;
          }
          memcpy_0((char *)v5 + v48, Src, v56);
          v48 = (size_t)v139;
          if ( v8 <= (unsigned __int64)v139 )
          {
            v8 = (unsigned __int64)v139;
          }
        }
        v61 = v48 + 2;
        if ( v48 + 2 < v48 )
        {
          v17 = -1073741811;
          goto LABEL_190;
        }
        if ( v61 > v7 )
        {
          v62 = v61 + v143 - 1;
          if ( v62 < v61 )
          {
            v17 = -1073741675;
            goto LABEL_190;
          }
          v7 = ~(v143 - 1) & v62;
          if ( v5 )
          {
            v63 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
          }
          else
          {
            v63 = RtlAllocateHeap(ProcessHeap, 0, v7);
            v139 = v63;
            if ( v63 )
            {
              memset_0(v63, 0, v7);
              v63 = v139;
            }
          }
          if ( !v63 )
          {
            v17 = -1073741801;
LABEL_190:
            v22 = 1260LL;
            goto LABEL_26;
          }
          v5 = v63;
          Ptr = v63;
          v142 = v7;
        }
        v64 = P;
        *(_WORD *)((char *)v5 + v48) = 61;
        if ( v8 <= v61 )
        {
          v8 = v48 + 2;
        }
        v144 = (char *)(v48 + 2);
        Size = v8;
        v65 = -1LL;
        do
        {
          ++v65;
        }
        while ( v64[v65] );
        v66 = 2 * v65 == 0;
        v67 = (char *)(2 * v65);
        Src = v67;
        if ( !v66 )
        {
          v68 = &v67[v61];
          if ( (unsigned __int64)&v67[v61] < v61 )
          {
            v17 = -1073741811;
            goto LABEL_184;
          }
          if ( (unsigned __int64)v68 > v7 )
          {
            v69 = (unsigned __int64)&v68[v143 - 1];
            if ( v69 < (unsigned __int64)v68 )
            {
              v17 = -1073741675;
              goto LABEL_184;
            }
            v70 = ~(v143 - 1) & v69;
            if ( v5 )
            {
              v72 = RtlReAllocateHeap(ProcessHeap, 0, v5, v70);
            }
            else
            {
              v71 = RtlAllocateHeap(ProcessHeap, 0, v70);
              v139 = v71;
              if ( !v71 )
              {
                goto LABEL_181;
              }
              memset_0(v71, 0, v70);
              v72 = v139;
            }
            if ( !v72 )
            {
LABEL_181:
              v17 = -1073741801;
LABEL_184:
              v22 = 1262LL;
              goto LABEL_26;
            }
            v5 = v72;
            Ptr = v72;
            v67 = (char *)Src;
            v142 = v70;
          }
          memcpy_0((char *)v5 + v61, P, (size_t)v67);
          v144 = v68;
          if ( v8 <= (unsigned __int64)v68 )
          {
            v8 = (unsigned __int64)v68;
          }
          Size = v8;
        }
        AslFree(NtCurrentPeb()->ProcessHeap, P);
        v73 = v144;
        v5 = Ptr;
        ProcessHeap = HeapHandle;
        P = 0LL;
        v48 = (size_t)(v144 + 2);
        if ( v144 + 2 < v144 )
        {
          v17 = -1073741811;
          goto LABEL_188;
        }
        v7 = v142;
        if ( v48 > v142 )
        {
          v74 = v48 + v143 - 1;
          if ( v74 < v48 )
          {
            v17 = -1073741675;
            goto LABEL_188;
          }
          v7 = ~(v143 - 1) & v74;
          if ( Ptr )
          {
            v76 = RtlReAllocateHeap(HeapHandle, 0, Ptr, v7);
          }
          else
          {
            v75 = RtlAllocateHeap(HeapHandle, 0, v7);
            v76 = v75;
            if ( v75 )
            {
              memset_0(v75, 0, v7);
            }
          }
          if ( !v76 )
          {
            v17 = -1073741801;
LABEL_188:
            v22 = 1269LL;
            goto LABEL_26;
          }
          v5 = v76;
          Ptr = v76;
          v142 = v7;
        }
        *(_WORD *)((char *)v5 + (_QWORD)v73) = 0;
        v8 = Size;
        v144 = (char *)v48;
        if ( Size <= v48 )
        {
          v8 = v48;
        }
        Size = v8;
      }
    }
    ZwClose(Handle);
    Handle = 0LL;
  }
  v77 = AslRegistryOpenKey(&Handle, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion", 1u);
  v17 = v77;
  if ( v77 < 0 )
  {
    LODWORD(v134) = v77;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1286LL, (__int64)"Failed to open reg key [%x]", v134);
    goto LABEL_27;
  }
  for ( j = 0; ; j = v152 + 1 )
  {
    v152 = j;
    if ( j >= 4 )
    {
      break;
    }
    v79 = 2LL * j;
    if ( (int)AslRegistryGetString(&P, Handle, off_1807C6070[2 * j]) >= 0 )
    {
      v80 = off_1807C6078[v79];
      v81 = -1LL;
      Src = v80;
      do
      {
        ++v81;
      }
      while ( v80[v81] );
      v82 = 2 * v81;
      if ( v82 )
      {
        v83 = v82 + v48;
        v137 = (PVOID)(v82 + v48);
        if ( v82 + v48 < v48 )
        {
          v17 = -1073741811;
          goto LABEL_255;
        }
        if ( v83 > v7 )
        {
          v84 = v83 + v143 - 1;
          if ( v84 < v83 )
          {
            v17 = -1073741675;
            goto LABEL_255;
          }
          v7 = ~(v143 - 1) & v84;
          if ( v5 )
          {
            v86 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
          }
          else
          {
            v85 = RtlAllocateHeap(ProcessHeap, 0, v7);
            v139 = v85;
            if ( !v85 )
            {
              goto LABEL_252;
            }
            memset_0(v85, 0, v7);
            v86 = v139;
          }
          if ( !v86 )
          {
LABEL_252:
            v17 = -1073741801;
LABEL_255:
            v22 = 1296LL;
            goto LABEL_26;
          }
          v5 = v86;
          Ptr = v86;
          v142 = v7;
        }
        memcpy_0((char *)v5 + v48, Src, v82);
        v48 = (size_t)v137;
        if ( v8 <= (unsigned __int64)v137 )
        {
          v8 = (unsigned __int64)v137;
        }
      }
      v87 = (char *)(v48 + 2);
      if ( v48 + 2 < v48 )
      {
        v17 = -1073741811;
        goto LABEL_267;
      }
      if ( (unsigned __int64)v87 > v7 )
      {
        v88 = (unsigned __int64)&v87[v143 - 1];
        if ( v88 < (unsigned __int64)v87 )
        {
          v17 = -1073741675;
          goto LABEL_267;
        }
        v7 = ~(v143 - 1) & v88;
        if ( v5 )
        {
          v89 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
        }
        else
        {
          v89 = RtlAllocateHeap(ProcessHeap, 0, v7);
          v139 = v89;
          if ( v89 )
          {
            memset_0(v89, 0, v7);
            v89 = v139;
          }
        }
        if ( !v89 )
        {
          v17 = -1073741801;
LABEL_267:
          v22 = 1298LL;
          goto LABEL_26;
        }
        v5 = v89;
        Ptr = v89;
        v142 = v7;
      }
      v90 = P;
      *(_WORD *)((char *)v5 + v48) = 61;
      if ( v8 <= (unsigned __int64)v87 )
      {
        v8 = v48 + 2;
      }
      v144 = (char *)(v48 + 2);
      Size = v8;
      v91 = -1LL;
      do
      {
        ++v91;
      }
      while ( v90[v91] );
      v92 = 2 * v91;
      if ( v92 )
      {
        v93 = &v87[v92];
        Src = &v87[v92];
        if ( &v87[v92] < v87 )
        {
          v17 = -1073741811;
          goto LABEL_261;
        }
        if ( (unsigned __int64)v93 > v7 )
        {
          v94 = (unsigned __int64)&v93[v143 - 1];
          if ( v94 < (unsigned __int64)v93 )
          {
            v17 = -1073741675;
            goto LABEL_261;
          }
          v7 = ~(v143 - 1) & v94;
          if ( v5 )
          {
            v96 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
          }
          else
          {
            v95 = RtlAllocateHeap(ProcessHeap, 0, v7);
            v139 = v95;
            if ( !v95 )
            {
              goto LABEL_258;
            }
            memset_0(v95, 0, v7);
            v96 = v139;
          }
          if ( !v96 )
          {
LABEL_258:
            v17 = -1073741801;
LABEL_261:
            v22 = 1300LL;
            goto LABEL_26;
          }
          v5 = v96;
          Ptr = v96;
          v142 = v7;
        }
        memcpy_0((char *)v5 + (_QWORD)v87, P, v92);
        v144 = (char *)Src;
        v87 = (char *)Src;
        if ( v8 <= (unsigned __int64)Src )
        {
          v8 = (unsigned __int64)Src;
        }
        Size = v8;
      }
      if ( P )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v5 = Ptr;
        v87 = v144;
        v7 = v142;
        v8 = Size;
        ProcessHeap = HeapHandle;
      }
      v48 = (size_t)(v87 + 2);
      P = 0LL;
      if ( v87 + 2 < v87 )
      {
        v17 = -1073741811;
        goto LABEL_265;
      }
      if ( v48 > v7 )
      {
        v97 = v48 + v143 - 1;
        if ( v97 < v48 )
        {
          v17 = -1073741675;
          goto LABEL_265;
        }
        v7 = ~(v143 - 1) & v97;
        if ( v5 )
        {
          v98 = RtlReAllocateHeap(ProcessHeap, 0, v5, v7);
        }
        else
        {
          v98 = RtlAllocateHeap(ProcessHeap, 0, v7);
          v139 = v98;
          if ( v98 )
          {
            memset_0(v98, 0, v7);
            v98 = v139;
          }
        }
        if ( !v98 )
        {
          v17 = -1073741801;
LABEL_265:
          v22 = 1307LL;
          goto LABEL_26;
        }
        v5 = v98;
        Ptr = v98;
        v142 = v7;
      }
      *(_WORD *)((char *)v5 + (_QWORD)v87) = 0;
      v144 = v87 + 2;
      if ( v8 <= v48 )
      {
        v8 = (unsigned __int64)(v87 + 2);
      }
      Size = v8;
    }
  }
  ZwClose(Handle);
  Handle = 0LL;
  v99 = Size;
  v100 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
  v154 = v100;
  v2 = v100;
  if ( !v100 )
  {
    v101 = 1322LL;
LABEL_270:
    v17 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v101, (__int64)"Out of memory", v134);
    v5 = Ptr;
LABEL_271:
    ProcessHeap = HeapHandle;
    goto LABEL_364;
  }
  v5 = Ptr;
  memcpy_0(v100, Ptr, v99);
  v102 = AslRegistryOpenKey(
           &Handle,
           L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
           1u);
  v17 = v102;
  if ( v102 < 0 )
  {
    LODWORD(v134) = v102;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1332LL, (__int64)"Failed to open reg key [%x]", v134);
    goto LABEL_271;
  }
  v103 = (size_t)v144;
  v104 = 0;
  ProcessHeap = HeapHandle;
  v105 = v142;
  while ( 1 )
  {
    v153 = v104;
    if ( v104 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v154);
      v130 = Size;
      v131 = Size + 2;
      v132 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
      v2 = v132;
      if ( v132 )
      {
        v5 = Ptr;
        memcpy_0(v132, Ptr, v130);
        *a1 = v2;
        v2 = 0LL;
        *a2 = v131 >> 1;
        v17 = 0;
        goto LABEL_271;
      }
      v101 = 1381LL;
      goto LABEL_270;
    }
    v106 = 2LL * v104;
    if ( (int)AslRegistryGetStringExpand((wchar_t **)&P, Handle, off_1807C6050[2 * v104], (WCHAR *)v154) >= 0 )
    {
      break;
    }
LABEL_331:
    v104 = v153 + 1;
  }
  if ( wcschr((const wchar_t *)P, 0x25u) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslEnvBuildBasic",
      1349LL,
      (__int64)"Failed to expand: %ls %ls",
      (__int64)off_1807C6050[v106],
      P);
    AslFree(NtCurrentPeb()->ProcessHeap, P);
    v5 = Ptr;
    v103 = (size_t)v144;
    v105 = v142;
    v99 = Size;
    ProcessHeap = HeapHandle;
    P = 0LL;
    goto LABEL_331;
  }
  v107 = off_1807C6058[v106];
  v108 = -1LL;
  Src = v107;
  do
  {
    ++v108;
  }
  while ( v107[v108] );
  v109 = 2 * v108;
  if ( v109 )
  {
    v110 = v109 + v103;
    v137 = (PVOID)(v109 + v103);
    if ( v109 + v103 < v103 )
    {
      v17 = -1073741811;
      goto LABEL_335;
    }
    if ( v110 > v105 )
    {
      v111 = v110 + v143 - 1;
      if ( v111 < v110 )
      {
        v17 = -1073741675;
        goto LABEL_335;
      }
      v105 = ~(v143 - 1) & v111;
      if ( v5 )
      {
        v113 = RtlReAllocateHeap(ProcessHeap, 0, v5, v105);
      }
      else
      {
        v112 = RtlAllocateHeap(ProcessHeap, 0, v105);
        v139 = v112;
        if ( !v112 )
        {
          goto LABEL_332;
        }
        memset_0(v112, 0, v105);
        v113 = v139;
      }
      if ( !v113 )
      {
LABEL_332:
        v17 = -1073741801;
LABEL_335:
        v22 = 1355LL;
        goto LABEL_26;
      }
      v5 = v113;
      Ptr = v113;
      v142 = v105;
    }
    memcpy_0((char *)v5 + v103, Src, v109);
    v103 = (size_t)v137;
    if ( v99 <= (unsigned __int64)v137 )
    {
      v99 = (size_t)v137;
    }
  }
  v114 = v103 + 2;
  if ( v103 + 2 >= v103 )
  {
    if ( v114 > v105 )
    {
      v115 = v143 - 1 + v114;
      if ( v115 < v114 )
      {
        v17 = -1073741675;
        goto LABEL_347;
      }
      v105 = ~(v143 - 1) & v115;
      if ( v5 )
      {
        v116 = RtlReAllocateHeap(ProcessHeap, 0, v5, v105);
      }
      else
      {
        v116 = RtlAllocateHeap(ProcessHeap, 0, v105);
        v139 = v116;
        if ( v116 )
        {
          memset_0(v116, 0, v105);
          v116 = v139;
        }
      }
      if ( !v116 )
      {
        v17 = -1073741801;
        goto LABEL_347;
      }
      v5 = v116;
      Ptr = v116;
      v142 = v105;
    }
    v117 = P;
    *(_WORD *)((char *)v5 + v103) = 61;
    if ( v99 <= v114 )
    {
      v99 = v103 + 2;
    }
    v144 = (char *)(v103 + 2);
    Size = v99;
    v118 = -1LL;
    do
    {
      ++v118;
    }
    while ( v117[v118] );
    v66 = 2 * v118 == 0;
    v119 = (char *)(2 * v118);
    Src = v119;
    if ( v66 )
    {
LABEL_319:
      AslFree(NtCurrentPeb()->ProcessHeap, P);
      v125 = v144;
      v5 = Ptr;
      ProcessHeap = HeapHandle;
      P = 0LL;
      v103 = (size_t)(v144 + 2);
      if ( v144 + 2 < v144 )
      {
        v17 = -1073741811;
      }
      else
      {
        v105 = v142;
        if ( v103 <= v142 )
        {
LABEL_328:
          v99 = Size;
          v129 = Size <= v103;
          *(_WORD *)((char *)v5 + (_QWORD)v125) = 0;
          v144 = (char *)v103;
          if ( v129 )
          {
            v99 = v103;
          }
          Size = v99;
          goto LABEL_331;
        }
        v126 = v143 - 1 + v103;
        if ( v126 < v103 )
        {
          v17 = -1073741675;
        }
        else
        {
          v105 = ~(v143 - 1) & v126;
          if ( Ptr )
          {
            v128 = RtlReAllocateHeap(HeapHandle, 0, Ptr, v105);
          }
          else
          {
            v127 = RtlAllocateHeap(HeapHandle, 0, v105);
            v128 = v127;
            if ( v127 )
            {
              memset_0(v127, 0, v105);
            }
          }
          if ( v128 )
          {
            v5 = v128;
            Ptr = v128;
            v142 = v105;
            goto LABEL_328;
          }
          v17 = -1073741801;
        }
      }
      v22 = 1366LL;
      goto LABEL_26;
    }
    v120 = &v119[v114];
    if ( (unsigned __int64)&v119[v114] < v114 )
    {
      v17 = -1073741811;
    }
    else
    {
      if ( (unsigned __int64)v120 <= v105 )
      {
LABEL_316:
        memcpy_0((char *)v5 + v114, P, (size_t)v119);
        v144 = v120;
        if ( v99 <= (unsigned __int64)v120 )
        {
          v99 = (size_t)v120;
        }
        Size = v99;
        goto LABEL_319;
      }
      v121 = (unsigned __int64)&v120[v143 - 1];
      if ( v121 >= (unsigned __int64)v120 )
      {
        v122 = ~(v143 - 1) & v121;
        if ( v5 )
        {
          v124 = RtlReAllocateHeap(ProcessHeap, 0, v5, v122);
        }
        else
        {
          v123 = RtlAllocateHeap(ProcessHeap, 0, v122);
          v139 = v123;
          if ( !v123 )
          {
            goto LABEL_338;
          }
          memset_0(v123, 0, v122);
          v124 = v139;
        }
        if ( !v124 )
        {
LABEL_338:
          v17 = -1073741801;
          goto LABEL_341;
        }
        v5 = v124;
        Ptr = v124;
        v119 = (char *)Src;
        v142 = v122;
        goto LABEL_316;
      }
      v17 = -1073741675;
    }
LABEL_341:
    v22 = 1359LL;
    goto LABEL_26;
  }
  v17 = -1073741811;
LABEL_347:
  v22 = 1357LL;
LABEL_26:
  AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v22, (__int64)"Out of memory", v134);
LABEL_27:
  v2 = v154;
LABEL_364:
  if ( v5 )
  {
    RtlFreeHeap(ProcessHeap, 0, v5);
  }
  if ( P )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, P);
  }
  if ( v2 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v2);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v17;
}
