/*
 * XREFs of ?GetScaleFactor@VirtualDesktopGestureWindow@@QEAAIXZ
 * Callers:
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@IM_N@Z
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@IEAAJPEA_NIUtagRECT@@@Z
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@QEAAJPEA_NIH@Z
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopGestureWindow::GetScaleFactor(VirtualDesktopGestureWindow *this)
{
  HWND ShellWindow; // rax

  ShellWindow = GetShellWindow();
  return GetDpiForWindow(ShellWindow) / 0x60;
}
