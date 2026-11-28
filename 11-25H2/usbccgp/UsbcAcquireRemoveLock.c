/*
 * XREFs of UsbcAcquireRemoveLock @ 0x140007120
 * Callers:
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140001960 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x140001FCC (PrepareRemoteWakeNotificationIrp.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x14000424C (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     PretendToSubmitParentIdleIrp @ 0x140006B18 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     CheckParentIdleDpc @ 0x140007000 (CheckParentIdleDpc.c)
 *     SubmitParentIdleIrp @ 0x14000EDA0 (SubmitParentIdleIrp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UsbcAcquireRemoveLock(__int64 a1, int a2, void *a3)
{
  NTSTATUS v6; // edi
  __int64 Pool2; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
    v8 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1801678668;
      *(_DWORD *)(Pool2 + 24) = a2;
      *(_QWORD *)(Pool2 + 32) = a3;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
      v9 = (_QWORD *)(v8 + 8);
      v10 = *(_QWORD **)(a1 + 240);
      if ( *v10 != a1 + 232 )
        __fastfail(3u);
      v9[1] = v10;
      *v9 = a1 + 232;
      *v10 = v9;
      *(_QWORD *)(a1 + 240) = v9;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v6;
}
