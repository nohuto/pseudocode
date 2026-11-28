/*
 * XREFs of ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x18050C064
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18013E4D4 (-PowerChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::HandlePowerBroadcastMessage(CSlideshow **this, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
  {
    CSlideshow::PowerChanged(this[93], a2, a3);
    return 1LL;
  }
  return v6;
}
