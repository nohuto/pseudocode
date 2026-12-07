/*
 * XREFs of DpiGetWholeMonitorDescriptor
 * Callers:
 *     ?GetWholeMonitorDescriptor@KernelDriver@@UEBAJPEAU_DXGK_MONITOR_DESCRIPTOR@@@Z
 * Callees:
 *     DpiFdoGetMonitorDescriptorFromDriver
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 */

__int64 __fastcall DpiGetWholeMonitorDescriptor(__int64 a1, int *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 64LL);
  DxgkAcquireAdapterOpmI2CSync(*(_QWORD *)(v4 + 4032));
  KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v2 + 936) + 72LL), Executive, 0, 0, 0LL);
  DxgkAcquireAdapterDdiSync(*(_QWORD *)(v4 + 4032), 1);
  LODWORD(a2) = DpiFdoGetMonitorDescriptorFromDriver(v4, *(_DWORD *)(*(_QWORD *)(v2 + 936) + 24LL), a2);
  DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v4 + 4032));
  KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v2 + 936) + 72LL), 0);
  DxgkReleaseAdapterOpmI2CSync(*(_QWORD *)(v4 + 4032));
  return (unsigned int)a2;
}
