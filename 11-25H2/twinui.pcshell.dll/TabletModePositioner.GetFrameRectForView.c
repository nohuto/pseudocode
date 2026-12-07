/*
 * XREFs of ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     __security_check_cookie
 */

void __fastcall TabletModePositioner::GetFrameRectForView(
        __int64 (__fastcall ***a1)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct tagRECT *a2)
{
  HWND WindowForView; // rax
  struct tagRECT pvAttribute; // [rsp+20h] [rbp-28h] BYREF

  WindowForView = ApplicationViewHelpers::GetWindowForView(a1, (struct IApplicationView *)a2);
  pvAttribute = 0LL;
  if ( DwmGetWindowAttribute(WindowForView, 9u, &pvAttribute, 0x10u) >= 0 )
  {
    *a2 = pvAttribute;
  }
}
