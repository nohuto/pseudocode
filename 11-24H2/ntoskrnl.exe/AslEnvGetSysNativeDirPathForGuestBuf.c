/*
 * XREFs of AslEnvGetSysNativeDirPathForGuestBuf
 * Callers:
 *     SdbpGetPathAppraiser
 * Callees:
 *     __security_check_cookie
 *     AslEnvGetSystem32DirPathBuf
 *     AslLogCallPrintf
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 *     memset_0
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslEnvGetSysNativeDirPathForGuestBuf(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        _WORD *a3,
        __int16 a4,
        __int16 *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  int v14; // [rsp+20h] [rbp-C8h]
  wchar_t pszSrc[64]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(pszSrc, 0, sizeof(pszSrc));
  *pszDest = 0;
  if ( a5 && *a5 != a4 )
  {
    v9 = AslPathToSystemPathBuf(pszSrc, 0x40uLL, L"\\SysNative");
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = "AslPathToSystemPathBuf failed [%x]";
      v12 = 1747LL;
LABEL_11:
      v14 = v9;
      AslLogCallPrintf(1LL, (__int64)"AslEnvGetSysNativeDirPathForGuestBuf", v12, (__int64)v11, v14);
      return v10;
    }
    if ( a3 && *a3 )
    {
      v9 = AslPathCombine(pszSrc, (__int64)a3, pszDest, cchDest);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = "AslPathCombine failed [%x]";
        v12 = 1757LL;
        goto LABEL_11;
      }
    }
    else
    {
      v9 = RtlStringCchCopyW(pszDest, cchDest, pszSrc);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = "RtlStringCchCopyW failed [%x]";
        v12 = 1765LL;
        goto LABEL_11;
      }
    }
    return v10;
  }
  return AslEnvGetSystem32DirPathBuf(pszDest, cchDest, a3, a4, a5);
}
