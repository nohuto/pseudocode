/*
 * XREFs of ExtractTimeZoneId
 * Callers:
 *     GetTimeZoneDisplayName
 *     GetTimeZoneInfo
 *     GetTzObservanceInfo
 *     UtcToTzTime
 * Callees:
 *     CheckDstDisabledSetting
 *     DoesTimeZoneUseDst
 *     GetCurrentTimeZoneId
 *     IsSystemDefaultTimeZone
 *     StripDSTOFFSuffix
 */

__int64 __fastcall ExtractTimeZoneId(STRSAFE_LPCWSTR pszSrc, STRSAFE_LPWSTR pszDest, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( IsSystemDefaultTimeZone(pszSrc) )
  {
    result = GetCurrentTimeZoneId(pszDest, 0x80uLL);
    if ( (int)result < 0 || !a4 )
    {
      return result;
    }
    v8 = 0;
    result = CheckDstDisabledSetting(&v8);
  }
  else
  {
    v8 = 0;
    result = StripDSTOFFSuffix(pszSrc, pszDest, 0x80uLL, &v8);
    if ( (int)result < 0 || !v8 || !a4 )
    {
      return result;
    }
    v8 = 0;
    result = DoesTimeZoneUseDst(pszDest, 0LL, &v8);
  }
  if ( (int)result >= 0 )
  {
    if ( v8 )
    {
      *a4 = 2;
    }
  }
  return result;
}
