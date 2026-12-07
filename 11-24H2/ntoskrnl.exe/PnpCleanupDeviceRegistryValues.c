/*
 * XREFs of PnpCleanupDeviceRegistryValues
 * Callers:
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiBuildDeviceNodeInstancePath
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PiDeviceRegistration
 *     RtlDeleteElementGenericTableAvl
 */

__int64 __fastcall PnpCleanupDeviceRegistryValues(unsigned __int16 *a1)
{
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[0] = 0LL;
  Buffer[1] = a1;
  ExAcquireFastMutex(&PnpDeviceReferenceTableLock);
  RtlDeleteElementGenericTableAvl(&PnpDeviceReferenceTable, Buffer);
  KeReleaseGuardedMutex(&PnpDeviceReferenceTableLock);
  return PiDeviceRegistration(a1, 0, 0LL);
}
