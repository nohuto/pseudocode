/*
 * XREFs of ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180507B80
 * Callers:
 *     <none>
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180083FD8 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180148318 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801C2788 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x18050666C (-_Resize@CBasicWallpaperWindow@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasicWallpaperWindow::v_WndProc(
        CBasicWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        HDC a4,
        __int64 a5)
{
  __int64 v9; // rbp
  _BYTE v11[80]; // [rsp+30h] [rbp-98h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v11, (__int64)"CBasicWallpaperWindow::v_WndProc");
  v9 = 1LL;
  if ( a3 == 20 )
  {
    CWallpaperRenderer::PaintWallpaper(
      (CBasicWallpaperWindow *)((char *)this + 24),
      *((HWND *)this + 1),
      a4,
      *((_DWORD *)this + 210),
      (HMONITOR *)this + 89,
      0LL);
    goto LABEL_12;
  }
  if ( a3 != 52 )
  {
    if ( a3 == 70 )
    {
      if ( (*(_BYTE *)(a5 + 32) & 4) == 0 )
        *(_QWORD *)(a5 + 8) = 1LL;
    }
    else if ( a3 == 126 )
    {
      *((_DWORD *)this + 210) = 0;
      EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CBasicWallpaperWindow::_Resize((HWND *)this);
      CWallpaperRenderer::Invalidate((CBasicWallpaperWindow *)((char *)this + 24));
      InvalidateRect(*((HWND *)this + 1), 0LL, 1);
      goto LABEL_12;
    }
    v9 = SHDefWindowProc(a2, a3, a4, a5);
    goto LABEL_12;
  }
  if ( (unsigned __int64)(a4 - 1) <= 1 )
    CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
LABEL_12:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return v9;
}
