/*
 * XREFs of ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x18051427C
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804CCD5C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1804CEB7C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z @ 0x1801E25D0 (-Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CreateWallpaperWindow(HWND a1, struct IWallpaperHost *a2, struct IWallpaperWindow **a3)
{
  struct IWallpaperWindow *v3; // rbx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CWallpaperWindow *v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v9 = 0LL;
  v5 = CWallpaperWindow::Create(a1, a2, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v9 )
      v3 = (struct CWallpaperWindow *)((char *)v9 + 16);
    *a3 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x382,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
