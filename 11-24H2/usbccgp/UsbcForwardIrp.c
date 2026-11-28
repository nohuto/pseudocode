/*
 * XREFs of UsbcForwardIrp @ 0x140007E90
 * Callers:
 *     USBC_Dispatch @ 0x1400076C0 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x140007AC0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchFdoDeviceControl @ 0x140009C08 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x140009F8C (DispatchFdoInternalDeviceControl.c)
 *     QueryParentDeviceRelations @ 0x1400288E0 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x14002B5BC (HandlePdoQueryInterface.c)
 *     USBC_DeviceControl @ 0x14002C2B8 (USBC_DeviceControl.c)
 *     USBC_Create @ 0x14002C4D8 (USBC_Create.c)
 *     USBC_ParentSystemControl @ 0x14002CBB8 (USBC_ParentSystemControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UsbcForwardIrp(__int64 a1, _DEVICE_OBJECT *a2, _IRP *a3)
{
  unsigned __int32 v5; // esi
  _QWORD *i; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ++a3->CurrentLocation;
  ++a3->Tail.Overlay.CurrentStackLocation;
  v5 = IofCallDriver(a2, a3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 232); i != (_QWORD *)(a1 + 232); i = (_QWORD *)*i )
  {
    v7 = (_QWORD *)*i;
    if ( (_IRP *)i[3] == a3 )
    {
      if ( (_QWORD *)v7[1] != i || (v8 = (_QWORD *)i[1], (_QWORD *)*v8 != i) )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = v8;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
  return v5;
}
