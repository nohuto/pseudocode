/*
 * XREFs of DpiGetSysMmAdapterFromDevice
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     DxgkAllocateContiguousMemoryCB
 *     DxgkAllocatePagesForMdlCB
 *     DxgkCreatePhysicalMemoryObjectCB
 *     DxgkFreePagesFromMdlCB
 *     DxgkMapMdlToIoMmuCB
 *     DxgkOpenPhysicalMemoryObjectCB
 *     DxgkUnmapMdlFromIoMmuCB
 * Callees:
 *     DpiGetFdoFromDevice
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiGetSysMmAdapterFromDevice(__int64 a1)
{
  __int64 FdoFromDevice; // rbx

  FdoFromDevice = DpiGetFdoFromDevice(a1);
  if ( !FdoFromDevice )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5416;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FdoContext != nullptr", 5416LL, 0LL, 0LL, 0LL, 0LL);
  }
  return *(_QWORD *)(FdoFromDevice + 5832);
}
