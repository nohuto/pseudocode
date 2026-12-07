/*
 * XREFs of PersistReOnboardingAttemptTime
 * Callers:
 *     DeleteSpotlightRegistryForReOnboarding
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall PersistReOnboardingAttemptTime(wil::filetime *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[2]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(struct _FILETIME *)v4 = wil::filetime::get_system_time(a1);
  v1 = _RegSetKeyValueWithSDDL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
         L"ReOnboardSpotlightAttemptTime",
         0xBu,
         (BYTE *)v4,
         8u);
  v2 = v1;
  if ( v1 > 0 )
  {
    v2 = (unsigned __int16)v1 | 0x80070000;
  }
  if ( (v2 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 525LL, (__int64)"shell\\inc\\DesktopSpotlightCommon.h", (const char *)v2);
  return v2;
}
