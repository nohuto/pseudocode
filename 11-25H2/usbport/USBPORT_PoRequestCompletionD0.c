/*
 * XREFs of USBPORT_PoRequestCompletionD0 @ 0x180036DC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_InvalidateController @ 0x18001FAF0 (USBPORT_InvalidateController.c)
 *     MPf_TakePortControl @ 0x180028BA0 (MPf_TakePortControl.c)
 *     USBPORT_ResumeDM_Timer @ 0x180031A2C (USBPORT_ResumeDM_Timer.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x180035500 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_QueuePowerWorker @ 0x180037764 (USBPORT_QueuePowerWorker.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_PoRequestCompletionD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *DeviceExtension; // rdi
  __int64 SystemState; // rbx
  __int64 Status; // r15
  void *v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bl
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rax
  void (__fastcall *v16)(_QWORD); // rax
  int v17; // eax
  KIRQL v18; // bl
  _DWORD *v19; // rdi
  __int64 *IoRequestFromObject; // rbx
  _DWORD v21[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+28h] [rbp-20h]

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v10 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v11 = 809727824;
    *(_QWORD *)(v11 + 8) = Status;
    *(_QWORD *)(v11 + 16) = DeviceExtension[110];
    *(_QWORD *)(v11 + 24) = SystemState;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v13 = DeviceExtension[420];
  if ( (int)Status < 0 )
  {
    if ( v13 == 3 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 11LL, 4LL);
      DeviceExtension[1376] = Status;
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
      USBPORT_CompleteHubPdoWaitWake((__int64)DeviceObject, Status);
      USBPORT_InvalidateController(DeviceObject, 2);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
    }
    v19 = DeviceExtension + 441;
    if ( !*v19 )
    {
      Context->IoStatus.Status = Status;
LABEL_22:
      if ( !*v19 )
      {
        PoStartNextPowerIrp(Context);
        IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Context);
        IofCompleteRequest(Context, 0);
        USBPORT_Core_FreeIoRequest(IoRequestFromObject);
      }
    }
  }
  else
  {
    if ( v13 != 3 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
      goto LABEL_16;
    }
    USBPORT_SetHcFdoPowerState(DeviceObject, Context, 4LL, 3LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v12);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
    DeviceExtension[333] &= ~2u;
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v14);
    USBPORT_ResumeDM_Timer((__int64)DeviceObject);
    if ( (DeviceExtension[332] & 1) != 0 )
    {
      v15 = *((_QWORD *)DeviceExtension + 236);
      v21[1] = 0;
      v22 = v15;
      v21[0] = 1;
      IoReportInterruptActive(v21);
    }
    v16 = *(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 137) + 608LL);
    if ( v16 )
      v16(*((_QWORD *)DeviceExtension + 136));
    if ( (DeviceExtension[330] & 0x10) != 0 )
      MPf_TakePortControl((__int64)DeviceExtension);
    v17 = DeviceExtension[419];
    DeviceExtension[110] = 1;
    if ( (v17 & 8) != 0 )
      USBPORT_CompleteHubPdoWaitWake((__int64)DeviceObject, 0);
    if ( (USBPORT_QueuePowerWorker(DeviceObject) & 0xC0000000) == 0xC0000000 )
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 12LL, 27LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v18);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
LABEL_16:
      v19 = DeviceExtension + 441;
      goto LABEL_22;
    }
  }
}
