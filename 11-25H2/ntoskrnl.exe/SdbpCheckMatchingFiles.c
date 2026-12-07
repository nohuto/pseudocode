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
  unsigned int v6; // edi
  wchar_t *v9; // r14
  unsigned int FirstTag; // eax
  const wchar_t *StringTagPtr; // r12
  __int64 v12; // rsi
  int v13; // eax
  int v14; // ecx
  __int64 v15; // r13
  int *v16; // rdx
  int v17; // r15d
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h]
  wchar_t *v26; // [rsp+40h] [rbp-10h] BYREF
  int *v27; // [rsp+48h] [rbp-8h]

  v6 = 0;
  v24 = 0;
  v26 = 0LL;
  v9 = 0LL;
  v25 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( !FirstTag )
  {
    goto LABEL_31;
  }
  StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a3, FirstTag);
  if ( !StringTagPtr )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingFiles",
      3305LL,
      (__int64)"Failed to get the string from the database");
    goto LABEL_31;
  }
  v12 = a6;
  if ( *StringTagPtr != 42 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( StringTagPtr[v15] );
    if ( (*(_DWORD *)a6 & 1) == 0 && !(unsigned int)SdbpInitializeSearchDBContext(a6) )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingFiles", 3364LL, (__int64)"Failed to initialize SEARCHDBCONTEXT");
      goto LABEL_31;
    }
    v16 = *(int **)(v12 + 72);
    v17 = 0;
    v27 = v16;
    while ( v17 < *v16 )
    {
      if ( !(unsigned int)SdbpResolveMatchingFile(a2, v12, StringTagPtr, v15, (__int64)&v16[12 * v17 + 2], &v26) )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingFiles", 3388LL, (__int64)"Failed to resolve matching file");
        v9 = v26;
        goto LABEL_31;
      }
      v9 = v26;
      a6 = 0LL;
      if ( (int)AslFileMappingCreate(&a6, v26, 0LL, 0LL, 0LL) >= 0 )
      {
        v25 = a6;
        if ( (int)SdbpCheckAllAttributes(&v24, a2, a3, a5, a6) >= 0 )
        {
          if ( v17 > 0 )
          {
            *(_DWORD *)(v12 + 80) = 1;
          }
          break;
        }
        AslFileMappingDelete(v25);
        v25 = 0LL;
        AslFree(v19, v9);
      }
      else
      {
        AslFree(v18, v9);
        v25 = a6;
      }
      v16 = v27;
      v9 = 0LL;
      v26 = 0LL;
      ++v17;
    }
    v20 = *StringTagPtr;
    LOWORD(v20) = v20 - 37;
    if ( (unsigned __int16)v20 <= 0x37u )
    {
      v21 = 0x80000000000201LL;
      if ( _bittest64(&v21, v20) )
      {
        *(_DWORD *)(v12 + 80) = 1;
      }
    }
LABEL_30:
    v6 = 1;
    goto LABEL_31;
  }
  if ( !*(_QWORD *)(a6 + 8) )
  {
    v24 = 1;
    goto LABEL_30;
  }
  v13 = SdbpCheckAllAttributes(&v24, a2, a3, a5, *(_QWORD *)(a6 + 8));
  if ( AslFileNotFound(v13) || v14 >= 0 )
  {
    v6 = 1;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingFiles",
      3330LL,
      (__int64)"Failed to check file attributes [%x]",
      v14);
  }
LABEL_31:
  AslFileMappingDelete(v25);
  AslFree(v22, v9);
  *a1 = v24;
  return v6;
}
