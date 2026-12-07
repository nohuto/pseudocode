/*
 * XREFs of SdbpResolveMatchingFile
 * Callers:
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _wcsnicmp
 *     AslAlloc
 *     AslEnvExpandStrings2
 *     AslEnvGetProcessWowInfo
 *     AslFree
 *     AslImageFileToArchitecture
 *     AslLogCallPrintf
 *     AslPathClean
 *     AslPathToNetworkPathNt
 *     memmove
 *     RtlULongLongMult
 */

__int64 __fastcall SdbpResolveMatchingFile(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        unsigned int a4,
        __int64 a5,
        wchar_t **a6)
{
  wchar_t **v6; // r12
  unsigned int v7; // edi
  __int64 v12; // r15
  int ProcessWowInfo; // eax
  unsigned __int16 v14; // ax
  int v15; // ecx
  ULONGLONG v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  SIZE_T v20; // rsi
  wchar_t *v21; // rax
  wchar_t *v22; // rbx
  int v23; // eax
  const char *v24; // r9
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  unsigned __int64 v27; // rsi
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v34; // [rsp+20h] [rbp-30h]
  __int64 v35; // [rsp+28h] [rbp-28h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-10h] BYREF
  wchar_t *v37; // [rsp+48h] [rbp-8h] BYREF
  __int16 v40; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0;
  pullResult = 0LL;
  v37 = 0LL;
  *a6 = 0LL;
  v40 = -1;
  LOWORD(a6) = -1;
  if ( !a4 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 798LL, (__int64)"Invalid match file length");
    return v7;
  }
  v12 = a5;
  if ( *a3 == 37 )
  {
    ProcessWowInfo = AslEnvGetProcessWowInfo(&a6, &v40);
    if ( ProcessWowInfo < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpResolveMatchingFile",
        819LL,
        (__int64)"AslEnvGetProcessWowInfo failed [%x]",
        ProcessWowInfo);
      return v7;
    }
    v14 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
    if ( v14 == 0xFFFF )
    {
      v14 = v40;
    }
    v15 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), a3, 0LL, 0LL, &pullResult, (unsigned __int16)a6, v14);
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
    {
      LODWORD(v34) = v15;
      AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 836LL, (__int64)"AslEnvExpandStrings2 failed [%x]", v34);
      return v7;
    }
    v16 = 2 * pullResult;
  }
  else
  {
    v17 = *(unsigned int *)(a5 + 8);
    v18 = v17 + a4;
    if ( v18 < v17 )
    {
      v32 = 849LL;
      goto LABEL_44;
    }
    v16 = v18 + 1;
    if ( v18 + 1 < v18 )
    {
      v32 = 854LL;
      goto LABEL_44;
    }
  }
  if ( v16 + 20 < v16 )
  {
    v32 = 860LL;
LABEL_44:
    AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v32, (__int64)"Invalid path size");
    return v7;
  }
  pullResult = v16 + 20;
  if ( RtlULongLongMult(v16 + 20, 2uLL, &pullResult) < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 865LL, (__int64)"Invalid buffer size");
    return v7;
  }
  v20 = pullResult;
  if ( pullResult < 0x208 )
  {
    v20 = 520LL;
  }
  v21 = (wchar_t *)AslAlloc(v19, v20);
  v22 = v21;
  if ( !v21 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 873LL, (__int64)"Out of memory");
    return v7;
  }
  if ( *a3 == 37 )
  {
    v23 = AslEnvGetProcessWowInfo(&a6, &v40);
    if ( v23 < 0 )
    {
      v24 = "AslEnvGetProcessWowInfo failed [%x]";
      v25 = 885LL;
LABEL_32:
      LODWORD(v34) = v23;
      AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v25, (__int64)v24, v34);
      goto LABEL_33;
    }
    v26 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
    if ( v26 == 0xFFFF )
    {
      v26 = v40;
    }
    v27 = v20 >> 1;
    v28 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), a3, v22, v27, &pullResult, (unsigned __int16)a6, v26);
    if ( v28 < 0 )
    {
      LODWORD(v35) = v28;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpResolveMatchingFile",
        902LL,
        (__int64)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
        a3,
        v35);
LABEL_33:
      AslFree(v29, v22);
      return v7;
    }
  }
  else
  {
    memmove(v21, *(const void **)v12, 2LL * *(unsigned int *)(v12 + 8));
    memmove(&v22[*(unsigned int *)(v12 + 8)], a3, 2LL * (a4 + 1));
    v27 = v20 >> 1;
  }
  v23 = AslPathClean(v22, v22, v27);
  if ( v23 < 0 )
  {
    v24 = "AslPathClean failed [%x]";
    v25 = 927LL;
    goto LABEL_32;
  }
  if ( (int)AslPathToNetworkPathNt(&v37, (__int64)v22) < 0 )
  {
    if ( wcsnicmp(v22, L"\\??\\", 4uLL) )
    {
      v31 = -1LL;
      do
      {
        ++v31;
      }
      while ( v22[v31] );
      memmove(v22 + 4, v22, 2 * v31 + 2);
      *(_QWORD *)v22 = *(_QWORD *)L"\\??\\";
    }
  }
  else
  {
    AslFree(v30, v22);
    v22 = v37;
  }
  *v6 = v22;
  return 1;
}
