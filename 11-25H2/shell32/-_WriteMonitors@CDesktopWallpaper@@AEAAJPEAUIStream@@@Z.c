/*
 * XREFs of ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180512350
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18050DE90 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x18017EFAC (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801A6868 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x180503088 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

int __fastcall CDesktopWallpaper::_WriteMonitors(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // rsi
  unsigned int v4; // edi
  int result; // eax
  unsigned int v6; // ebx
  unsigned int i; // ebx
  struct tagRECT v8; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 right; // [rsp+34h] [rbp-CCh]
  __int16 bottom; // [rsp+36h] [rbp-CAh]
  char v12[256]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 48);
  pv = CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 48));
  v4 = pv;
  result = IStream_Write(a2, &pv, 4u);
  v6 = 0;
  v8 = 0LL;
  while ( result >= 0 && v6 < v4 )
  {
    if ( (int)CWallpaperRenderer::GetMonitorRECT(v2, v6, &v8) < 0 )
      v8 = 0LL;
    LOWORD(pv) = v8.left;
    HIWORD(pv) = v8.top;
    right = v8.right;
    bottom = v8.bottom;
    result = IStream_Write(a2, &pv, 8u);
    ++v6;
  }
  for ( i = 0; result >= 0 && i < v4; ++i )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt(v2, i, v12);
    if ( result >= 0 )
      result = IStream_Write(a2, v12, 0x100u);
  }
  return result;
}
