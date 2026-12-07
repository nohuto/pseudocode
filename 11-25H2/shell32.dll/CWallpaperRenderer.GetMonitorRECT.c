/*
 * XREFs of ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 * Callers:
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetMonitorRECT(CWallpaperRenderer *this, int a2, struct tagRECT *a3)
{
  unsigned int v6; // edi
  HDPA *v7; // rcx
  _BYTE v9[80]; // [rsp+20h] [rbp-78h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v9, (__int64)"CWallpaperRenderer::GetMonitorRECT");
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    v6 = CMultimonWallpaperState::GetMonitorRectAt(v7, a2, a3) == 0 ? 0x80004005 : 0;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
  return v6;
}
