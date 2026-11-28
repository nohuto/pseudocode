/*
 * XREFs of ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1804F53DC
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180502988 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1804F5798 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageRectAt(CWallpaperRenderer *this, int a2, struct tagRECT *a3)
{
  int MonitorRECT; // ebx
  LONG SystemMetrics; // eax
  LONG v8; // eax
  _BYTE v10[80]; // [rsp+20h] [rbp-78h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v10, (__int64)"CWallpaperRenderer::GetImageRectAt");
  if ( *((_QWORD *)this + 2) && a2 > 0 )
  {
    MonitorRECT = CWallpaperRenderer::GetMonitorRECT(this, a2 - 1, a3);
    if ( MonitorRECT < 0 )
    {
      *a3 = 0LL;
      MonitorRECT = 1;
    }
  }
  else
  {
    SystemMetrics = GetSystemMetrics(76);
    a3->right = SystemMetrics;
    a3->left = SystemMetrics;
    v8 = GetSystemMetrics(77);
    a3->bottom = v8;
    a3->top = v8;
    a3->right += GetSystemMetrics(78);
    a3->bottom += GetSystemMetrics(79);
    MonitorRECT = 0;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return (unsigned int)MonitorRECT;
}
