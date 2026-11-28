/*
 * XREFs of ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z @ 0x180204B8C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180019CC8 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x18003D0A0 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x18003D3D4 (-_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1801488E8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::UpdateBlurredWallpaper(
        volatile signed __int32 ***this,
        unsigned int a2,
        HMONITOR *a3)
{
  unsigned int v6; // esi
  HBITMAP *v7; // rdi
  signed __int64 v8; // r14
  HMONITOR v9; // r15
  HBITMAP v10; // rdx
  bool v11; // al
  HBITMAP v12; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v13; // [rsp+38h] [rbp-40h] BYREF

  CWallpaperRenderer::_BeginPaintBatch((CWallpaperRenderer *)this, a2);
  if ( this[23] )
  {
    v6 = 0;
    if ( a2 )
    {
      v7 = (HBITMAP *)(this + 27);
      v8 = (char *)a3 - (char *)this;
      while ( 1 )
      {
        v9 = *(HMONITOR *)((char *)v7 + v8 - 216);
        v13 = 0LL;
        if ( GetMonitorRects(v9, &v13, 0) )
        {
          v10 = *v7;
          v11 = 0;
          v12 = v10;
          if ( v10 )
            goto LABEL_8;
          CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper((CWallpaperRenderer *)this, 0LL, &v13, &v12);
          v10 = v12;
          if ( v12 )
            break;
        }
LABEL_9:
        ++v6;
        ++v7;
        if ( v6 >= a2 )
          goto LABEL_10;
      }
      *v7 = v12;
      v11 = 1;
LABEL_8:
      PaintBatch::PaintMonitor(this[23], v10, v6, &v13, v9, v11);
      goto LABEL_9;
    }
  }
LABEL_10:
  CWallpaperRenderer::_EndPaintBatch((CWallpaperRenderer *)this);
}
