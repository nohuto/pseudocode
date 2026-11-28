/*
 * XREFs of ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x1805D7968
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805D7650 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

bool HomeFolderSettings::ShouldShowFrequent(void)
{
  bool v0; // zf
  int v1; // eax
  int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  v0 = SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"ShowFrequent",
         24,
         0LL,
         &v3,
         &v4) == 0;
  v1 = 1;
  if ( v0 )
    v1 = v3;
  return v1 != 0;
}
