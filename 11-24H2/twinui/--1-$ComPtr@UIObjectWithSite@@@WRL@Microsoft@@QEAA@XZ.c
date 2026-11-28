/*
 * XREFs of ??1?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D408C
 * Callers:
 *     _CImmersiveProxyMonitor::SubscribeToServices_::_1_::dtor$2 @ 0x1803B71A7 (_CImmersiveProxyMonitor--SubscribeToServices_--_1_--dtor$2.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$3 @ 0x1803B71DD (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$3.c)
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$3 @ 0x1803B7AB6 (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IObjectWithSite>::~ComPtr<IObjectWithSite>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(a1);
}
