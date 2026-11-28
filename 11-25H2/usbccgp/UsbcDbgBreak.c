/*
 * XREFs of UsbcDbgBreak @ 0x140014078
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x140007AC0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x14000E168 (WPP_RECORDER_SF_qs.c)
 */

char __fastcall UsbcDbgBreak(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL IsDriverVerifying; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qs(
      g_RecorderLog,
      2u,
      1u,
      0x41u,
      (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids,
      (char)DriverObject,
      "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  DbgPrint(
    "0x%p UsbcDbgBreak called due to %s. For more details run: !rcdrlogdump usbccgp\n",
    DriverObject,
    "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  IsDriverVerifying = MmIsDriverVerifying(DriverObject);
  if ( IsDriverVerifying )
  {
    LOBYTE(IsDriverVerifying) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)IsDriverVerifying )
      __debugbreak();
  }
  return IsDriverVerifying;
}
