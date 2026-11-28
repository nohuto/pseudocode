/*
 * XREFs of ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804CCB50
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ @ 0x18014690C (-_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDesktopBrowser::_AnimatingWallpaper(CDesktopBrowser *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 294) && (*((_DWORD *)this + 197) || *((_DWORD *)this + 198)) )
    return 1;
  return result;
}
