/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804C2204
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x180138AA8 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1804C3888 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 */

void __fastcall CDesktopBrowser::_OnAnimationRequirementsChanged(CDesktopBrowser *this)
{
  *((_BYTE *)this + 295) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_BYTE *)this + 294) = CDesktopBrowser::s_IsAnimationEnabled();
  CDesktopBrowser::_UpdateWallpaperWindow((HWND *)this);
}
