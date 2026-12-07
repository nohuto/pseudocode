/*
 * XREFs of ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ
 */

char __fastcall CDesktopBrowser::_NeedsTransparentView(CDesktopBrowser *this)
{
  char v2; // dl

  if ( CDesktopBrowser::_IsHDRWallpaperActive(this)
    || *((_DWORD *)this + 197)
    || CDesktopBrowser::_AnimatingWallpaper(this) )
  {
    return 1;
  }
  return v2;
}
