/*
 * XREFs of ?CreateDesktopW@CVirtualDesktopManager@@WBA@EAAJPEAPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateDesktopW@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::CreateDesktopW(__int64 a1, struct IVirtualDesktop **a2)
{
  return CVirtualDesktopManager::CreateDesktopW((CVirtualDesktopManager *)(a1 - 16), a2);
}
