/*
 * XREFs of ?HandleSwitchToView@FullScreenPositioner@@W7EAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z
 */

__int64 __fastcall FullScreenPositioner::HandleSwitchToView(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  return FullScreenPositioner::HandleSwitchToView((FullScreenPositioner *)(a1 - 8), a2);
}
