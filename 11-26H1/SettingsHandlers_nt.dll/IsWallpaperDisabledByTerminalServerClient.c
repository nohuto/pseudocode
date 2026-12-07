/*
 * XREFs of IsWallpaperDisabledByTerminalServerClient
 * Callers:
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     GetCurrentProcessId_0
 */

__int64 IsWallpaperDisabledByTerminalServerClient()
{
  unsigned int v0; // ebx
  DWORD CurrentProcessId_0; // eax
  DWORD pSessionId[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(4096) )
  {
    pSessionId[0] = 0;
    CurrentProcessId_0 = GetCurrentProcessId_0();
    if ( ProcessIdToSessionId(CurrentProcessId_0, pSessionId) )
    {
      if ( StringCchPrintfW(SubKey, 0x104uLL, (size_t *)L"Remote\\%d\\Control Panel\\Desktop", pSessionId[0]) >= 0 )
      {
        return RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
      }
    }
  }
  return v0;
}
