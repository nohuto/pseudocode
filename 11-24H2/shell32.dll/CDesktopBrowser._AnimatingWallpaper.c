/*
 * XREFs of ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

char __fastcall CDesktopBrowser::_AnimatingWallpaper(CDesktopBrowser *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 294) && (*((_DWORD *)this + 190) || *((_DWORD *)this + 191)) )
  {
    return 1;
  }
  return result;
}
