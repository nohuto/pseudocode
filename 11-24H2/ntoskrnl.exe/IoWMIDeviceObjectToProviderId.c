/*
 * XREFs of IoWMIDeviceObjectToProviderId
 * Callers:
 *     PpmAllocWmiEvent
 *     WmipSetTraceNotify
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     WmipDoFindRegEntryByDevice
 */

ULONG __stdcall IoWMIDeviceObjectToProviderId(PDEVICE_OBJECT DeviceObject)
{
  int *RegEntryByDevice; // rax
  KIRQL v3; // r8
  ULONG v4; // ebx

  KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByDevice = WmipDoFindRegEntryByDevice(DeviceObject);
  v4 = 0;
  if ( RegEntryByDevice )
  {
    v4 = RegEntryByDevice[14];
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v3);
  return v4;
}
