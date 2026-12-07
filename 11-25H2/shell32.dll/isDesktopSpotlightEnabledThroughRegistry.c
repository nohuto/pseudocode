/*
 * XREFs of isDesktopSpotlightEnabledThroughRegistry
 * Callers:
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance
 *     IsDesktopSpotlightUDKEnabled
 *     IsDesktopSpotlightUDKEnabled_0
 * Callees:
 *     __security_check_cookie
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
