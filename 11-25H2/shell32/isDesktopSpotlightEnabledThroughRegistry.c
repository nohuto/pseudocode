/*
 * XREFs of isDesktopSpotlightEnabledThroughRegistry @ 0x1802114C4
 * Callers:
 *     IsDesktopSpotlightUDKEnabled @ 0x18020B1C4 (IsDesktopSpotlightUDKEnabled.c)
 *     IsDesktopSpotlightUDKEnabled_0 @ 0x1802112B4 (IsDesktopSpotlightUDKEnabled_0.c)
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804EFBA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z @ 0x1805113A0 (-_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

LSTATUS __fastcall isDesktopSpotlightEnabledThroughRegistry(bool *a1)
{
  LSTATUS result; // eax
  int v3; // [rsp+40h] [rbp-18h] BYREF
  DWORD v4; // [rsp+44h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  result = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
             L"EnabledState",
             0x10u,
             0LL,
             &v3,
             &v4);
  *a1 = v3 != 0;
  return result;
}
