/*
 * XREFs of USBPORT_SystemPowerS0IrpCompletion @ 0x1800384C8
 * Callers:
 *     USBPORT_FdoSystemPowerIrpCompletion @ 0x180035F30 (USBPORT_FdoSystemPowerIrpCompletion.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_SystemPowerS0IrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  void *v6; // rdx
  __int64 LowPart; // r8
  __int64 v8; // rcx
  KIRQL v9; // al
  int v10; // r8d
  KIRQL v11; // r14
  void *v12; // rcx
  __int64 v13; // rdx
  unsigned __int32 v14; // r14d
  __int64 *IoRequestFromObject; // rbx

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v6 = DeviceObject->DeviceExtension;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *((_QWORD *)v6 + 5) )
  {
    v8 = *((_QWORD *)v6 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v6 + 6) & *((_DWORD *)v6 + 8));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1131443026;
    *(_QWORD *)(v8 + 16) = DeviceObject;
    *(_QWORD *)(v8 + 24) = LowPart;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v10 = DeviceExtension[420];
  v11 = v9;
  if ( v10 != 2 || DeviceExtension[110] == 1 )
  {
    USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, v10, 2);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v11);
  }
  else
  {
    v12 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v12 + 5) )
    {
      v13 = *((_QWORD *)v12 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v12 + 6) & *((_DWORD *)v12 + 8));
      *(_DWORD *)v13 = 809791826;
      *(_QWORD *)(v13 + 8) = DeviceObject;
      *(_QWORD *)(v13 + 16) = DeviceExtension[110];
      *(_QWORD *)(v13 + 24) = 1LL;
    }
    USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, 3, 2);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v11);
    v14 = PoRequestPowerIrp(
            DeviceObject,
            2u,
            (POWER_STATE)1,
            (PREQUEST_POWER_COMPLETE)USBPORT_PoRequestCompletionD0,
            Irp,
            0LL);
    if ( v14 != 259 )
      goto LABEL_12;
    if ( !DeviceExtension[441] )
      return 3221225494LL;
  }
  v14 = 0;
LABEL_12:
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Irp);
  PoStartNextPowerIrp(Irp);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return v14;
}
