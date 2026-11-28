/*
 * XREFs of GetTimeZoneKey @ 0x18028E470
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18028DC98 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x18028DF40 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x18028EACC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18028EBE0 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18028EE78 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18028F31C (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x180290C00 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  return RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) != 0 ? 0x80040204 : 0;
}
