/*
 * XREFs of ?OnViewClosing@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewClosing@CDesktopPositioner@@UEAAJPEAUIApplicationView@@H@Z
 */

__int64 __fastcall CDesktopPositioner::OnViewClosing(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int a3)
{
  return CDesktopPositioner::OnViewClosing((CDesktopPositioner *)(a1 - 8), a2, a3);
}
