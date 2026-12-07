/*
 * XREFs of ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ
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
