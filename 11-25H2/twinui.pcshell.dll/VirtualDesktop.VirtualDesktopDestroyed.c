/*
 * XREFs of ?VirtualDesktopDestroyed@VirtualDesktop@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateDesktopIndex@VirtualDesktop@@AEAAJXZ
 */

__int64 __fastcall VirtualDesktop::VirtualDesktopDestroyed(
        RTL_SRWLOCK *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  return VirtualDesktop::UpdateDesktopIndex(this - 3);
}
