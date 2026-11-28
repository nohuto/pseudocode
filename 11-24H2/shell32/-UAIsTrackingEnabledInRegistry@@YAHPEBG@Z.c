/*
 * XREFs of ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x18018948C
 * Callers:
 *     ?GetUASettings@@YAXXZ @ 0x1801893A0 (-GetUASettings@@YAXXZ.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18022DBD8 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x180510810 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall UAIsTrackingEnabledInRegistry(PCWSTR pwszValue)
{
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          pwszValue,
          24,
          0LL,
          &v3,
          &v4) )
    return v3 != 0;
  return v1;
}
