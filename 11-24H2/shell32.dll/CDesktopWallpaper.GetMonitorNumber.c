/*
 * XREFs of ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorNumber(CDesktopWallpaper *this, char *a2, unsigned int *a3)
{
  CWallpaperRenderer *v3; // rdi
  unsigned int v5; // ebx
  int Monitor; // eax

  v3 = (CDesktopWallpaper *)((char *)this + 16);
  v5 = -2147024809;
  Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
  if ( Monitor >= 0 )
  {
    return (unsigned int)CWallpaperRenderer::GetMonitorNumber(v3, Monitor, a3);
  }
  return v5;
}
