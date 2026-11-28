/*
 * XREFs of ?GetWindow@CWallpaperWindow@@UEBAPEAUHWND__@@XZ @ 0x1805143D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CWallpaperWindow::GetWindow(CWallpaperWindow *this)
{
  return (HWND)*((_QWORD *)this - 1);
}
