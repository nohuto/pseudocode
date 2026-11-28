/*
 * XREFs of ?HandleSessionChangeMessage@CDesktopWallpaper@@QEAA_J_K@Z @ 0x18050C0C4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x180194EB4 (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::HandleSessionChangeMessage(CSlideshow **this, __int64 a2)
{
  int *v4; // r8

  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
    CSlideshow::SessionChanged(this[93], a2, v4);
  return 1LL;
}
