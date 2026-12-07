/*
 * XREFs of SdbpCheckMatchingTextEntry
 * Callers:
 *     SdbpCheckMatchingText
 * Callees:
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFileMappingGetViewBase
 *     AslFileNotFound
 *     AslFree
 *     AslLogCallPrintf
 *     memcpy_0
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingTextEntry(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        int *a8,
        int *a9)
{
  __int64 v10; // rbp
  unsigned int v11; // ebx
  int v12; // r13d
  WCHAR *v13; // r15
  _BYTE *v14; // rdi
  int *v16; // r14
  int v17; // edx
  int *v18; // r14
  int i; // ebx
  __int64 v20; // r9
  int v21; // eax
  int v22; // ecx
  int v23; // ecx
  unsigned int v24; // r8d
  __int64 ViewBase; // rax
  unsigned int v26; // ecx
  unsigned int v27; // r14d
  unsigned int v28; // r12d
  unsigned int v29; // r12d
  __int64 v30; // rbx
  PHEAP ProcessHeap; // rcx
  _BYTE *Heap; // rax
  const void *v33; // rdx
  unsigned int v34; // r8d
  unsigned int v35; // r9d
  unsigned int v36; // r11d
  unsigned int v37; // r10d
  unsigned int v38; // edx
  unsigned int v39; // r9d
  unsigned int v40; // r8d
  unsigned int v41; // edx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  WCHAR *v45; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v46[9]; // [rsp+40h] [rbp-48h] BYREF
  int v47; // [rsp+98h] [rbp+10h]
  const wchar_t *v48; // [rsp+A0h] [rbp+18h]
  unsigned int v50; // [rsp+C0h] [rbp+38h]

  v48 = a3;
  v45 = 0LL;
  v10 = 0LL;
  v46[0] = 0LL;
  v11 = 0;
  v12 = 0;
  v47 = 0;
  v13 = 0LL;
  v14 = 0LL;
  *a8 = 0;
  v16 = a9;
  *a9 = 0;
  if ( (*(_BYTE *)a2 & 1) == 0 )
  {
    if ( !(unsigned int)SdbpInitializeSearchDBContext(a2) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        1990LL,
        (__int64)"Failed to initialize SEARCHDBCONTEXT");
      v17 = 1;
      goto LABEL_78;
    }
    a3 = v48;
  }
  v18 = *(int **)(a2 + 72);
  for ( i = 0; ; ++i )
  {
    if ( i >= *v18 )
    {
      v24 = 0;
      v17 = 1;
      goto LABEL_75;
    }
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a3[v20] );
    if ( !(unsigned int)SdbpResolveMatchingFile(a1, a2, a3, v20, (__int64)&v18[12 * i + 2], &v45) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        2034LL,
        (__int64)"Failed to resolve matching text file");
      v13 = v45;
      goto LABEL_16;
    }
    v13 = v45;
    v21 = AslFileMappingCreate((__int64 *)v46, v45);
    v10 = v46[0];
    v22 = v21;
    if ( v21 >= 0 )
    {
      v22 = AslFileMappingEnsureMappedAs(v46[0]);
    }
    if ( !AslFileNotFound(v22) )
    {
      break;
    }
    AslFileMappingDelete(v10);
    v10 = 0LL;
    v46[0] = 0LL;
    AslFree(NtCurrentPeb()->ProcessHeap, v13);
    a3 = v48;
    v13 = 0LL;
    v45 = 0LL;
  }
  if ( v23 >= 0 )
  {
    v17 = 1;
    if ( i > 0 )
    {
      *a9 = 1;
    }
    if ( v10 )
    {
      ViewBase = AslFileMappingGetViewBase(v10);
      v26 = a7;
      v27 = v24;
      if ( (unsigned __int64)a7 >= *(_QWORD *)(v10 + 24) )
      {
        v26 = *(_DWORD *)(v10 + 24);
      }
      v46[0] = ViewBase;
      v50 = v26;
      if ( a5 <= v26 )
      {
        v28 = v24;
        LOBYTE(v28) = a6 == 3;
        v29 = v17 + v28;
        while ( 1 )
        {
          if ( v27 >= v26 )
          {
            v17 = 1;
            v14 = 0LL;
            *a8 = v12;
            goto LABEL_76;
          }
          if ( v27 > a5 )
          {
            v27 += v29 - a5;
          }
          v30 = v26 - v27;
          ProcessHeap = NtCurrentPeb()->ProcessHeap;
          if ( (unsigned int)v30 > 0x1000 )
          {
            v30 = 4096LL;
          }
          Heap = RtlAllocateHeap(ProcessHeap, 8u, v30 + 2);
          v14 = Heap;
          if ( !Heap )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckMatchingTextEntry",
              2137LL,
              (__int64)"Failed to allocate temp buffer");
            goto LABEL_69;
          }
          v33 = (const void *)(v46[0] + v27);
          if ( (unsigned __int64)v33 < v46[0] )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckMatchingTextEntry",
              2144LL,
              (__int64)"Overflow doing pointer addition");
            goto LABEL_69;
          }
          memcpy_0(Heap, v33, (unsigned int)v30);
          if ( a6 == 1 || a6 == 2 )
          {
            if ( !(_DWORD)v30 || a5 > (unsigned int)v30 )
            {
              goto LABEL_66;
            }
            v39 = 0;
            while ( 2 )
            {
              if ( v39 + a5 > (unsigned int)v30 )
              {
                goto LABEL_66;
              }
              v40 = 0;
              v41 = v39;
              while ( v40 < a5 )
              {
                if ( v41 >= (unsigned int)v30 )
                {
                  goto LABEL_65;
                }
                if ( !v14[v41] && ++v41 >= (unsigned int)v30 )
                {
                  goto LABEL_66;
                }
                if ( v14[v41] != *(_BYTE *)(v40 + a4) )
                {
                  goto LABEL_65;
                }
                ++v40;
                ++v41;
              }
              if ( v40 != a5 )
              {
LABEL_65:
                ++v39;
                continue;
              }
              break;
            }
            v12 = v47;
            if ( &v14[v39] )
            {
              v12 = 1;
            }
            v47 = v12;
          }
          else
          {
            if ( a6 != 3 )
            {
              AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2186LL, (__int64)"Unknown file encoding");
LABEL_69:
              v11 = 0;
              goto LABEL_17;
            }
            v34 = a5 >> 1;
            v35 = (unsigned int)v30 >> 1;
            if ( !((unsigned int)v30 >> 1) || v34 > v35 )
            {
              goto LABEL_66;
            }
            v36 = 0;
            while ( 2 )
            {
              if ( v36 + v34 > v35 )
              {
LABEL_66:
                v12 = v47;
                goto LABEL_67;
              }
              v37 = 0;
              v38 = v36;
              while ( v37 < v34 )
              {
                if ( v38 >= v35 )
                {
                  goto LABEL_49;
                }
                if ( !*(_WORD *)&v14[2 * v38] && ++v38 >= v35 )
                {
                  goto LABEL_66;
                }
                if ( *(_WORD *)&v14[2 * v38] != *(_WORD *)(a4 + 2LL * v37) )
                {
                  goto LABEL_49;
                }
                ++v37;
                ++v38;
              }
              if ( v37 != v34 )
              {
LABEL_49:
                ++v36;
                continue;
              }
              break;
            }
            if ( !&v14[2 * v36] )
            {
              goto LABEL_66;
            }
            v12 = 1;
            v47 = 1;
          }
LABEL_67:
          v27 += v30;
          AslFree(NtCurrentPeb()->ProcessHeap, v14);
          v26 = v50;
        }
      }
    }
LABEL_75:
    *a8 = v24;
LABEL_76:
    v11 = v17;
    goto LABEL_77;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2066LL, (__int64)"Failed to map file [%x]", v23);
LABEL_16:
  v11 = 0;
LABEL_17:
  v17 = 1;
LABEL_77:
  v16 = a9;
LABEL_78:
  if ( v48 )
  {
    v42 = *v48;
    LOWORD(v42) = v42 - 37;
    if ( (unsigned __int16)v42 <= 0x37u )
    {
      v43 = 0x80000000000201LL;
      if ( _bittest64(&v43, v42) )
      {
        *v16 = v17;
      }
    }
  }
  if ( v14 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v14);
  }
  if ( v13 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v13);
  }
  if ( v10 )
  {
    AslFileMappingDelete(v10);
  }
  return v11;
}
