/*
 * XREFs of ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180147DF0
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1801476F4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180147D34 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804DBC34 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18050E3C0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall ReadPolicyForWPStyle(unsigned int *a1)
{
  unsigned int v1; // ebx
  DWORD *v2; // rdi
  LSTATUS ValueW; // eax
  bool v4; // sf
  DWORD v6; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+48h] [rbp-40h] BYREF

  v1 = 0;
  v6 = 40;
  v2 = &v6;
  if ( a1 )
    v2 = a1;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
             L"WallpaperStyle",
             2u,
             0LL,
             pszSrc,
             &v6);
  v4 = ValueW < 0;
  if ( ValueW )
  {
    pszSrc[0] = 0;
    if ( ValueW > 0 )
      v4 = 1;
  }
  if ( !v4 )
  {
    *v2 = StrToIntW(pszSrc);
    return 1;
  }
  return v1;
}
