/*
 * XREFs of WmipNotificationIrpCancel
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KxAcquireQueuedSpinLock
 *     WmipClearIrpObjectList
 */

void __fastcall WmipNotificationIrpCancel(__int64 a1, IRP *a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = &WmipCancelSpinLock;
  KxAcquireQueuedSpinLock((__int64)&LockHandle, (volatile __int64 *)&WmipCancelSpinLock);
  WmipClearIrpObjectList((__int64)a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = STATUS_CANCELLED;
  IofCompleteRequest(a2, 0);
}
