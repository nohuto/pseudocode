/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

void __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
        HBITMAP *a4)
{
  LONG v8; // eax
  LONG v9; // edi
  LONG h; // esi
  bool BitmapOfDesktopWallpaperHelper; // bl
  HDC CompatibleDC; // rax
  HDC v13; // rbx
  int v14; // eax
  HGDIOBJ v15; // r14
  HGDIOBJ ho; // [rsp+30h] [rbp-30h] BYREF
  void *v17; // [rsp+38h] [rbp-28h] BYREF
  RECT rc; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    3u);
  *a4 = 0LL;
  v8 = 5;
  v9 = a3->right - a3->left;
  h = a3->bottom - a3->top;
  if ( !*((_BYTE *)this + 48) )
  {
    v8 = *((_DWORD *)this + 6);
  }
  ho = 0LL;
  rc.left = v8;
  if ( !CWallpaperRenderer::_GetWallpaperBitmap(this, a2, a3, (enum DESKTOP_WALLPAPER_POSITION *)&rc, (HBITMAP *)&ho)
    || (BitmapOfDesktopWallpaperHelper = CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(
                                           this,
                                           (HBITMAP)ho,
                                           a3,
                                           a4),
        DeleteObject(ho),
        !BitmapOfDesktopWallpaperHelper) )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v13 = CompatibleDC;
    if ( CompatibleDC )
    {
      v17 = 0LL;
      rc.left = v9;
      rc.top = -h;
      v14 = Create32BitHBITMAP(CompatibleDC, (const struct tagSIZE *)&rc, &v17, a4);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          8649LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v14);
      }
      else
      {
        v15 = SelectObject(v13, *a4);
        if ( v15 )
        {
          rc.left = 0;
          rc.top = 0;
          rc.right = v9;
          rc.bottom = h;
          if ( GetSystemMetrics(67) )
          {
            PatBlt(v13, 0, 0, v9, h, 0x42u);
          }
          else
          {
            FillRect(v13, &rc, (HBRUSH)2);
          }
          SelectObject(v13, v15);
        }
      }
      DeleteObject(v13);
    }
  }
}
