/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 * Callees:
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall ReadPolicyForWallpaper(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( (unsigned int)IsTSPerfFlagEnabled(0LL) || (unsigned int)IsTSPerfFlagEnabled(1LL) || !a2 )
  {
    return 0LL;
  }
  pcbData = 2 * a2;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"Wallpaper",
         0LL,
         a1,
         &pcbData)
    || !pcbData
    || (int)PathExpandEnvStringsWrap((char *)a1, a2) < 0 )
  {
    pcbData = 2 * a2;
    if ( !SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
            L"DesktopImagePath",
            0LL,
            a1,
            &pcbData) )
    {
      if ( pcbData )
      {
        return 1;
      }
    }
  }
  else
  {
    return 1;
  }
  return v4;
}
