/*
 * XREFs of GetTimeZoneKey @ 0x180238278
 * Callers:
 *     GetCurrentTimeZoneId @ 0x180237A9C (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x180237D44 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x1802388EC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180238A08 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180238CA0 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x180239144 (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x18023ABD0 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  return RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) != 0 ? 0x80040204 : 0;
}
