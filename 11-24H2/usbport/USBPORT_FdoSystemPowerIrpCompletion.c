/*
 * XREFs of USBPORT_FdoSystemPowerIrpCompletion @ 0x180035F30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1800384C8 (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180038690 (USBPORT_SystemPowerSxIrpCompletion.c)
 */

__int64 __fastcall USBPORT_FdoSystemPowerIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceObject->DeviceExtension, *(_DWORD *)DeviceObject->DeviceExtension, 0x4F444648u);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
    return USBPORT_SystemPowerS0IrpCompletion(DeviceObject, Irp);
  else
    return USBPORT_SystemPowerSxIrpCompletion(DeviceObject, Irp);
}
