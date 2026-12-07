/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

bool __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(
        CWallpaperRenderer *this,
        HBITMAP a2,
        struct tagRECT *a3,
        HBITMAP *a4)
{
  bool v6; // r13
  int v7; // r12d
  int v8; // ebx
  int v9; // r15d
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rsi
  HDC v12; // r14
  HBITMAP CompatibleBitmap; // rax
  int y1; // r11d
  int x1; // edi
  int SystemMetrics; // eax
  LONG top; // r15d
  int v18; // ebx
  int v19; // eax
  LONG v20; // r9d
  LONG cy; // ecx
  int v22; // r12d
  int v23; // r15d
  LONG right; // eax
  int i; // ebx
  BOOL v26; // eax
  bool v27; // zf
  int v28; // edx
  int v29; // eax
  int v30; // eax
  int v31; // r15d
  int v32; // edx
  int v33; // eax
  int v34; // eax
  int v35; // ebx
  int v36; // r8d
  int v37; // edx
  int v39; // eax
  int v40; // eax
  int y; // [rsp+50h] [rbp-49h] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-41h] BYREF
  HGDIOBJ v43; // [rsp+60h] [rbp-39h]
  HGDIOBJ v44; // [rsp+68h] [rbp-31h]
  RECT pv[2]; // [rsp+70h] [rbp-29h] BYREF
  RECT rc; // [rsp+90h] [rbp-9h] BYREF

  v43 = a4;
  h = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    0);
  v6 = 0;
  v7 = 5;
  v8 = a3->right - a3->left;
  v9 = a3->bottom - a3->top;
  if ( !*((_BYTE *)this + 48) )
  {
    v7 = *((_DWORD *)this + 6);
  }
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v44 = SelectObject(CompatibleDC, h);
    if ( v44 )
    {
      memset(pv, 0, sizeof(pv));
      if ( GetObjectW(h, 32, pv) == 32 )
      {
        LODWORD(h) = 0;
        y = 0;
        CWallpaperRenderer::_GetOffsetAndTileMode((__int64)this, a3, (__int64)pv, v7, 0, (int *)&h, &y);
        v12 = CreateCompatibleDC(0LL);
        if ( v12 )
        {
          CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v8, v9);
          *(_QWORD *)v43 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v43 = SelectObject(v12, CompatibleBitmap);
            if ( v43 )
            {
              rc.left = 0;
              rc.top = 0;
              rc.right = v8;
              rc.bottom = v9;
              FillRect(v12, &rc, (HBRUSH)2);
              if ( v7 == 1 )
              {
                SystemMetrics = GetSystemMetrics(76);
                top = a3->top;
                v18 = a3->left - SystemMetrics;
                v19 = GetSystemMetrics(77);
                v20 = pv[0].top;
                cy = pv[0].right;
                v22 = a3->left - v18 % pv[0].top;
                v23 = top - (top - v19) % pv[0].right;
                if ( v23 < a3->bottom )
                {
                  right = a3->right;
                  do
                  {
                    for ( i = v22; i < right; i += pv[0].top )
                    {
                      v26 = BitBlt(v12, i - a3->left, v23 - a3->top, v20, cy, hdcSrc, 0, 0, 0xCC0020u);
                      v20 = pv[0].top;
                      v27 = !v26;
                      right = a3->right;
                      cy = pv[0].right;
                      v6 = !v27;
                    }
                    v23 += cy;
                  }
                  while ( v23 < a3->bottom );
                }
              }
              else if ( v7 == 5 )
              {
                v6 = BitBlt(v12, (_DWORD)h - a3->left, y - a3->top, pv[0].top, pv[0].right, hdcSrc, 0, 0, 0xCC0020u);
              }
              else
              {
                if ( y >= 0 )
                {
                  y1 = 0;
                }
                else
                {
                  y1 = -y;
                }
                if ( (int)h < 0 )
                {
                  x1 = -(int)h;
                }
                else
                {
                  x1 = 0;
                }
                v28 = 0;
                if ( y > 0 )
                {
                  v28 = y;
                }
                v29 = 0;
                if ( y < 0 )
                {
                  v29 = y;
                }
                if ( v9 - v28 >= pv[0].right + v29 )
                {
                  v39 = 0;
                  if ( y < 0 )
                  {
                    v39 = y;
                  }
                  v31 = v39 + pv[0].right;
                }
                else
                {
                  v30 = 0;
                  if ( y > 0 )
                  {
                    v30 = y;
                  }
                  v31 = v9 - v30;
                }
                v32 = 0;
                if ( (int)h > 0 )
                {
                  v32 = (int)h;
                }
                v33 = 0;
                if ( (int)h < 0 )
                {
                  v33 = (int)h;
                }
                if ( v8 - v32 >= pv[0].top + v33 )
                {
                  v40 = 0;
                  if ( (int)h < 0 )
                  {
                    v40 = (int)h;
                  }
                  v35 = v40 + pv[0].top;
                }
                else
                {
                  v34 = 0;
                  if ( (int)h > 0 )
                  {
                    v34 = (int)h;
                  }
                  v35 = v8 - v34;
                }
                v36 = 0;
                if ( y > 0 )
                {
                  v36 = y;
                }
                v37 = 0;
                if ( (int)h > 0 )
                {
                  v37 = (int)h;
                }
                v6 = BitBlt(v12, v37, v36, v35, v31, hdcSrc, x1, y1, 0xCC0020u);
              }
              SelectObject(v12, v43);
            }
          }
          DeleteObject(v12);
        }
      }
      SelectObject(hdcSrc, v44);
    }
    DeleteDC(hdcSrc);
  }
  return v6;
}
