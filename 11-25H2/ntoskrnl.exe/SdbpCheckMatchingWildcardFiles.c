/*
 * XREFs of SdbpCheckMatchingWildcardFiles
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathWildcardFindClose
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     memset_0
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAllAttributes
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingWildcardFiles(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  _DWORD *v7; // r12
  unsigned int v8; // ebx
  wchar_t *v9; // rdi
  __int64 v10; // rsi
  unsigned int FirstTag; // eax
  const wchar_t *StringTagPtr; // r13
  __int64 v13; // r12
  _DWORD *v14; // rdx
  int i; // r15d
  ULONGLONG v16; // rdx
  int j; // eax
  __int64 v18; // rcx
  ULONGLONG v19; // rdx
  __int64 v20; // rcx
  __int64 result; // rax
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *v24; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG *v25; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  _RTL_RUN_ONCE *v28; // [rsp+60h] [rbp-A0h]
  _DWORD *v29; // [rsp+68h] [rbp-98h]
  wchar_t pszDest[264]; // [rsp+70h] [rbp-90h] BYREF

  v28 = a3;
  v27 = a2;
  v7 = a1;
  v26 = a1;
  v8 = 0;
  v22 = 0;
  v9 = 0LL;
  v24 = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a3, FirstTag);
    if ( StringTagPtr )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( StringTagPtr[v13] );
      v8 = 1;
      if ( (*(_DWORD *)a6 & 1) != 0 || (unsigned int)SdbpInitializeSearchDBContext(a6) )
      {
        v14 = *(_DWORD **)(a6 + 72);
        v29 = v14;
        for ( i = 0; i < *v14; ++i )
        {
          if ( !(unsigned int)SdbpResolveMatchingFile(v27, a6, StringTagPtr, v13, (__int64)&v14[12 * i + 2], &v24) )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckMatchingWildcardFiles",
              3548LL,
              (__int64)"Failed to resolve matching file");
            v9 = v24;
            v8 = 0;
            goto LABEL_26;
          }
          AslPathWildcardFindClose((__int64 *)&v25);
          memset_0(pszDest, 0, 0x208uLL);
          v9 = v24;
          for ( j = AslPathWildcardFindFirst(pszDest, v16, v24, (__int64 *)&v25);
                ;
                j = AslPathWildcardFindNext(pszDest, v19, v25) )
          {
            v18 = 0LL;
            if ( j < 0 )
            {
              break;
            }
            if ( v10 )
            {
              AslFileMappingDelete(v10);
              v23 = 0LL;
            }
            j = AslFileMappingCreate(&v23, pszDest, 0LL, 0LL, 0LL);
            v10 = v23;
            if ( j < 0 )
            {
              break;
            }
            if ( (int)SdbpCheckAllAttributes(&v22, v27, v28, a5, v23) >= 0 )
            {
              goto LABEL_25;
            }
          }
          if ( j != -2147483642 )
          {
            AslLogCallPrintf(
              3LL,
              (__int64)"SdbpCheckMatchingWildcardFiles",
              3602LL,
              (__int64)"AslPathWildcardFindFirst/Next failed to find a file [%x]",
              j);
          }
          if ( v9 )
          {
            AslFree(v18, v9);
            v9 = 0LL;
            v24 = 0LL;
          }
          v14 = v29;
        }
LABEL_25:
        *(_DWORD *)(a6 + 80) = 1;
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckMatchingWildcardFiles",
          3524LL,
          (__int64)"Failed to initialize SEARCHDBCONTEXT");
        v8 = 0;
      }
LABEL_26:
      v7 = v26;
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingWildcardFiles",
        3510LL,
        (__int64)"Failed to get the string from the database");
    }
  }
  AslPathWildcardFindClose((__int64 *)&v25);
  AslFileMappingDelete(v10);
  if ( v9 )
  {
    AslFree(v20, v9);
  }
  result = v8;
  *v7 = v22;
  return result;
}
