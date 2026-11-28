/*
 * XREFs of ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z @ 0x180100510
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180083FD8 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180100388 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_SetupWindowPaintDC(
        CWallpaperRenderer *this,
        HWND a2,
        HDC a3,
        struct tagPOINT *a4,
        struct tagPOINT *lppoint,
        unsigned int *a6)
{
  int v9; // ebx
  int v10; // edx
  tagPOINT pt; // [rsp+20h] [rbp-30h] BYREF
  tagRECT rect; // [rsp+28h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF

  *a6 = GetLayout(a3);
  GetWindowOrgEx(a3, lppoint);
  Rect = 0LL;
  GetWindowRect(a2, &Rect);
  v9 = lppoint->y + Rect.top;
  if ( *a6 == -1 || (*(_BYTE *)a6 & 1) == 0 )
  {
    v10 = Rect.left + lppoint->x;
    a4->x = 0;
    a4->y = 0;
  }
  else
  {
    GetViewportOrgEx(a3, a4);
    rect = 0LL;
    GetClipBox(a3, &rect);
    pt.x = rect.right;
    pt.y = rect.top;
    LPtoDP(a3, &pt, 1);
    SetLayout(a3, *a6 & 0xFFFFFFFE);
    if ( GetObjectType(a3) == 3 )
    {
      v10 = lppoint->x + Rect.left;
    }
    else
    {
      SetViewportOrgEx(a3, pt.x + 1, a4->y, 0LL);
      v10 = Rect.right + rect.left - lppoint->x - rect.right;
    }
  }
  SetWindowOrgEx(a3, v10, v9, 0LL);
}
