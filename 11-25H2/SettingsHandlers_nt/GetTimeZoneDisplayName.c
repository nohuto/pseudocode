/*
 * XREFs of GetTimeZoneDisplayName @ 0x18028E9FC
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x18014B3C0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ExtractTimeZoneId @ 0x18028DBD8 (ExtractTimeZoneId.c)
 *     GetMUIString @ 0x18028DF40 (GetMUIString.c)
 *     StringCchCopyW @ 0x18028E630 (StringCchCopyW.c)
 *     StringCchLengthW @ 0x18028F2B4 (StringCchLengthW.c)
 */

__int64 __fastcall GetTimeZoneDisplayName(STRSAFE_LPCWSTR pszSrc, size_t a2, wchar_t *a3)
{
  int TimeZoneId; // r11d
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // r8
  HKEY v9; // r9
  wchar_t pszDest[128]; // [rsp+30h] [rbp-218h] BYREF
  wchar_t pszSrca[128]; // [rsp+130h] [rbp-118h] BYREF

  TimeZoneId = -2147024809;
  if ( a3 )
  {
    *a3 = 0;
    if ( StringCchLengthW(pszSrc, a2, (size_t *)a3) >= 0 )
    {
      memset_0(pszDest, 0, sizeof(pszDest));
      TimeZoneId = ExtractTimeZoneId(pszSrc, pszDest, v6, 0LL);
      if ( TimeZoneId >= 0 )
      {
        TimeZoneId = GetMUIString((__int64)pszDest, v7, v8, v9, pszSrca);
        if ( TimeZoneId >= 0 )
          StringCchCopyW(a3, 0x80uLL, pszSrca);
      }
    }
  }
  return (unsigned int)TimeZoneId;
}
