/*
 * XREFs of CcPostWorkQueueCachemapUninit
 * Callers:
 *     CcPostWorkQueue
 * Callees:
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall CcPostWorkQueueCachemapUninit(__int64 *a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r13
  _QWORD *v4; // rbx
  __int64 v5; // r12
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v9; // rdx
  __int64 **v10; // rax
  _QWORD *v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1[17];
  v3 = a1[19];
  v4 = 0LL;
  v5 = a1[18];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140FC7B10 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(a2, (__int64)a1, 0, 1);
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v2 + 832);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v2 + 832), (__int64)&LockHandle);
    if ( v9 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v9);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v2 + 832));
  }
  v10 = *(__int64 ***)(a2 + 8);
  if ( *v10 != (__int64 *)a2 )
  {
LABEL_9:
    __fastfail(3u);
  }
  a1[1] = (__int64)v10;
  *a1 = a2;
  *v10 = a1;
  v11 = (_QWORD *)(v3 + 160);
  *(_QWORD *)(a2 + 8) = a1;
  v12 = *(__int64 **)(v3 + 160);
  if ( v12 != (__int64 *)(v3 + 160) )
  {
    v4 = *(_QWORD **)(v3 + 160);
    if ( (_QWORD *)v12[1] != v11 )
    {
      goto LABEL_9;
    }
    v13 = *v12;
    if ( *(_QWORD **)(v13 + 8) != v4 )
    {
      goto LABEL_9;
    }
    *v11 = v13;
    *(_QWORD *)(v13 + 8) = v11;
    ++*(_DWORD *)(v3 + 176);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    CcReferencePrivateVolumeCacheMap(v5);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    *v4 = 0LL;
    ExQueueWorkItemToPartition(v4, 0, *(_DWORD *)(v3 + 24), *(_QWORD *)(v2 + 8));
  }
}
