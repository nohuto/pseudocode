/*
 * XREFs of ?DpiFdoDevicePowerCompletionCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiFdoDevicePowerCompletionCallback(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  _IO_REMOVE_LOCK *DeviceExtension; // rdi

  DeviceExtension = (_IO_REMOVE_LOCK *)DeviceObject->DeviceExtension;
  if ( IoStatus->Status >= 0 )
  {
    LODWORD(DeviceExtension[8].Common.RemoveEvent.Header.WaitListHead.Blink) = Context->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  }
  PoStartNextPowerIrp(Context);
  Context->IoStatus.Status = IoStatus->Status;
  IofCompleteRequest(Context, 1);
  IoReleaseRemoveLockEx(DeviceExtension + 2, Context, 0x20u);
}
