/*
 * XREFs of ??1?$CAutoPtr@UDeviceStateChangedContext@CMonitorManager@@@ATL@@QEAA@XZ
 * Callers:
 *     _CMonitorManager::ProcessDeviceStateChanged_::_1_::dtor$2
 *     _CMonitorManager::QueueDeviceStateChanged_::_1_::dtor$1
 * Callees:
 *     ??_GDeviceStateChangedContext@CMonitorManager@@QEAAPEAXI@Z
 */

CMonitorManager::DeviceStateChangedContext *__fastcall ATL::CAutoPtr<CMonitorManager::DeviceStateChangedContext>::~CAutoPtr<CMonitorManager::DeviceStateChangedContext>(
        CMonitorManager::DeviceStateChangedContext **a1)
{
  CMonitorManager::DeviceStateChangedContext *v2; // rcx
  CMonitorManager::DeviceStateChangedContext *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CMonitorManager::DeviceStateChangedContext::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
