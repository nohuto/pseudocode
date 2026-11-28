/*
 * XREFs of ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ @ 0x18014690C
 * Callers:
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1804CEB7C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180146948 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804CCB50 (-_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 */

char __fastcall CDesktopBrowser::_NeedsTransparentView(CDesktopBrowser *this)
{
  char v2; // dl

  if ( CDesktopBrowser::_IsHDRWallpaperActive(this)
    || *((_DWORD *)this + 204)
    || CDesktopBrowser::_AnimatingWallpaper(this) )
  {
    return 1;
  }
  return v2;
}
