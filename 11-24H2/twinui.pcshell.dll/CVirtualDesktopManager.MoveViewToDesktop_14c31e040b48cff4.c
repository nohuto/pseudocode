/*
 * XREFs of ?MoveViewToDesktop@CVirtualDesktopManager@@WBI@EAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveViewToDesktop@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::MoveViewToDesktop(
        __int64 a1,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  return CVirtualDesktopManager::MoveViewToDesktop((CVirtualDesktopManager *)(a1 - 24), a2, a3);
}
