/*
 * XREFs of ?SetDesktopName@CVirtualDesktopManager@@WBA@EAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDesktopName@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::SetDesktopName(__int64 a1, struct IVirtualDesktop *a2, HSTRING a3)
{
  return CVirtualDesktopManager::SetDesktopName((CVirtualDesktopManager *)(a1 - 16), a2, a3);
}
