/*
 * XREFs of ?GetRemoteDesktops@VirtualDesktopDataSource@@UEAAJPEAPEAU?$IVectorView@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVirtualDesktops@VirtualDesktopDataSource@@AEAAJW4DesktopKind@@PEAPEAU?$IVectorView@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 */

__int64 __fastcall VirtualDesktopDataSource::GetRemoteDesktops(__int64 a1, _QWORD *a2)
{
  return VirtualDesktopDataSource::GetVirtualDesktops((RTL_SRWLOCK *)(a1 - 16), 1, a2);
}
