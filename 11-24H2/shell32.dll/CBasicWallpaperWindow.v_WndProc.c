/*
 * XREFs of ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasicWallpaperWindow::v_WndProc(
        CBasicWallpaperWindow *this,
        __int64 a2,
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
      *((_DWORD *)this + 188),
      (HMONITOR *)this + 78,
      0LL);
    goto LABEL_12;
  }
  if ( a3 != 52 )
  {
    if ( a3 == 70 )
    {
      if ( (*(_BYTE *)(a5 + 32) & 4) == 0 )
      {
        *(_QWORD *)(a5 + 8) = 1LL;
      }
    }
    else if ( a3 == 126 )
    {
      *((_DWORD *)this + 188) = 0;
      EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CBasicWallpaperWindow::_Resize((HWND *)this);
      CWallpaperRenderer::Invalidate((CBasicWallpaperWindow *)((char *)this + 24));
      InvalidateRect(*((HWND *)this + 1), 0LL, 1);
      goto LABEL_12;
    }
    v9 = SHDefWindowProc(a2, a3, (__int64)a4, a5);
    goto LABEL_12;
  }
  if ( (unsigned __int64)(a4 - 1) <= 1 )
  {
    CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
  }
LABEL_12:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return v9;
}
