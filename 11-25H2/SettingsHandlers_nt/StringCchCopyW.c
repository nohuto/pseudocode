/*
 * XREFs of StringCchCopyW @ 0x18028E630
 * Callers:
 *     LoadStringResource @ 0x180041E54 (LoadStringResource.c)
 *     CaseInsensitiveCompareEnumProc @ 0x18028D900 (CaseInsensitiveCompareEnumProc.c)
 *     GetCurrentTimeZoneId @ 0x18028DC98 (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x18028E6A4 (StripDSTOFFSuffix.c)
 *     GetTimeZoneDisplayName @ 0x18028E9FC (GetTimeZoneDisplayName.c)
 *     GetTzObservanceInfo @ 0x18028EBE0 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18028EE78 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18028F31C (UtcToTzTime.c)
 *     FindResourceId @ 0x18028FD8C (FindResourceId.c)
 *     GetLocalizedName @ 0x1802900A0 (GetLocalizedName.c)
 *     GetStringFromReg @ 0x18029098C (GetStringFromReg.c)
 *     MatchStandardNameEnumProc @ 0x180290C00 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // r9
  signed __int64 v4; // r10
  wchar_t v5; // ax
  STRSAFE_LPWSTR v6; // rax
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v3 = 2147483646 - cchDest;
    v4 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v3 + cchDest) )
        break;
      v5 = *(STRSAFE_LPWSTR)((char *)pszDest + v4);
      if ( !v5 )
        break;
      *pszDest++ = v5;
      --cchDest;
    }
    while ( cchDest );
    v6 = pszDest - 1;
    if ( cchDest )
      v6 = pszDest;
    *v6 = 0;
    return cchDest == 0 ? 0x8007007A : 0;
  }
  return result;
}
