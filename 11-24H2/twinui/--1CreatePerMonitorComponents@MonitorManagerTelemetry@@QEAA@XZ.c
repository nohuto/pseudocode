/*
 * XREFs of ??1CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAA@XZ @ 0x18010EEF4
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180273010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     _CImmersiveMonitor::CreatePerMonitorComponents_::_1_::dtor$0 @ 0x1803BF080 (_CImmersiveMonitor--CreatePerMonitorComponents_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006F120 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::~CreatePerMonitorComponents(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
