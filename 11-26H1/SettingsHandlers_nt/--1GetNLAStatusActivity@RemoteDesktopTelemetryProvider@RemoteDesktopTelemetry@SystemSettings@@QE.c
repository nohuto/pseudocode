/*
 * XREFs of ??1GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x18021B654
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x18021CE10 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::GetValue_::_1_::dtor$0 @ 0x180288C58 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18021C468 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::~GetNLAStatusActivity(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity *this)
{
  *(_QWORD *)this = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
