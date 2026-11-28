/*
 * XREFs of ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801A6868
 * Callers:
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801A6704 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1801C1C40 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18050BF10 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180512350 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180598630 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180599430 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorDevicePathCount(CWallpaperRenderer *this)
{
  unsigned int **v1; // rcx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = (unsigned int **)*((_QWORD *)this + 2);
  result = 0LL;
  if ( v1 )
  {
    v3 = *v1;
    if ( v3 )
      return *v3;
  }
  return result;
}
