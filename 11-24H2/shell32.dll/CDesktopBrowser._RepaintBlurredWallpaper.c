/*
 * XREFs of ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_RepaintBlurredWallpaper(CDesktopBrowser *this)
{
  if ( !*((_BYTE *)this + 793) )
  {
    *((_BYTE *)this + 793) = 1;
    PostMessageW(*((HWND *)this + 18), 0x466u, 0LL, 0LL);
  }
}
