/*
 * XREFs of ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z @ 0x1804FD580
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180502004 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1800E4840 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1804F5798 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorRECT(CDesktopWallpaper *this, char *a2, struct tagRECT *a3)
{
  __int64 result; // rax
  CWallpaperRenderer *v5; // rdi
  int Monitor; // eax

  result = 2147500035LL;
  if ( a3 )
  {
    v5 = (CDesktopWallpaper *)((char *)this + 16);
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    if ( Monitor < 0 )
      return 2147942487LL;
    else
      return CWallpaperRenderer::GetMonitorRECT(v5, Monitor, a3);
  }
  return result;
}
