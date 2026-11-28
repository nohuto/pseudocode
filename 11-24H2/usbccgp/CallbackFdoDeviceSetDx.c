/*
 * XREFs of CallbackFdoDeviceSetDx @ 0x140001C00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall CallbackFdoDeviceSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *DeviceExtension; // rbx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *((_QWORD *)DeviceExtension + 173),
      4,
      3,
      37,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)DeviceExtension + 5));
  PoStartNextPowerIrp(Context);
  Context->IoStatus.Status = IoStatus->Status;
  IofCompleteRequest(Context, 0);
  UsbcReleaseRemoveLock(DeviceExtension + 8, Context);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 208), Context, 0x20u);
}
