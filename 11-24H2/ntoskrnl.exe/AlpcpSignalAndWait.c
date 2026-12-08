/*
 * XREFs of AlpcpSignalAndWait
 * Callers:
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 * Callees:
 *     AlpcpLogUnwait
 *     AlpcpQueueIoCompletion
 *     AlpcpReleaseDirectAttribute
 *     EtwTraceEnqueueWork
 *     ExfReleasePushLockShared
 *     IopAllocateMiniCompletionPacket
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeIsThreadRunning
 *     KeLeaveCriticalRegionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObject
 */

__int64 __fastcall AlpcpSignalAndWait(
        __int64 a1,
        void *a2,
        KWAIT_REASON a3,
        __int64 a4,
        LARGE_INTEGER *Timeout,
        unsigned __int8 a6)
{
  KPROCESSOR_MODE v6; // r12
  __int64 v7; // rbp
  BOOLEAN v10; // di
  __int64 v11; // r15
  __int64 v12; // rsi
  unsigned __int8 CurrentIrql; // al
  _QWORD *v14; // rdx
  unsigned int v15; // ecx
  _QWORD *v16; // r14
  _BYTE *MiniCompletionPacket; // r14
  signed __int64 *v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // rax
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // rbp
  _KTHREAD *CurrentThread; // r9
  _QWORD *p_Lock; // rax
  _QWORD *v25; // rcx
  NTSTATUS v26; // eax
  struct _KTHREAD *v27; // rcx
  unsigned int v28; // edi
  void *v29; // rcx
  __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  int v33; // r8d
  _QWORD *v34; // rdx
  char v35; // al
  char IsThreadRunning; // al
  __int64 v37; // r9
  int v38; // [rsp+30h] [rbp-68h]
  unsigned __int8 v39; // [rsp+38h] [rbp-60h]
  _KTHREAD *v40; // [rsp+38h] [rbp-60h]
  unsigned __int8 v41; // [rsp+40h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  char v43; // [rsp+A0h] [rbp+8h]
  __int64 v44; // [rsp+A0h] [rbp+8h]
  bool v45; // [rsp+A0h] [rbp+8h]

  v6 = a4;
  v7 = *(_QWORD *)(a1 + 32);
  v10 = (*(_DWORD *)(a1 + 48) & 0x200000) != 0;
  if ( v7 )
  {
    if ( *(_BYTE *)(a1 + 58) )
    {
      v11 = *(_QWORD *)(v7 + 48);
      v12 = *(_QWORD *)(v7 + 32);
      v43 = *(_BYTE *)(a1 + 59);
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      LockHandle.LockQueue.Next = 0LL;
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)v11;
      CurrentIrql = KeGetCurrentIrql();
      v39 = CurrentIrql;
      __writecr8(2uLL);
      if ( KiIrqlFlags != LOBYTE(LockHandle.LockQueue.Next) )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        CurrentIrql = v39;
      }
      LockHandle.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v14 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v11, (__int64)&LockHandle);
        if ( v14 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v14);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v11);
      }
      v15 = *(_DWORD *)(v11 + 12);
      if ( v15 >= *(_DWORD *)(v11 + 8) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !(unsigned int)AlpcpQueueIoCompletion(v12, *(_QWORD *)(v7 + 40), -(__int64)(v43 != 0), 0LL, 0, a6) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
          if ( v43 )
          {
            ++*(_DWORD *)(v11 + 20);
          }
          else
          {
            ++*(_DWORD *)(v11 + 16);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 352), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
        }
        KeAbPostRelease(v7 + 352);
      }
      else
      {
        v16 = *(_QWORD **)(v11 + 32);
        if ( v16 )
        {
          *(_QWORD *)(v11 + 32) = *v16;
        }
        MiniCompletionPacket = (_BYTE *)v16[1];
        *(_DWORD *)(v11 + 12) = v15 + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v18 = (signed __int64 *)(v7 + 352);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 352), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v18);
          v18 = (signed __int64 *)(v7 + 352);
        }
        KeAbPostRelease((ULONG_PTR)v18);
        v19 = *(_QWORD *)(v7 + 40);
        v20 = -(__int64)(v43 != 0);
        v44 = v20;
        if ( MiniCompletionPacket )
        {
LABEL_14:
          *((_QWORD *)MiniCompletionPacket + 3) = v19;
          *((_QWORD *)MiniCompletionPacket + 4) = v20;
          *((_DWORD *)MiniCompletionPacket + 10) = 0;
          *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
          v21 = KeGetCurrentIrql();
          v41 = v21;
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v21, 2);
          }
          CurrentPrcb = KeGetCurrentPrcb();
          CurrentThread = CurrentPrcb->CurrentThread;
          v40 = CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning(CurrentThread);
            EtwTraceEnqueueWork(v37, (__int64)MiniCompletionPacket, IsThreadRunning);
            CurrentThread = v40;
          }
          v38 = ((unsigned __int8)~*(_BYTE *)(v12 + 1) >> 1) & 1;
          p_Lock = CurrentThread[1].WaitBlock[1].Object;
          if ( !p_Lock )
          {
            p_Lock = &CurrentThread->Header.Lock;
          }
          v45 = (*(_DWORD *)(p_Lock[68] + 136LL) & 0x2000) != 0;
          KiAcquireKobjectLockSafe((volatile signed __int32 *)v12);
          v25 = (_QWORD *)(v12 + 8);
          if ( (_QWORD *)*v25 != v25 && (*(_DWORD *)(v12 + 40) < *(_DWORD *)(v12 + 44) || v45) )
          {
            if ( (v40->Queue != (_DISPATCHER_HEADER *volatile)v12 || v40->WaitReason != 15)
              && KiWakeQueueWaiter((__int64)CurrentPrcb, v12, (__int64)MiniCompletionPacket) )
            {
              *(_QWORD *)MiniCompletionPacket = 0LL;
LABEL_25:
              _InterlockedAnd((volatile signed __int32 *)v12, 0xFFFFFF7F);
              KiExitDispatcher(CurrentPrcb, 3, 1, v38, v41);
              goto LABEL_26;
            }
            v25 = (_QWORD *)(v12 + 8);
          }
          v33 = *(_DWORD *)(v12 + 4);
          *(_DWORD *)(v12 + 4) = v33 + 1;
          v34 = *(_QWORD **)(v12 + 32);
          if ( *v34 != v12 + 24 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)MiniCompletionPacket = v12 + 24;
          *((_QWORD *)MiniCompletionPacket + 1) = v34;
          *v34 = MiniCompletionPacket;
          *(_QWORD *)(v12 + 32) = MiniCompletionPacket;
          if ( !v33 && (_QWORD *)*v25 != v25 )
          {
            KiWakeOtherQueueWaiters((__int64)CurrentPrcb, v12);
          }
          goto LABEL_25;
        }
        MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0);
        if ( MiniCompletionPacket )
        {
          v20 = v44;
          goto LABEL_14;
        }
      }
    }
    else
    {
      KeReleaseSemaphore(*(PRKSEMAPHORE *)(v7 + 248), 1, 1, 1u);
    }
  }
  else
  {
    v31 = *(_QWORD *)(a1 + 24);
    if ( v31 )
    {
      v35 = 5;
      if ( a6 )
      {
        v35 = 1;
      }
      KeReleaseSemaphoreEx((volatile signed __int32 *)(v31 + 1304), 1LL, 1, a4, v35, 0LL);
    }
    else
    {
      v32 = *(_QWORD *)(a1 + 40);
      if ( (v32 & 1) != 0 )
      {
        if ( v32 >= 4 )
        {
          KeSetEvent((PRKEVENT)(v32 & 0xFFFFFFFFFFFFFFFCuLL), 0, 1u);
          AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 40));
        }
        *(_QWORD *)(a1 + 40) = 0LL;
      }
    }
  }
LABEL_26:
  KeLeaveCriticalRegionThread();
  v26 = KeWaitForSingleObject(a2, a3, v6, v10, Timeout);
  v27 = KeGetCurrentThread();
  v28 = v26;
  --v27->KernelApcDisable;
  if ( AlpcpLogEnabled )
  {
    AlpcpLogUnwait(v26);
  }
  v29 = *(void **)(a1 + 32);
  if ( v29 )
  {
    ObfDereferenceObject(v29);
  }
  return v28;
}
