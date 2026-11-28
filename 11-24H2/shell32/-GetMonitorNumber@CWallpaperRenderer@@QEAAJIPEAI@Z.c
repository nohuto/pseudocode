/*
 * XREFs of ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z @ 0x1804F56F8
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z @ 0x1804FD530 (-GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorNumber(CWallpaperRenderer *this, int a2, unsigned int *a3)
{
  INT_PTR v3; // rbp
  HDPA *v6; // rcx
  unsigned int v7; // edi
  char v8; // bl
  _DWORD *Ptr; // rax
  _BYTE v11[80]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v11, (__int64)"CWallpaperRenderer::GetMonitorNumber");
  v6 = (HDPA *)*((_QWORD *)this + 2);
  v7 = -2147467259;
  v8 = 0;
  if ( v6 )
  {
    Ptr = DPA_GetPtr(*v6, v3);
    if ( Ptr )
    {
      v8 = 1;
      *a3 = Ptr[686];
    }
    v7 = v8 == 0 ? 0x80004005 : 0;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return v7;
}
