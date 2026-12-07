/*
 * XREFs of ?OnViewClosing@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@H@Z
 * Callers:
 *     ?OnViewClosing@FullScreenPositioner@@W7EAAJPEAUIApplicationView@@H@Z
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

__int64 __fastcall SurfaceHubPositioner::OnViewClosing(
        SurfaceHubPositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int a3)
{
  HWND WindowForView; // rbx

  if ( a3 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
    if ( WindowForView )
    {
      if ( (int)DwmpBeginTransitionRequest(50LL) >= 0 )
      {
        DwmpTransitionWindow((__int64)WindowForView, 536870997LL);
        DwmpEndTransitionRequest(50LL);
      }
    }
  }
  return 0LL;
}
