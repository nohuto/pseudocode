/*
 * XREFs of ExtractTimeZoneId @ 0x1802379D0
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18023881C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1802388EC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180238A08 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x180239144 (UtcToTzTime.c)
 * Callees:
 *     CheckDstDisabledSetting @ 0x18023777C (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x180237A9C (GetCurrentTimeZoneId.c)
 *     IsSystemDefaultTimeZone @ 0x1802383FC (IsSystemDefaultTimeZone.c)
 *     StripDSTOFFSuffix @ 0x1802384B4 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x180238554 (DoesTimeZoneUseDst.c)
 */

__int64 __fastcall ExtractTimeZoneId(STRSAFE_LPCWSTR pszSrc, STRSAFE_LPWSTR pszDest, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (unsigned int)IsSystemDefaultTimeZone((PCNZWCH)pszSrc) )
  {
    result = GetCurrentTimeZoneId(pszDest, 0x80uLL);
    if ( (int)result < 0 || !a4 )
      return result;
    v8 = 0;
    result = CheckDstDisabledSetting(&v8);
  }
  else
  {
    v8 = 0;
    result = StripDSTOFFSuffix(pszSrc, pszDest, 0x80uLL);
    if ( (int)result < 0 || !v8 || !a4 )
      return result;
    v8 = 0;
    result = DoesTimeZoneUseDst(pszDest, 0LL, &v8);
  }
  if ( (int)result >= 0 )
  {
    if ( v8 )
      *a4 = 2;
  }
  return result;
}
