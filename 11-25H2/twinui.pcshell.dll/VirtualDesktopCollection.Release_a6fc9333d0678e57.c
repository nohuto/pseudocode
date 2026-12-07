/*
 * XREFs of ?Release@VirtualDesktopCollection@@UEAAKXZ
 * Callers:
 *     ?Release@VirtualDesktopCollection@@W7EAAKXZ
 *     ?Release@VirtualDesktopCollection@@WBA@EAAKXZ
 *     ?Release@VirtualDesktopCollection@@WBI@EAAKXZ
 *     ?Release@VirtualDesktopCollection@@WCA@EAAKXZ
 *     ?Release@VirtualDesktopCollection@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktopCollection2@5678@UIVirtualDesktopCollectionInternal@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall VirtualDesktopCollection::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection2,IVirtualDesktopCollectionInternal,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::FtmBase>::Release(this);
}
