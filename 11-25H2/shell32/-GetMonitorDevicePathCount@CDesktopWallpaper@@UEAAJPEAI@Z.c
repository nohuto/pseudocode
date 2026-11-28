/*
 * XREFs of ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1801C1C40
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180511780 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180511F4C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801A6868 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorDevicePathCount(CDesktopWallpaper *this, unsigned int *a2)
{
  unsigned int v2; // r8d
  int MonitorDevicePathCount; // eax
  _DWORD *v4; // rdx

  v2 = -2147467261;
  if ( a2 )
  {
    MonitorDevicePathCount = CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 16));
    *v4 = MonitorDevicePathCount;
    return MonitorDevicePathCount == 0;
  }
  return v2;
}
