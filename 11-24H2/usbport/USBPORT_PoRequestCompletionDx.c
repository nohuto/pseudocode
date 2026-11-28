/*
 * XREFs of USBPORT_PoRequestCompletionDx @ 0x1800370E0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 */

void __fastcall USBPORT_PoRequestCompletionDx(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *v5; // r12
  __int64 SystemState; // rbx
  __int64 Status; // r13
  void *v10; // rdx
  int *v11; // r15
  __int64 v12; // rcx
  KIRQL v13; // bp
  int v14; // eax
  __int64 *IoRequestFromObject; // rbx

  v5 = *(char **)(DeviceObject + 64);
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)v5, *(_DWORD *)v5, 0x4F444648u);
  v10 = *(void **)(DeviceObject + 64);
  v11 = (int *)(v5 + 440);
  if ( *((_QWORD *)v10 + 5) )
  {
    v12 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v12 = 2017687376;
    *(_QWORD *)(v12 + 8) = Status;
    *(_QWORD *)(v12 + 16) = *v11;
    *(_QWORD *)(v12 + 24) = SystemState;
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5 + 689);
  v14 = *((_DWORD *)v5 + 420);
  if ( (int)Status < 0 )
  {
    if ( v14 == 9 )
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 9LL, 13LL);
    KeReleaseSpinLock((PKSPIN_LOCK)v5 + 689, v13);
    Context->IoStatus.Status = Status;
  }
  else
  {
    if ( v14 == 9 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 1LL, 12LL);
      *v11 = SystemState;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v5 + 689, v13);
  }
  PoStartNextPowerIrp(Context);
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(DeviceObject, (__int64)Context);
  IofCompleteRequest(Context, 0);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
}
