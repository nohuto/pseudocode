/*
 * XREFs of AslPathSplit
 * Callers:
 *     SdbpCreateSearchDBContext
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     RtlStringCchCopyNW
 *     RtlStringCchCopyW
 *     wcsrchr
 */

__int64 __fastcall AslPathSplit(
        STRSAFE_PCNZWCH pszSrc,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR a4,
        int a5,
        NTSTRSAFE_PWSTR a6)
{
  size_t v8; // rsi
  wchar_t *v10; // rax
  STRSAFE_PCNZWCH v11; // r11
  const wchar_t *v12; // r8
  NTSTATUS v13; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 v16; // r8
  wchar_t *v17; // rax
  const wchar_t *v18; // rsi
  __int64 v19; // r11
  wchar_t pszDesta[264]; // [rsp+30h] [rbp-258h] BYREF

  *pszDest = 0;
  v8 = (unsigned int)cchDest;
  pszDesta[0] = 0;
  *a6 = 0;
  *a4 = 0;
  v10 = wcsrchr(pszSrc, 0x5Cu);
  if ( v10 )
  {
    v13 = RtlStringCchCopyNW(pszDest, v8, pszSrc, v10 - pszSrc + 1);
    v14 = v13;
    if ( v13 < 0 )
    {
      v16 = 1237LL;
LABEL_9:
      v15 = "RtlStringCchCopyNW failed [%x]";
      goto LABEL_10;
    }
  }
  else
  {
    v11 = pszSrc;
  }
  v12 = v11 + 1;
  if ( *v11 != 92 )
  {
    v12 = v11;
  }
  v13 = RtlStringCchCopyW(pszDesta, 0x105uLL, v12);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v17 = wcsrchr(pszDesta, 0x2Eu);
    v18 = v17;
    if ( v17 )
    {
      v13 = RtlStringCchCopyNW(a4, 0x104uLL, pszDesta, v17 - pszDesta);
      v14 = v13;
      if ( v13 < 0 )
      {
        v16 = 1270LL;
        goto LABEL_9;
      }
      a4[v19] = 0;
      v13 = RtlStringCchCopyW(a6, 0x104uLL, v18);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = "RtlStringCchCopyW failed [%x]";
        v16 = 1277LL;
        goto LABEL_10;
      }
    }
    else
    {
      v13 = RtlStringCchCopyW(a4, 0x104uLL, pszDesta);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = "RtlStringCchCopyW failed [%x]";
        v16 = 1284LL;
        goto LABEL_10;
      }
    }
    return 0;
  }
  v15 = "RtlStringCchCopyW failed [%x]";
  v16 = 1257LL;
LABEL_10:
  AslLogCallPrintf(1LL, (__int64)"AslPathSplit", v16, (__int64)v15, v13);
  return v14;
}
