/*
 * XREFs of ?get_RemoteVirtualDesktops@VirtualDesktopCollection@@UEAAJPEAPEAU?$IVectorView@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVirtualDesktops@VirtualDesktopCollection@@AEAAJW4DesktopKind@@PEAPEAU?$IVectorView@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 */

__int64 __fastcall VirtualDesktopCollection::get_RemoteVirtualDesktops(__int64 a1, _QWORD *a2)
{
  return VirtualDesktopCollection::GetVirtualDesktops((VirtualDesktopCollection *)(a1 - 16), 1, a2);
}
