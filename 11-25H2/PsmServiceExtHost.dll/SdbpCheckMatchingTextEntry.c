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
 *     AslStringSearchA
 *     AslStringSearchW
 *     memcpy_0
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingTextEntry(
        __int64 a1,
        __int64 a2,
        wchar_t *a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        int *a8,
        int *a9)
{
  int *v11; // r15
  WCHAR *v12; // rdx
  __int64 v13; // r10
  unsigned int v14; // r12d
  __int64 v15; // rbx
  int v16; // eax
  int v17; // r8d
  int *v18; // r14
  int i; // edi
  __int64 v20; // r9
  int v21; // eax
  int v22; // ecx
  int v23; // ecx
  __int64 ViewBase; // rax
  unsigned int v25; // esi
  unsigned int v26; // edi
  int v27; // ebx
  int v28; // ebx
  struct _PEB *v29; // rax
  unsigned int v30; // r15d
  PVOID Heap; // rax
  const void *v32; // rdx
  __int64 v33; // rax
  int v34; // ecx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v38; // [rsp+30h] [rbp-28h] BYREF
  WCHAR *v39; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v40; // [rsp+40h] [rbp-18h]
  int v42; // [rsp+A8h] [rbp+50h]
  wchar_t *v43; // [rsp+B0h] [rbp+58h]
  void *v45; // [rsp+D8h] [rbp+80h]

  v43 = a3;
  v11 = a9;
  v12 = 0LL;
  v13 = a1;
  v42 = 0;
  v14 = 0;
  v39 = 0LL;
  v15 = 0LL;
  v38 = 0LL;
  *a8 = 0;
  *a9 = 0;
  if ( (*(_BYTE *)a2 & 1) == 0 )
  {
    v16 = SdbpInitializeSearchDBContext(a2);
    v12 = 0LL;
    if ( !v16 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        1921LL,
        (__int64)"Failed to initialize SEARCHDBCONTEXT");
      v12 = 0LL;
      v17 = 1;
      goto LABEL_49;
    }
    v13 = a1;
    a3 = v43;
  }
  v18 = *(int **)(a2 + 72);
  for ( i = 0; ; ++i )
  {
    if ( i >= *v18 )
    {
      v17 = 1;
LABEL_47:
      *a8 = (int)v12;
      goto LABEL_48;
    }
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a3[v20] );
    if ( !(unsigned int)SdbpResolveMatchingFile(v13, a2, a3, v20, (__int64)&v18[12 * i + 2], &v39) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        1945LL,
        (__int64)"Failed to resolve matching text file");
      goto LABEL_45;
    }
    v21 = AslFileMappingCreate(&v38, v39);
    v15 = v38;
    v22 = v21;
    if ( v21 >= 0 )
    {
      v22 = AslFileMappingEnsureMappedAs(v38);
    }
    if ( !AslFileNotFound(v22) )
    {
      break;
    }
    AslFileMappingDelete(v15);
    v38 = 0LL;
    AslFree(NtCurrentPeb()->ProcessHeap, v39);
    v15 = v38;
    v12 = 0LL;
    v13 = a1;
    a3 = v43;
    v39 = 0LL;
  }
  if ( v23 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 1977LL, (__int64)"Failed to map file [%x]", v23);
LABEL_45:
    v12 = 0LL;
    v17 = 1;
    goto LABEL_49;
  }
  v17 = 1;
  if ( i > 0 )
  {
    *a9 = 1;
  }
  if ( !v15 )
  {
    goto LABEL_47;
  }
  ViewBase = AslFileMappingGetViewBase(v15);
  v25 = a7;
  v26 = (unsigned int)v12;
  if ( (unsigned __int64)a7 >= *(_QWORD *)(v15 + 24) )
  {
    v25 = *(_DWORD *)(v15 + 24);
  }
  v40 = ViewBase;
  if ( a5 > v25 )
  {
    goto LABEL_47;
  }
  v27 = (int)v12;
  LOBYTE(v27) = a6 == 3;
  v28 = v17 + v27;
  while ( v26 < v25 )
  {
    if ( v26 > a5 )
    {
      v26 += v28 - a5;
    }
    v29 = NtCurrentPeb();
    v30 = v25 - v26;
    if ( v25 - v26 > 0x1000 )
    {
      v30 = 4096;
    }
    Heap = RtlAllocateHeap(v29->ProcessHeap, 8u, v30 + 2LL);
    v45 = Heap;
    if ( !Heap )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2048LL, (__int64)"Failed to allocate temp buffer");
      goto LABEL_42;
    }
    v32 = (const void *)(v40 + v26);
    if ( (unsigned __int64)v32 < v40 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2055LL, (__int64)"Overflow doing pointer addition");
      goto LABEL_42;
    }
    memcpy_0(Heap, v32, v30);
    if ( a6 == 1 || a6 == 2 )
    {
      v33 = AslStringSearchA((__int64)v45, v30, a4, a5);
      v34 = v42;
      if ( v33 )
      {
        v34 = 1;
      }
      v42 = v34;
    }
    else
    {
      if ( a6 != 3 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2089LL, (__int64)"Unknown file encoding");
LABEL_42:
        v15 = v38;
        v11 = a9;
        goto LABEL_45;
      }
      if ( AslStringSearchW((__int64)v45, v30 >> 1, a4, a5 >> 1) )
      {
        v42 = 1;
      }
    }
    v26 += v30;
    AslFree(NtCurrentPeb()->ProcessHeap, v45);
  }
  v17 = 1;
  v15 = v38;
  v12 = 0LL;
  v11 = a9;
  *a8 = v42;
LABEL_48:
  v14 = v17;
LABEL_49:
  v35 = *v43;
  LOWORD(v35) = v35 - 37;
  if ( (unsigned __int16)v35 <= 0x37u )
  {
    v36 = 0x80000000000201LL;
    if ( _bittest64(&v36, v35) )
    {
      *v11 = v17;
    }
  }
  if ( v39 != v12 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v39);
    v15 = v38;
  }
  if ( v15 )
  {
    AslFileMappingDelete(v15);
  }
  return v14;
}
