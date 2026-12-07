/*
 * XREFs of ?HandleSessionChangeMessage@CDesktopWallpaper@@QEAA_J_K@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z
 */

__int64 __fastcall CDesktopWallpaper::HandleSessionChangeMessage(CSlideshow **this, __int64 a2)
{
  int *v4; // r8

  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
  {
    CSlideshow::SessionChanged(this[93], a2, v4);
  }
  return 1LL;
}
