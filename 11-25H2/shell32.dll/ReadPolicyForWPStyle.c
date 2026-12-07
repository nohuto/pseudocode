/*
 * XREFs of ?ReadPolicyForWPStyle@@YAHPEAK@Z
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callees:
 *     __security_check_cookie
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
  {
    v2 = a1;
  }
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
    {
      v4 = 1;
    }
  }
  if ( !v4 )
  {
    *v2 = StrToIntW(pszSrc);
    return 1;
  }
  return v1;
}
