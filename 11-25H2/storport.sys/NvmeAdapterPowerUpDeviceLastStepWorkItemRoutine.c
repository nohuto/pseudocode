/*
 * XREFs of NvmeAdapterPowerUpDeviceLastStepWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 *     NvmeAdapterSendPowerToMiniport
 */

void __fastcall NvmeAdapterPowerUpDeviceLastStepWorkItemRoutine(PDEVICE_OBJECT DeviceObject, __int64 Context)
{
  void *DeviceExtension; // rdi
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  Interval.QuadPart = 0LL;
  if ( (unsigned int)NvmeAdapterSendPowerToMiniport((__int64)DeviceExtension, (_IRP *)Context) == -2147483631 )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    NvmeAdapterSendPowerToMiniport((__int64)DeviceExtension, (_IRP *)Context);
  }
  NvmeAdapterPowerUpDeviceCompletionLastStep((__int64)DeviceExtension, (_IRP *)Context);
}
