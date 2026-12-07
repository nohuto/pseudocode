/*
 * XREFs of NtReleaseWorkerFactoryWorker
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     IopAllocateMiniCompletionPacket
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeIsThreadRunning
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxWaitForLockOwnerShip
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReleaseWorkerFactoryWorker(HANDLE WorkerFactoryHandle)
{
  NTSTATUS result; // eax
  unsigned __int64 *v2; // rbx
  unsigned __int8 CurrentIrql; // di
  _QWORD *v4; // rdx
  ULONG_PTR v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  NTSTATUS v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rax
  _BYTE *MiniCompletionPacket; // rbx
  __int64 v12; // rsi
  _QWORD *v13; // r14
  unsigned __int8 v14; // r12
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 CurrentThread; // r15
  __int64 v17; // rdi
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 BugCheckParameter4; // rax
  int v21; // edx
  _QWORD *v22; // rcx
  char IsThreadRunning; // al
  __int64 v24; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp+10h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  BugCheckParameter2 = 0LL;
  result = ObReferenceObjectByHandle(
             WorkerFactoryHandle,
             1u,
             ExpWorkerFactoryObjectType,
             KeGetCurrentThread()->PreviousMode,
             (PVOID *)&BugCheckParameter2,
             0LL);
  if ( result < 0 )
  {
    return result;
  }
  v2 = *(unsigned __int64 **)(BugCheckParameter2 + 16);
  LockHandle.LockQueue.Lock = v2;
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v2, (__int64)&LockHandle);
    if ( v4 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v4);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v2);
  }
  v5 = BugCheckParameter2;
  v6 = *(_QWORD *)(BugCheckParameter2 + 16);
  if ( *(_BYTE *)(v6 + 33) )
  {
    v8 = STATUS_ABANDONED;
  }
  else
  {
    v7 = *(_DWORD *)(v6 + 24);
    if ( v7 == -1 )
    {
      v8 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v8 = 0;
      *(_DWORD *)(v6 + 24) = v7 + 1;
      v9 = *(_QWORD *)(v5 + 16);
      if ( !*(_BYTE *)(v9 + 32) )
      {
        *(_BYTE *)(v9 + 32) = 1;
        if ( (*(_DWORD *)(v5 + 408) & 0x200) != 0 )
        {
          ExpLeaveWorkerFactoryAwayMode((char *)v5);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v10 = *(_QWORD *)(v5 + 16);
        MiniCompletionPacket = *(_BYTE **)(v10 + 16);
        v12 = *(_QWORD *)(v10 + 8);
        if ( MiniCompletionPacket || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
        {
          *((_QWORD *)MiniCompletionPacket + 3) = 0LL;
          v13 = (_QWORD *)(v12 + 8);
          *((_QWORD *)MiniCompletionPacket + 4) = 0LL;
          *((_DWORD *)MiniCompletionPacket + 10) = 0;
          *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
          v14 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v14, 2);
          }
          CurrentPrcb = KeGetCurrentPrcb();
          CurrentThread = (__int64)CurrentPrcb->CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
            EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
          }
          KiAcquireKobjectLockSafe((volatile signed __int32 *)v12);
          if ( (_QWORD *)*v13 == v13
            || *(_DWORD *)(v12 + 40) >= *(_DWORD *)(v12 + 44)
            || *(_QWORD *)(CurrentThread + 232) == v12 && *(_BYTE *)(CurrentThread + 643) == 15
            || !KiWakeQueueWaiter((__int64)CurrentPrcb, v12, (__int64)MiniCompletionPacket) )
          {
            v21 = *(_DWORD *)(v12 + 4);
            *(_DWORD *)(v12 + 4) = v21 + 1;
            v22 = *(_QWORD **)(v12 + 32);
            if ( *v22 != v12 + 24 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)MiniCompletionPacket = v12 + 24;
            *((_QWORD *)MiniCompletionPacket + 1) = v22;
            *v22 = MiniCompletionPacket;
            *(_QWORD *)(v12 + 32) = MiniCompletionPacket;
            if ( !v21 && (_QWORD *)*v13 != v13 )
            {
              KiWakeOtherQueueWaiters((__int64)CurrentPrcb, v12);
            }
          }
          else
          {
            *(_QWORD *)MiniCompletionPacket = 0LL;
          }
          _InterlockedAnd((volatile signed __int32 *)v12, 0xFFFFFF7F);
          KiExitDispatcher((unsigned __int64)CurrentPrcb, 0, 1, 0, v14);
          v5 = BugCheckParameter2;
        }
        ExpWorkerFactoryCheckCreate((char *)v5, 0LL, 0);
        goto LABEL_24;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_24:
  v17 = v5 - 48;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v17, 0, 1u, 0x746C6644u);
  }
  v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)v17, 0xFFFFFFFFFFFFFFFFuLL);
  v19 = v18 <= 1;
  BugCheckParameter4 = v18 - 1;
  if ( v19 )
  {
    if ( *(_QWORD *)(v17 + 8) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v17 + 24) ^ (unsigned __int64)BYTE1(v17)],
        BugCheckParameter2,
        1uLL,
        *(_QWORD *)(v17 + 8));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 2uLL, BugCheckParameter4);
    }
    if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
    {
      ObpDeferObjectDeletion(v17);
    }
    else
    {
      if ( (*(_BYTE *)(v17 + 26) & 0x40) != 0 )
      {
        v24 = *(_QWORD *)(v17 - ObpInfoMaskToOffset[*(_BYTE *)(v17 + 26) & 0x7F]);
        if ( *(_BYTE *)(v24 + 24) )
        {
          ObpHandleRevocationBlockRemoveObject(v24);
        }
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(v17);
      }
      ObpRemoveObjectRoutine(v17, 0);
    }
  }
  return v8;
}
