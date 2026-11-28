/*
 * XREFs of ?Update@CWallpaperWindow@@UEAAJ_N@Z @ 0x180514A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1805147B4 (-RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x180514A98 (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 */

__int64 __fastcall CWallpaperWindow::Update(CWallpaperWindow *this, char a2)
{
  CWallpaperWindow *v2; // rbx
  int updated; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CWallpaperWindow *)((char *)this - 16);
  if ( a2 )
    CWallpaperWindow::RegisterWallpaperUpdated((CWallpaperWindow *)((char *)this - 16));
  updated = CWallpaperWindow::UpdateWallpaper(v2, 1.0);
  v4 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x60,
    (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
    (const char *)(unsigned int)updated);
  return v4;
}
