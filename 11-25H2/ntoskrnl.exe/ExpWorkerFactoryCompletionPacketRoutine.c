/*
 * XREFs of ExpWorkerFactoryCompletionPacketRoutine
 * Callers:
 *     IopFreeMiniCompletionPacket
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     IoSetIoCompletionEx3
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExpWorkerFactoryCompletionPacketRoutine(_IO_MINI_COMPLETION_PACKET_USER *MiniPacket, PVOID Context)
{
  unsigned __int8 CurrentIrql; // di
  _QWORD *v4; // rdx
  int v5; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)Context;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != LockHandle.OldIrql )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)Context, (__int64)&LockHandle);
    if ( v4 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v4);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)Context);
  }
  v5 = 0;
  if ( *((_BYTE *)Context + 34) )
  {
    v5 = 2;
  }
  else
  {
    if ( !*((_BYTE *)Context + 33) )
    {
      if ( (*((_DWORD *)Context + 6))-- == 1 )
      {
        goto LABEL_9;
      }
LABEL_15:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IoSetIoCompletionEx3(*((_QWORD *)Context + 1), 0LL, 0LL, 0, 0LL, 0, *((_BYTE **)Context + 2), 0, 0);
      return;
    }
    if ( *((_DWORD *)Context + 7) )
    {
      goto LABEL_15;
    }
  }
LABEL_9:
  *((_BYTE *)Context + 32) = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
  {
    IoFreeMiniCompletionPacket(*((PIO_MINI_COMPLETION_PACKET_USER *)Context + 2));
    ExFreePoolWithTag(Context, 0);
  }
}
