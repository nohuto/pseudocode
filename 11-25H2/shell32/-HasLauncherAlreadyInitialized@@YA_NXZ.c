/*
 * XREFs of ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803512C0
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18018F590 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801AC988 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool HasLauncherAlreadyInitialized(void)
{
  LSTATUS v0; // eax
  bool v1; // sf
  bool v2; // bl
  HKEY v3; // rcx
  HKEY phkResult; // [rsp+20h] [rbp-28h] BYREF
  struct _FILETIME v6; // [rsp+28h] [rbp-20h] BYREF

  phkResult = 0LL;
  v6 = 0LL;
  v0 = RegOpenCurrentUser(0x20019u, &phkResult);
  v1 = v0 < 0;
  if ( v0 > 0 )
    v1 = 1;
  v2 = !v1
    && SHRegGetFILETIME(
         phkResult,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
         L"ItemsStateStoreLastWrite",
         &v6) >= 0;
  v3 = phkResult;
  phkResult = 0LL;
  if ( v3 )
    RegCloseKey(v3);
  return v2;
}
