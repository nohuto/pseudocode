/*
 * XREFs of ?WriteSystemMetricsKeyToAllHives@CInputSystemMetrics@@AEBAXK@Z
 * Callers:
 *     ?UpdatePointerDeviceSystemMetrics@CInputSystemMetrics@@QEAAXPEBUDEVICEINFO@@_N@Z
 *     ForceUpdatePointerDeviceSystemMetrics
 * Callees:
 *     ?WriteSystemMetricsKey@CInputSystemMetrics@@AEBAXKW4tagHPD_REGISTRY_HIVE@@@Z
 */

void __fastcall CInputSystemMetrics::WriteSystemMetricsKeyToAllHives(CInputSystemMetrics *this, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v2 = a2;
  CInputSystemMetrics::WriteSystemMetricsKey((__int64)this, a2, 0);
  CInputSystemMetrics::WriteSystemMetricsKey(v3, v2, 1);
}
