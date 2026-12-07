/*
 * XREFs of SdbpCheckMatchingFiles
 * Callers:
 *     <none>
 * Callees:
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileNotFound
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAllAttributes
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingFiles(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v7; // edi
  __int64 v9; // r13
  unsigned int FirstTag; // eax
  wchar_t *StringTagPtr; // r15
  const char *v12; // r9
  __int64 v13; // r8
  __int64 v14; // rsi
  int v15; // eax
  int v16; // ecx
  __int64 v17; // r12
  int *v18; // rdx
  int v19; // r14d
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v23; // [rsp+30h] [rbp-20h] BYREF
  WCHAR *v24; // [rsp+38h] [rbp-18h] BYREF
  int *v25; // [rsp+40h] [rbp-10h]

  v7 = 0;
  v23 = 0;
  v24 = 0LL;
  v9 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( !FirstTag )
  {
    goto LABEL_30;
  }
  StringTagPtr = (wchar_t *)SdbGetStringTagPtr(a3, FirstTag);
  if ( !StringTagPtr )
  {
    v12 = "Failed to get the string from the database";
    v13 = 3305LL;
LABEL_4:
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingFiles", v13, (__int64)v12);
    goto LABEL_30;
  }
  v14 = a6;
  if ( *StringTagPtr != 42 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( StringTagPtr[v17] );
    if ( (*(_BYTE *)a6 & 1) == 0 && !(unsigned int)SdbpInitializeSearchDBContext(a6) )
    {
      v12 = "Failed to initialize SEARCHDBCONTEXT";
      v13 = 3364LL;
      goto LABEL_4;
    }
    v18 = *(int **)(v14 + 72);
    v19 = 0;
    v25 = v18;
    while ( v19 < *v18 )
    {
      if ( !(unsigned int)SdbpResolveMatchingFile(a2, v14, StringTagPtr, v17, (__int64)&v18[12 * v19 + 2], &v24) )
      {
        v12 = "Failed to resolve matching file";
        v13 = 3388LL;
        goto LABEL_4;
      }
      a6 = 0LL;
      if ( (int)AslFileMappingCreate(&a6, v24) >= 0 )
      {
        v9 = a6;
        if ( (int)SdbpCheckAllAttributes(&v23, a2, a3, a5, a6) >= 0 )
        {
          if ( v19 > 0 )
          {
            *(_DWORD *)(v14 + 80) = 1;
          }
          break;
        }
        AslFileMappingDelete(v9);
        a6 = 0LL;
      }
      AslFree(NtCurrentPeb()->ProcessHeap, v24);
      v18 = v25;
      ++v19;
      v9 = a6;
      v24 = 0LL;
    }
    v20 = *StringTagPtr;
    LOWORD(v20) = v20 - 37;
    if ( (unsigned __int16)v20 <= 0x37u )
    {
      v21 = 0x80000000000201LL;
      if ( _bittest64(&v21, v20) )
      {
        *(_DWORD *)(v14 + 80) = 1;
      }
    }
LABEL_29:
    v7 = 1;
    goto LABEL_30;
  }
  if ( !*(_QWORD *)(a6 + 8) )
  {
    v23 = 1;
    goto LABEL_29;
  }
  v15 = SdbpCheckAllAttributes(&v23, a2, a3, a5, *(_QWORD *)(a6 + 8));
  if ( AslFileNotFound(v15) || v16 >= 0 )
  {
    v7 = 1;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingFiles",
      3330LL,
      (__int64)"Failed to check file attributes [%x]",
      v16);
  }
LABEL_30:
  AslFileMappingDelete(v9);
  AslFree(NtCurrentPeb()->ProcessHeap, v24);
  *a1 = v23;
  return v7;
}
