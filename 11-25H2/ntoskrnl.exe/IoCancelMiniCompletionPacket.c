/*
 * XREFs of IoCancelMiniCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeRemoveQueueEntry
 */

char __fastcall IoCancelMiniCompletionPacket(__int64 a1, _QWORD *a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 64), &LockHandle);
  LOBYTE(a2) = KeRemoveQueueEntry(a1, (struct _KWAIT_BLOCK *)a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (char)a2;
}
