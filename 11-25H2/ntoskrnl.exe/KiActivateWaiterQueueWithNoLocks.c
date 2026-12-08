/*
 * XREFs of KiActivateWaiterQueueWithNoLocks
 * Callers:
 *     KeRemoveQueueEx
 *     KeTerminateThread
 *     KiPriQueueThreadPriorityChanged
 *     KiSwitchPriQueue
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterKQueue
 *     KiAttemptFastRemovePriQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiWakePriQueueWaiter
 */

char __fastcall KiActivateWaiterQueueWithNoLocks(struct _KTHREAD *a1, unsigned __int64 a2, _QWORD *a3)
{
  LONG *v5; // rbx
  _QWORD *p_Lock; // rax
  int v7; // ett
  _DISPATCHER_HEADER *volatile Queue; // rdi
  _QWORD *v9; // rcx
  _QWORD **v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  char *v13; // rcx
  unsigned int v14; // ebx
  __int64 QueuePriority; // rcx
  __int64 retaddr; // [rsp+28h] [rbp+0h]
  int v18; // [rsp+30h] [rbp+8h] BYREF

  v5 = &KiObjectRundownLocks[16 * ((a2 >> 4) & 0x3F)];
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v5);
    LODWORD(p_Lock) = *v5 & 0x7FFFFFFF;
    while ( 1 )
    {
      v7 = (int)p_Lock;
      LODWORD(p_Lock) = _InterlockedCompareExchange(v5, (_DWORD)p_Lock + 1, (signed __int32)p_Lock);
      if ( v7 == (_DWORD)p_Lock )
      {
        break;
      }
      if ( (int)p_Lock < 0 )
      {
        LOBYTE(p_Lock) = ExpWaitForSpinLockSharedAndAcquire(v5, 0xFFu);
        break;
      }
    }
  }
  else
  {
    LOBYTE(p_Lock) = ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v5, 0xFFu);
  }
  Queue = a1->Queue;
  if ( Queue )
  {
    KiAcquireKobjectLockSafe(&a1->Queue->Lock);
    p_Lock = &a1->Queue->Lock;
    if ( !p_Lock )
    {
      _InterlockedAnd(&Queue->Lock, 0xFFFFFF7F);
      Queue = 0LL;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || (LOBYTE(p_Lock) = PopHibernateInProgress, PopHibernateInProgress) )
  {
    _InterlockedAnd(v5, 0xBFFFFFFF);
    _InterlockedDecrement(v5);
  }
  else
  {
    LOBYTE(p_Lock) = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v5, retaddr);
  }
  if ( Queue )
  {
    if ( a3 )
    {
      if ( (Queue->Type & 0x7F) == 0x15 )
      {
        v14 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v14 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v14);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( a1->ThreadLock );
        }
        QueuePriority = (unsigned __int8)a1->QueuePriority;
        a1->QueuePriority = (unsigned __int8)a1->QueuePriority | 0x100;
        _InterlockedDecrement((volatile signed __int32 *)&Queue[22].WaitListHead + QueuePriority);
        a1->ThreadLock = 0LL;
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)&Queue[1].WaitListHead.Blink);
      }
      v9 = (_QWORD *)*a3;
      v10 = (_QWORD **)a3[1];
      if ( *(_QWORD **)(*a3 + 8LL) != a3 || *v10 != a3 )
      {
        goto LABEL_23;
      }
      *v10 = v9;
      v9[1] = v10;
      a1->Queue = 0LL;
    }
    if ( (Queue->Type & 0x7F) == 0x15 )
    {
      p_Lock = &Queue->WaitListHead.Flink;
      v18 = 0;
      if ( (_QWORD *)*p_Lock == p_Lock )
      {
        goto LABEL_14;
      }
      if ( !Queue->SignalState )
      {
        goto LABEL_14;
      }
      p_Lock = KiAttemptFastRemovePriQueue((ULONG_PTR)Queue, &v18, -1);
      v11 = p_Lock;
      if ( !p_Lock )
      {
        goto LABEL_14;
      }
      v12 = v18;
      LOBYTE(p_Lock) = KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), (__int64)Queue, (__int64)p_Lock, v18);
      if ( (_BYTE)p_Lock )
      {
        goto LABEL_14;
      }
      ++Queue->SignalState;
      v13 = (char *)&Queue[1] + 16 * v12;
      p_Lock = *(_QWORD **)v13;
      if ( *(char **)(*(_QWORD *)v13 + 8LL) == v13 )
      {
        *v11 = p_Lock;
        v11[1] = v13;
        p_Lock[1] = v11;
        *(_QWORD *)v13 = v11;
LABEL_14:
        _InterlockedAnd(&Queue->Lock, 0xFFFFFF7F);
        return (char)p_Lock;
      }
LABEL_23:
      __fastfail(3u);
    }
    LOBYTE(p_Lock) = KiActivateWaiterKQueue((__int64)Queue);
  }
  return (char)p_Lock;
}
