/*
 * XREFs of ?OnViewClosing@FullScreenPositioner@@W7EAAJPEAUIApplicationView@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewClosing@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@H@Z
 */

__int64 __fastcall FullScreenPositioner::OnViewClosing(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int a3)
{
  return SurfaceHubPositioner::OnViewClosing((SurfaceHubPositioner *)(a1 - 8), a2, a3);
}
