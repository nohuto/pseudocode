/*
 * XREFs of ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x18010784C
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180106D4C (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180103EB4 (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 *     ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z @ 0x1801079D4 (-_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        const struct tagRECT *a6)
{
  unsigned int i; // ebx
  HMONITOR v11; // r14
  HMONITOR v12; // rcx
  DWORD v13; // ebx
  DWORD l; // [rsp+30h] [rbp-50h] BYREF
  int y[2]; // [rsp+38h] [rbp-48h] BYREF
  int x[2]; // [rsp+40h] [rbp-40h] BYREF
  tagRECT rect; // [rsp+48h] [rbp-38h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-18h] BYREF

  *(_QWORD *)y = 0LL;
  *(_QWORD *)x = 0LL;
  l = 0;
  CWallpaperRenderer::_SetupWindowPaintDC(this, a2, a3, (struct tagPOINT *)y, (struct tagPOINT *)x, &l);
  rect = 0LL;
  GetClipBox(a3, &rect);
  for ( i = 0; i < a4; ++a5 )
  {
    v11 = *a5;
    v12 = *a5;
    rcSrc1 = 0LL;
    if ( GetMonitorRects(v12, &rcSrc1, 0) )
    {
      rcDst = 0LL;
      if ( IntersectRect(&rcDst, &rcSrc1, &rect) )
        CWallpaperRenderer::_PaintDesktopWatermarkText(this, i, a3, v11, &a6[i], 1);
    }
    ++i;
  }
  v13 = l;
  if ( l != -1 && (l & 1) != 0 )
  {
    SetViewportOrgEx(a3, y[0], y[1], 0LL);
    SetLayout(a3, v13);
  }
  SetWindowOrgEx(a3, x[0], x[1], 0LL);
}
