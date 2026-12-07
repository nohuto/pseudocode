/*
 * XREFs of ?GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

HWND __fastcall CSnappedWindow::GetWindow(
        __int64 (__fastcall ****this)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct IApplicationView *a2)
{
  return ApplicationViewHelpers::GetWindowForView(this[4], a2);
}
