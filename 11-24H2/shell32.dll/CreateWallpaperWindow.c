/*
 * XREFs of ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreateWallpaperWindow(__int64 a1, struct IWallpaperHost *a2, struct IWallpaperWindow **a3)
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
    {
      v3 = (struct CWallpaperWindow *)((char *)v9 + 16);
    }
    *a3 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      671LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
