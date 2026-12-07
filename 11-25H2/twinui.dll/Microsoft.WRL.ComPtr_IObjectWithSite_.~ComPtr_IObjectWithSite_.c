/*
 * XREFs of ??1?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$3
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$3
 *     _CImmersiveProxyMonitor::SubscribeToServices_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IObjectWithSite>::~ComPtr<IObjectWithSite>(volatile signed __int32 **a1)
{
  return Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(a1);
}
