/*
 * XREFs of ?Update@CWallpaperWindow@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 */

__int64 __fastcall CWallpaperWindow::Update(CWallpaperWindow *this, char a2)
{
  HWND *v2; // rbx
  int updated; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (HWND *)((char *)this - 16);
  if ( a2 )
  {
    CWallpaperWindow::RegisterWallpaperUpdated((CWallpaperWindow *)((char *)this - 16));
  }
  updated = CWallpaperWindow::UpdateWallpaper(v2, 1.0);
  v4 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    96LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
    (const char *)(unsigned int)updated);
  return v4;
}
