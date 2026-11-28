/*
 * XREFs of USBPORT_UsbPowerWorker @ 0x180038CE0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037240 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PowerUpPhase2 @ 0x180037460 (USBPORT_PowerUpPhase2.c)
 */

void __fastcall USBPORT_UsbPowerWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  _DEVICE_OBJECT *v3; // rcx
  __int64 v4; // rcx

  v3 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 1);
  if ( *((_DWORD *)Context + 20) )
    USBPORT_PowerUpPhase2(v3);
  else
    USBPORT_PowerUpPhase1(v3, *((PIRP *)Context + 2));
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  v4 = *((_QWORD *)Context + 1);
  *((_BYTE *)Context + 72) = 0;
  USBPORT_Core_DecIoRequestCount(v4, (__int64 *)Context + 3, 1);
  ExFreePoolWithTag(Context, 0x70627375u);
}
