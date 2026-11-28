/*
 * XREFs of ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804C1130
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ @ 0x18014E49C (-_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CDesktopBrowser::_AnimatingWallpaper(CDesktopBrowser *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 294) && (*((_DWORD *)this + 190) || *((_DWORD *)this + 191)) )
    return 1;
  return result;
}
