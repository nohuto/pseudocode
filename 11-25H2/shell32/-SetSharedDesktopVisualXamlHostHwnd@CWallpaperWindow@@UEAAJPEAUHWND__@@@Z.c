/*
 * XREFs of ?SetSharedDesktopVisualXamlHostHwnd@CWallpaperWindow@@UEAAJPEAUHWND__@@@Z @ 0x18025C480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::SetSharedDesktopVisualXamlHostHwnd(CWallpaperWindow *this, HWND a2)
{
  *((_QWORD *)this + 3) = a2;
  return 0LL;
}
