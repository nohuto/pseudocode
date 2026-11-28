/*
 * XREFs of isDesktopSpotlightEnabledThroughRegistry @ 0x180222E34
 * Callers:
 *     IsDesktopSpotlightUDKEnabled @ 0x18020C8A4 (IsDesktopSpotlightUDKEnabled.c)
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804E2FA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
