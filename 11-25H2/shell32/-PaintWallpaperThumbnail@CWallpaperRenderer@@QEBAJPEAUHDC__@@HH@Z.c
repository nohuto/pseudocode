/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180503810
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x18050D4D0 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800B38D8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x1800F71C4 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x180160308 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetImageForPrimaryMonitorWithGlobalFallback@CWallpaperRenderer@@AEBAXPEAPEAVCMemoryCachedImage@@@Z @ 0x180505ADC (-_GetImageForPrimaryMonitorWithGlobalFallback@CWallpaperRenderer@@AEBAXPEAPEAVCMemoryCachedImage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC hdc, LONG a3, LONG a4)
{
  unsigned int v8; // esi
  int WallpaperHelper; // eax
  HGDIOBJ v10; // rbx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v16; // r12
  int v17; // r8d
  int y1; // r11d
  int x1; // edi
  int v20; // edx
  int v21; // eax
  int v22; // eax
  int cy; // r15d
  int v24; // r15d
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int v28; // r14d
  int v29; // r14d
  int v30; // edx
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+64h] [rbp-9Ch] BYREF
  RECT rc; // [rsp+68h] [rbp-98h] BYREF
  _OWORD pv[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v39[80]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v40[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v39, (__int64)"CWallpaperRenderer::PaintWallpaperThumbnail");
  *(_QWORD *)&rc.left = 0LL;
  rc.right = a3;
  rc.bottom = a4;
  FillRect(hdc, &rc, (HBRUSH)2);
  v8 = -2147483638;
  WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v40);
  if ( WallpaperHelper >= 0 )
    v8 = v40[0] != 0 ? 0x8000000A : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2737,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)WallpaperHelper);
  h = 0LL;
  CWallpaperRenderer::_GetImageForPrimaryMonitorWithGlobalFallback(this, (struct CMemoryCachedImage **)&h);
  v10 = h;
  if ( h )
  {
    v36 = 0;
    v35 = 0;
    v11 = (*(__int64 (__fastcall **)(HGDIOBJ, unsigned int *, unsigned int *))(*(_QWORD *)h + 32LL))(h, &v36, &v35);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 10055LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        v12,
        (void *)v13,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_50;
    }
    CWallpaperRenderer::_DetermineImageScale((__int64)this, &rc, 4, 1, (int *)&v36, (int *)&v35);
    h = 0LL;
    v11 = (*(__int64 (__fastcall **)(HGDIOBJ, HDC, _QWORD, _QWORD, int, HGDIOBJ *, int))(*(_QWORD *)v10 + 40LL))(
            v10,
            hdc,
            v36,
            v35,
            3,
            &h,
            4);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 10064LL;
      goto LABEL_9;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v16 = SelectObject(CompatibleDC, h);
      if ( v16 )
      {
        memset(pv, 0, sizeof(pv));
        if ( GetObjectW(h, 32, pv) == 32 )
        {
          x = 0;
          y = 0;
          CWallpaperRenderer::_GetOffsetAndTileMode((__int64)this, &rc, (__int64)pv, 4, 1, &x, &y);
          v17 = 0;
          if ( y >= 0 )
            y1 = 0;
          else
            y1 = -y;
          if ( x >= 0 )
            x1 = 0;
          else
            x1 = -x;
          v20 = 0;
          if ( y > 0 )
            v20 = y;
          v21 = 0;
          if ( y < 0 )
            v21 = y;
          if ( a4 - v20 >= DWORD2(pv[0]) + v21 )
          {
            v24 = 0;
            if ( y < 0 )
              v24 = y;
            cy = DWORD2(pv[0]) + v24;
          }
          else
          {
            v22 = 0;
            if ( y > 0 )
              v22 = y;
            cy = a4 - v22;
          }
          v25 = 0;
          if ( x > 0 )
            v25 = x;
          v26 = 0;
          if ( x < 0 )
            v26 = x;
          if ( a3 - v25 >= DWORD1(pv[0]) + v26 )
          {
            v29 = 0;
            if ( x < 0 )
              v29 = x;
            v28 = DWORD1(pv[0]) + v29;
          }
          else
          {
            v27 = 0;
            if ( x > 0 )
              v27 = x;
            v28 = a3 - v27;
          }
          if ( y > 0 )
            v17 = y;
          v30 = 0;
          if ( x > 0 )
            v30 = x;
          if ( BitBlt(hdc, v30, v17, v28, cy, hdcSrc, x1, y1, 0xCC0020u) )
            v8 = 0;
        }
        SelectObject(hdcSrc, v16);
      }
      DeleteDC(hdcSrc);
    }
    DeleteObject(h);
  }
LABEL_50:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v39);
  return v8;
}
