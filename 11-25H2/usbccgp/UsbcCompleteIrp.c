/*
 * XREFs of UsbcCompleteIrp @ 0x140008730
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x140003FE8 (DispatchPdoIdleNotificationRequest.c)
 *     USBC_Dispatch @ 0x1400076C0 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x140007AC0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1400094CC (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchFdoDeviceControl @ 0x140009B0C (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x140009D90 (DispatchFdoInternalDeviceControl.c)
 *     DispatchPdoPnp @ 0x14001054C (DispatchPdoPnp.c)
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1400288C0 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x14002B5DC (HandlePdoQueryInterface.c)
 *     USBC_DeviceControl @ 0x14002C2D8 (USBC_DeviceControl.c)
 *     USBC_Create @ 0x14002C4F8 (USBC_Create.c)
 *     USBC_SystemControl @ 0x14002CB98 (USBC_SystemControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcCompleteIrp(__int64 a1, int a2, _IRP *a3)
{
  _QWORD *i; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  a3->IoStatus.Status = a2;
  IofCompleteRequest(a3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 232); i != (_QWORD *)(a1 + 232); i = (_QWORD *)*i )
  {
    v6 = (_QWORD *)*i;
    if ( (_IRP *)i[3] == a3 )
    {
      if ( (_QWORD *)v6[1] != i || (v7 = (_QWORD *)i[1], (_QWORD *)*v7 != i) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
}
