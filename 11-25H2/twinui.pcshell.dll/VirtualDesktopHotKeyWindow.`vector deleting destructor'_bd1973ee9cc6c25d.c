/*
 * XREFs of ??_EVirtualDesktopHotKeyWindow@@UEAAPEAXI@Z
 * Callers:
 *     ??_EVirtualDesktopHotKeyWindow@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1VirtualDesktopGestureWindow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

VirtualDesktopHotKeyWindow *__fastcall VirtualDesktopHotKeyWindow::`vector deleting destructor'(
        VirtualDesktopHotKeyWindow *this,
        char a2)
{
  *(_QWORD *)this = &VirtualDesktopGestureWindow::`vftable'{for `CWRLImpWndProc<VirtualDesktopGestureWindow>'};
  *((_QWORD *)this + 2) = &VirtualDesktopHotKeyWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>'};
  VirtualDesktopGestureWindow::~VirtualDesktopGestureWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x148);
  }
  return this;
}
