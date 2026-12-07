/*
 * XREFs of ?CreateRemoteDesktop@CVirtualDesktopManager@@WBI@EAAJPEAUHSTRING__@@PEAPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateRemoteDesktop@CVirtualDesktopManager@@UEAAJPEAUHSTRING__@@PEAPEAUIVirtualDesktop@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::CreateRemoteDesktop(__int64 a1, HSTRING a2, struct IVirtualDesktop **a3)
{
  return CVirtualDesktopManager::CreateRemoteDesktop((CVirtualDesktopManager *)(a1 - 24), a2, a3);
}
