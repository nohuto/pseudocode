/*
 * XREFs of AlpcpQueueIoCompletionPort
 * Callers:
 *     AlpcpAdjustCompletionListConcurrencyCount
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCompleteDispatchMessage
 *     AlpcpSignalPortAndUnlock
 * Callees:
 *     AlpcpQueueIoCompletion
 *     EtwTraceEnqueueWork
 *     ExfReleasePushLockShared
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeIsThreadRunning
 *     KeReleaseInStackQueuedSpinLock
 *     KeWakeAddressAll
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemovePrcbWaitEntry
 *     KiWakeOtherQueueWaiters
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall AlpcpQueueIoCompletionPort(__int64 a1, char a2, char a3, char a4, int a5)
{
  __int64 v5; // rbx
  __int64 v6; // r13
  unsigned __int8 CurrentIrql; // di
  _QWORD *v12; // rdx
  unsigned int v13; // edx
  _QWORD *v14; // rcx
  __int64 Next; // rax
  unsigned __int8 Lock; // dl
  unsigned __int64 OldIrql; // rbx
  __int64 v18; // rdi
  bool v19; // zf
  _BYTE *MiniCompletionPacket; // r15
  int v21; // esi
  _QWORD *v22; // r12
  unsigned __int8 v23; // al
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 CurrentThread; // rbx
  __int64 v26; // rax
  bool v27; // di
  _QWORD *v28; // rsi
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  char v31; // cl
  char v32; // cl
  int v33; // eax
  __int64 v34; // rdx
  char v35; // al
  __int64 v36; // rcx
  char v37; // r14
  unsigned int v38; // ebp
  __int64 v39; // rbx
  int v40; // ecx
  _QWORD *v41; // rdx
  struct _KPRCB *v42; // rbx
  __int64 v43; // rax
  char IsThreadRunning; // al
  struct _KPRCB *v45; // [rsp+38h] [rbp-50h]
  struct _KPRCB *v46; // [rsp+38h] [rbp-50h]
  char v47; // [rsp+40h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  char v50; // [rsp+90h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(a1 + 32);
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)v5;
  LockHandle.LockQueue.Next = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v12 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v5, (__int64)&LockHandle);
    if ( v12 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v12);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v5);
  }
  v13 = *(_DWORD *)(v5 + 12);
  if ( v13 >= *(_DWORD *)(v5 + 8) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v31 = a4 && !a3;
    if ( !(unsigned int)AlpcpQueueIoCompletion(v6, *(_QWORD *)(a1 + 40), -(__int64)(a2 != 0), 0LL, v31, a5) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
      if ( a2 )
      {
        ++*(_DWORD *)(v5 + 20);
      }
      else
      {
        ++*(_DWORD *)(v5 + 16);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( a3 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(a1 + 352);
      }
      KeAbPostRelease(a1 + 352);
    }
    return;
  }
  v14 = *(_QWORD **)(v5 + 32);
  if ( v14 )
  {
    *(_QWORD *)(v5 + 32) = *v14;
  }
  v45 = (struct _KPRCB *)v14[1];
  *(_DWORD *)(v5 + 12) = v13 + 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&LockHandle);
    Next = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
        goto LABEL_17;
      }
      Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                     (volatile __int64 *)(Next + 8),
                                     (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll(Next + 8);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
  }
LABEL_17:
  OldIrql = LockHandle.OldIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
  }
  __writecr8(OldIrql);
  if ( a3 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a1 + 352);
    }
    KeAbPostRelease(a1 + 352);
  }
  v18 = *(_QWORD *)(a1 + 40);
  v19 = a4 == 0;
  MiniCompletionPacket = v45;
  v21 = !v19 | 4;
  if ( !a5 )
  {
    v21 = !v19;
  }
  v50 = v21;
  if ( v45 || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
  {
    *((_QWORD *)MiniCompletionPacket + 3) = v18;
    v22 = (_QWORD *)(v6 + 8);
    *((_QWORD *)MiniCompletionPacket + 4) = -(__int64)(a2 != 0);
    *((_DWORD *)MiniCompletionPacket + 10) = 0;
    *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
    v23 = KeGetCurrentIrql();
    v47 = v23;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v23, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v46 = CurrentPrcb;
    CurrentThread = (__int64)CurrentPrcb->CurrentThread;
    if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
    {
      IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
      EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
    }
    v26 = *(_QWORD *)(CurrentThread + 1616);
    if ( !v26 )
    {
      v26 = CurrentThread;
    }
    v27 = v21 && (*(_DWORD *)(*(_QWORD *)(v26 + 544) + 136LL) & 0x2000) != 0;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)v6);
    if ( (_QWORD *)*v22 == v22
      || *(_DWORD *)(v6 + 40) >= *(_DWORD *)(v6 + 44) && !v27
      || *(_QWORD *)(CurrentThread + 232) == v6 && *(_BYTE *)(CurrentThread + 643) == 15 )
    {
LABEL_78:
      v40 = *(_DWORD *)(v6 + 4);
      *(_DWORD *)(v6 + 4) = v40 + 1;
      v41 = *(_QWORD **)(v6 + 32);
      if ( *v41 != v6 + 24 )
      {
LABEL_42:
        __fastfail(3u);
      }
      *(_QWORD *)MiniCompletionPacket = v6 + 24;
      *((_QWORD *)MiniCompletionPacket + 1) = v41;
      *v41 = MiniCompletionPacket;
      *(_QWORD *)(v6 + 32) = MiniCompletionPacket;
      if ( !v40 && (_QWORD *)*v22 != v22 )
      {
        KiWakeOtherQueueWaiters((__int64)CurrentPrcb, v6);
      }
    }
    else
    {
      v28 = (_QWORD *)*v22;
      while ( 1 )
      {
        v29 = v28;
        v28 = (_QWORD *)*v28;
        if ( *((_BYTE *)v29 + 16) != 3 )
        {
LABEL_64:
          LOBYTE(v21) = v50;
          CurrentPrcb = v46;
          goto LABEL_78;
        }
        v30 = (_QWORD *)v29[1];
        if ( (_QWORD *)v28[1] != v29 || (_QWORD *)*v30 != v29 )
        {
          goto LABEL_42;
        }
        *v30 = v28;
        v37 = 0;
        v28[1] = v30;
        v38 = 0;
        v39 = v29[3];
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 64), 0LL) )
        {
          do
          {
            if ( (++v38 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v38);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v39 + 64) );
        }
        if ( *(_BYTE *)(v39 + 388) == 5 )
        {
          v32 = *(_BYTE *)(v39 + 112);
          v33 = v32 & 7;
          if ( v33 == 1 || v33 == 4 )
          {
            v34 = *(_QWORD *)(v39 + 232);
            if ( v34 )
            {
              if ( (*(_BYTE *)v34 & 0x7F) == 0x15 )
              {
                v43 = (unsigned __int8)*(_DWORD *)(v39 + 540);
                *(_DWORD *)(v39 + 540) = v43;
                _InterlockedIncrement((volatile signed __int32 *)(v34 + 4 * v43 + 536));
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v34 + 40));
              }
            }
            KiRemovePrcbWaitEntry((_QWORD *)v39);
            v35 = *(_BYTE *)(v39 + 388);
            if ( v35 == 1 )
            {
              *(_DWORD *)(v39 + 116) |= 2u;
            }
            else if ( v35 == 5 )
            {
              v36 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v39 + 436);
              if ( *(_BYTE *)(v39 + 391) )
              {
                *(_QWORD *)(v39 + 1000) += v36;
              }
              else
              {
                *(_QWORD *)(v39 + 992) += v36;
              }
            }
            *(_BYTE *)(v39 + 388) = 7;
            v37 = 1;
            *(_QWORD *)(v39 + 216) = v46->DeferredReadyListHead.Next;
            v46->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v39 + 216);
            *(_QWORD *)(v39 + 200) = MiniCompletionPacket;
            *(_QWORD *)(v39 + 976) = 0LL;
          }
          else if ( (*(_BYTE *)(v39 + 112) & 7) != 0 )
          {
            if ( v33 == 5 )
            {
              *(_BYTE *)(v39 + 112) = v32 & 0xF8 | 6;
            }
            else if ( v33 == 3 )
            {
              *((_BYTE *)v29 + 17) = 2;
            }
          }
          else
          {
            v37 = 1;
            *(_BYTE *)(v39 + 112) = v32 & 0xF8 | 2;
            *(_QWORD *)(v39 + 200) = MiniCompletionPacket;
            *(_QWORD *)(v39 + 976) = 0LL;
            *((_BYTE *)v29 + 17) = 0;
          }
        }
        *(_QWORD *)(v39 + 64) = 0LL;
        ++*((_BYTE *)v29 + 17);
        if ( v37 )
        {
          break;
        }
        if ( v28 == v22 )
        {
          goto LABEL_64;
        }
      }
      LOBYTE(v21) = v50;
      *(_QWORD *)MiniCompletionPacket = 0LL;
    }
    _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
    if ( (v21 & 1) == 0 && (v21 & 4) != 0 )
    {
      v42 = v46;
      KiCompleteDirectSwitchThread(v46, (__int64)v46->CurrentThread);
    }
    else
    {
      v42 = v46;
    }
    KiExitDispatcher(v42, v47);
  }
}
