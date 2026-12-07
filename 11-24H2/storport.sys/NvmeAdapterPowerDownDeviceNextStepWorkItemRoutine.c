/*
 * XREFs of NvmeAdapterPowerDownDeviceNextStepWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterDevicePowerStopAdapter
 *     NvmeAdapterSendPowerToMiniport
 *     NvmeAdapterStorMQPowerDownDeviceNextStep
 */

void __fastcall NvmeAdapterPowerDownDeviceNextStepWorkItemRoutine(PDEVICE_OBJECT DeviceObject, _IRP *Context)
{
  void *DeviceExtension; // rbx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  Interval.QuadPart = 0LL;
  if ( (unsigned int)NvmeAdapterSendPowerToMiniport((__int64)DeviceExtension, (__int64)Context) == -2147483631 )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    NvmeAdapterSendPowerToMiniport((__int64)DeviceExtension, (__int64)Context);
  }
  NvmeAdapterStorMQPowerDownDeviceNextStep((__int64)DeviceExtension);
  NvmeAdapterDevicePowerStopAdapter((__int64)DeviceExtension, Context);
}
