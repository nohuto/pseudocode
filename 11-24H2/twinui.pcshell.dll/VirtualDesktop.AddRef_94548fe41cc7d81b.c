/*
 * XREFs of ?AddRef@VirtualDesktop@@WCA@EAAKXZ
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktop2@5678@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AddRef@VirtualDesktop@@UEAAKXZ
 */

__int64 __fastcall VirtualDesktop::AddRef(__int64 a1)
{
  return VirtualDesktop::AddRef((VirtualDesktop *)(a1 - 32));
}
