/*
 * XREFs of ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ
 */

__int64 __fastcall CEdgeUiDeviceManager::RefreshDeviceRegistrations(CEdgeUiDeviceManager *this)
{
  return CEdgeUiDeviceManager::_RegisterAllDevices((CEdgeUiDeviceManager *)((char *)this - 96));
}
