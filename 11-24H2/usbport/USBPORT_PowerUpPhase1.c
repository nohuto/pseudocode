/*
 * XREFs of USBPORT_PowerUpPhase1 @ 0x180037240
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x180038CE0 (USBPORT_UsbPowerWorker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_DisarmHcForWake @ 0x180035930 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_QueuePowerWorker @ 0x180037764 (USBPORT_QueuePowerWorker.c)
 *     USBPORT_ResumeUsbController @ 0x18003791C (USBPORT_ResumeUsbController.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180038AC8 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_MpInterrupts @ 0x1800418F0 (USBPORT_MpInterrupts.c)
 */

void __fastcall USBPORT_PowerUpPhase1(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rsi
  KIRQL v5; // al
  char *v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // bl
  int v9; // eax
  void *v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bl
  __int64 *IoRequestFromObject; // rbx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v6 = DeviceExtension + 992;
  v7 = 2LL;
  v8 = v5;
  v9 = *((_DWORD *)DeviceExtension + 420);
  do
  {
    if ( *(_QWORD *)v6 )
      *(_BYTE *)(*(_QWORD *)v6 + 88LL) = 0;
    v6 += 8;
    --v7;
  }
  while ( v7 );
  if ( v9 == 4 )
  {
    USBPORT_SetHcFdoPowerState(DeviceObject, 0LL, 5LL, 5LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
    USBPORT_DisarmHcForWake((__int64)DeviceObject);
    if ( (*((_DWORD *)DeviceExtension + 419) & 2) != 0 )
    {
      USBPORT_TurnUsbControllerOn(DeviceObject);
    }
    else
    {
      USBPORT_AssertSig((ULONG_PTR)DeviceObject->DeviceExtension, *(_DWORD *)DeviceObject->DeviceExtension, 0x4F444648u);
      v10 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v10 + 5) )
      {
        v11 = *((_QWORD *)v10 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
        *(_QWORD *)(v11 + 8) = 0LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
        *(_DWORD *)v11 = 1414743378;
      }
      LOBYTE(v10) = 1;
      USBPORT_MpInterrupts(DeviceObject, v10);
      USBPORT_ResumeUsbController(DeviceObject);
    }
    if ( (USBPORT_QueuePowerWorker(DeviceObject) & 0xC0000000) == 0xC0000000 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
      USBPORT_SetHcFdoPowerState(DeviceObject, Irp, 12LL, 27LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5456), 0, 0);
    }
  }
  else
  {
    USBPORT_SetHcFdoPowerState(DeviceObject, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
  }
  if ( !*((_DWORD *)DeviceExtension + 441) )
  {
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Irp);
    PoStartNextPowerIrp(Irp);
    IofCompleteRequest(Irp, 0);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  }
}
