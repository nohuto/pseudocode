/*
 * XREFs of IsWallpaperDisabledByTerminalServerClient @ 0x180223840
 * Callers:
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180198E20 (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     GetCurrentProcessId_0 @ 0x18000DE54 (GetCurrentProcessId_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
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
      if ( StringCchPrintfW(
             (unsigned __int16 *)SubKey,
             0x104uLL,
             (size_t *)L"Remote\\%d\\Control Panel\\Desktop",
             pSessionId[0]) >= 0 )
        return RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}
