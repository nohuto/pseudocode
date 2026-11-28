/*
 * XREFs of ??1RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x18021B75C
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180220250 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::get_IsEnabled_::_1_::dtor$0 @ 0x180288D15 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--get_IsEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18021C468 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::~RDEnabledActivity(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity *this)
{
  *(_QWORD *)this = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
