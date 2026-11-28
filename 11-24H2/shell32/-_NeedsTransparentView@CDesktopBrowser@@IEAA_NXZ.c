/*
 * XREFs of ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ @ 0x18014E49C
 * Callers:
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x180226D64 (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x18014E4D8 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804C1130 (-_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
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
