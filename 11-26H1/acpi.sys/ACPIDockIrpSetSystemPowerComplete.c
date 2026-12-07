/*
 * XREFs of ACPIDockIrpSetSystemPowerComplete
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceIrpCompleteRequest
 *     ACPIInternalGetDeviceExtension
 */

void __fastcall ACPIDockIrpSetSystemPowerComplete(
        ULONG_PTR DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  _QWORD *DeviceExtension; // rax

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(DeviceObject);
  Context->IoStatus.Information = 0LL;
  ACPIDeviceIrpCompleteRequest(DeviceExtension, Context, IoStatus->Status);
}
