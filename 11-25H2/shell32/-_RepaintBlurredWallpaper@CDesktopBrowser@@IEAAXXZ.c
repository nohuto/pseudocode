/*
 * XREFs of ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804CE420
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFD84 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_RepaintBlurredWallpaper(CDesktopBrowser *this)
{
  if ( !*((_BYTE *)this + 821) )
  {
    *((_BYTE *)this + 821) = 1;
    PostMessageW(*((HWND *)this + 18), 0x466u, 0LL, 0LL);
  }
}
