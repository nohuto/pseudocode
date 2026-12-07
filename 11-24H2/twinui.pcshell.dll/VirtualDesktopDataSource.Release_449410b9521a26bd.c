/*
 * XREFs of ?Release@VirtualDesktopDataSource@@UEAAKXZ
 * Callers:
 *     ?Release@VirtualDesktopDataSource@@W7EAAKXZ
 *     ?Release@VirtualDesktopDataSource@@WBA@EAAKXZ
 *     ?Release@VirtualDesktopDataSource@@WBI@EAAKXZ
 *     ?Release@VirtualDesktopDataSource@@WCA@EAAKXZ
 *     ?Release@VirtualDesktopDataSource@@WCI@EAAKXZ
 *     ?Release@VirtualDesktopDataSource@@WDA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktopDataSource2@5678@UIDesktopVirtualDesktopDataSource@@UIVirtualDesktopDataSourceInternal@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall VirtualDesktopDataSource::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource2,IDesktopVirtualDesktopDataSource,IVirtualDesktopDataSourceInternal,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::FtmBase>::Release(this);
}
