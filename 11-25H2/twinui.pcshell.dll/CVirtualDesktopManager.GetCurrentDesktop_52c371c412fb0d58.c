/*
 * XREFs of ?GetCurrentDesktop@CVirtualDesktopManager@@WBI@EAAJPEAPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::GetCurrentDesktop(__int64 a1, struct IVirtualDesktop **a2)
{
  return CVirtualDesktopManager::GetCurrentDesktop((CVirtualDesktopManager *)(a1 - 24), a2);
}
