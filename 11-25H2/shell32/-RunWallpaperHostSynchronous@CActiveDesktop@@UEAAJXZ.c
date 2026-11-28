/*
 * XREFs of ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804DB3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180503C60 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x180507090 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActiveDesktop::RunWallpaperHostSynchronous(CActiveDesktop *this)
{
  int v1; // edi
  CBasicWallpaperWindow *v2; // rbx
  CBasicWallpaperWindow *v4; // [rsp+20h] [rbp-19h] BYREF
  MSG Msg; // [rsp+30h] [rbp-9h] BYREF

  v4 = 0LL;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)&Msg, (__int64)"CreateBasicWallpaperWindow");
  v1 = CBasicWallpaperWindow::s_CreateInstance(&v4);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&Msg);
  if ( v1 >= 0 )
  {
    memset(&Msg, 0, sizeof(Msg));
    while ( GetMessageW(&Msg, 0LL, 0, 0) && Msg.message != 22 )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    v2 = v4;
    if ( v4 )
    {
      DestroyWindow(*((HWND *)v4 + 1));
      CBasicWallpaperWindow::Release(v2);
    }
  }
  return (unsigned int)v1;
}
