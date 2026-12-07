/*
 * XREFs of SdbpCheckMatchingTextEntry
 * Callers:
 *     SdbpCheckMatchingText
 * Callees:
 *     AslAlloc
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFileMappingGetViewBase
 *     AslFileNotFound
 *     AslFree
 *     AslLogCallPrintf
 *     AslStringSearchA
 *     AslStringSearchW
 *     memmove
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
        unsigned int *a8,
        _DWORD *a9)
{
  unsigned int v9; // r10d
  _DWORD *v10; // rsi
  __int64 v11; // rbx
  __int64 v13; // r12
  int v14; // eax
  unsigned int v15; // r13d
  wchar_t *v16; // rdi
  int v17; // eax
  int *v18; // rbp
  int i; // esi
  __int64 v20; // r9
  int v21; // eax
  int v22; // ecx
  __int64 v23; // rcx
  wchar_t *ViewBase; // rax
  unsigned __int64 v25; // rdx
  unsigned int v26; // r14d
  unsigned int v27; // esi
  unsigned int v28; // r15d
  unsigned int v29; // r15d
  unsigned int v30; // ebp
  PVOID v31; // rax
  char *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  const char *v35; // r9
  __int64 v36; // r8
  unsigned __int64 v37; // rax
  wchar_t *v39; // [rsp+30h] [rbp-48h] BYREF
  void *v40; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v41; // [rsp+88h] [rbp+10h]
  const wchar_t *v42; // [rsp+90h] [rbp+18h]

  v42 = a3;
  v9 = 0;
  v10 = a9;
  v11 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v13 = a1;
  v14 = *(_DWORD *)a2;
  v41 = 0;
  v15 = 0;
  *a8 = 0;
  v16 = 0LL;
  *a9 = 0;
  if ( (v14 & 1) == 0 )
  {
    v17 = SdbpInitializeSearchDBContext(a2);
    v9 = 0;
    if ( !v17 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        1921LL,
        (__int64)"Failed to initialize SEARCHDBCONTEXT");
      goto LABEL_48;
    }
    a3 = v42;
  }
  v18 = *(int **)(a2 + 72);
  for ( i = 0; ; ++i )
  {
    if ( i >= *v18 )
    {
      goto LABEL_45;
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
      v16 = v39;
      goto LABEL_47;
    }
    v16 = v39;
    v21 = AslFileMappingCreate((__int64 *)&v40, v39, 0LL, 0LL, 0LL);
    v11 = (__int64)v40;
    v22 = v21;
    if ( v21 >= 0 )
    {
      v22 = AslFileMappingEnsureMappedAs((__int64)v40);
    }
    if ( !AslFileNotFound(v22) )
    {
      break;
    }
    AslFileMappingDelete(v11);
    v11 = 0LL;
    v40 = 0LL;
    AslFree(v23, v16);
    a3 = v42;
    v9 = 0;
    v16 = 0LL;
    v39 = 0LL;
  }
  if ( (int)a1 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 1977LL, (__int64)"Failed to map file [%x]", a1);
    goto LABEL_47;
  }
  if ( i > 0 )
  {
    *a9 = 1;
  }
  if ( !v11 )
  {
    goto LABEL_45;
  }
  ViewBase = (wchar_t *)AslFileMappingGetViewBase(v11);
  v26 = a7;
  v27 = v9;
  v39 = ViewBase;
  if ( a7 >= v25 )
  {
    v26 = v25;
  }
  if ( a5 > v26 )
  {
LABEL_45:
    *a8 = v9;
    goto LABEL_46;
  }
  v28 = v9;
  LOBYTE(v28) = a6 == 3;
  v29 = v28 + 1;
  while ( 1 )
  {
    a1 = 4096LL;
    if ( v27 >= v26 )
    {
      break;
    }
    if ( v27 > a5 )
    {
      v27 += v29 - a5;
    }
    v30 = v26 - v27;
    if ( v26 - v27 > 0x1000 )
    {
      v30 = 4096;
    }
    v31 = AslAlloc(4096LL, v30 + 2LL);
    v40 = v31;
    if ( !v31 )
    {
      v35 = "Failed to allocate temp buffer";
      v36 = 2048LL;
      goto LABEL_40;
    }
    v32 = (char *)v39 + v27;
    if ( v32 < (char *)v39 )
    {
      v35 = "Overflow doing pointer addition";
      v36 = 2055LL;
      goto LABEL_40;
    }
    memmove(v31, v32, v30);
    if ( a6 == 1 || a6 == 2 )
    {
      v34 = AslStringSearchA((__int64)v40, v30, a4, a5);
      v33 = v41;
      if ( v34 )
      {
        v33 = 1LL;
      }
      v41 = v33;
    }
    else
    {
      if ( a6 != 3 )
      {
        v35 = "Unknown file encoding";
        v36 = 2089LL;
LABEL_40:
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", v36, (__int64)v35);
        goto LABEL_47;
      }
      if ( AslStringSearchW((__int64)v40, v30 >> 1, a4, a5 >> 1) )
      {
        v41 = 1;
      }
    }
    v27 += v30;
    AslFree(v33, v40);
  }
  *a8 = v41;
LABEL_46:
  v15 = 1;
LABEL_47:
  v10 = a9;
LABEL_48:
  v37 = *v42;
  LOWORD(v37) = v37 - 37;
  if ( (unsigned __int16)v37 <= 0x37u )
  {
    a1 = 0x80000000000201LL;
    if ( _bittest64(&a1, v37) )
    {
      *v10 = 1;
    }
  }
  if ( v16 )
  {
    AslFree(a1, v16);
  }
  if ( v11 )
  {
    AslFileMappingDelete(v11);
  }
  return v15;
}
