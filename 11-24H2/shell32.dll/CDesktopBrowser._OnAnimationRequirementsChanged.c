/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ
 */

void __fastcall CDesktopBrowser::_OnAnimationRequirementsChanged(CDesktopBrowser *this)
{
  *((_BYTE *)this + 295) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_BYTE *)this + 294) = CDesktopBrowser::s_IsAnimationEnabled();
  CDesktopBrowser::_UpdateWallpaperWindow(this);
}
