/*
 * XREFs of ?unsubscribe_from_services@NPSMDesktopShellComponent@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

void __fastcall NPSMDesktopShellComponent::unsubscribe_from_services(
        NPSMDesktopShellComponent *this,
        struct IServiceProvider *a2)
{
  SmartCookie::Unregister((NPSMDesktopShellComponent *)((char *)this + 152));
}
