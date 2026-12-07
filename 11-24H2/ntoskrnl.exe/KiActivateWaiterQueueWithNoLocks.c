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

char __fastcall KiActivateWaiterQueueWithNoLocks(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  _DWORD *v5; // rbx
  _QWORD *v6; // rax
  int v7; // ett
  ULONG_PTR v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  ULONG_PTR v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v18; // [rsp+30h] [rbp+8h] BYREF

  v5 = (_DWORD *)((char *)&KiObjectRundownLocks + 64 * ((a2 >> 4) & 0x3F));
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v5);
    LODWORD(v6) = *v5 & 0x7FFFFFFF;
    while ( 1 )
    {
      v7 = (int)v6;
      LODWORD(v6) = _InterlockedCompareExchange(v5, (_DWORD)v6 + 1, (signed __int32)v6);
      if ( v7 == (_DWORD)v6 )
      {
        break;
      }
      if ( (int)v6 < 0 )
      {
        LOBYTE(a2) = -1;
        LOBYTE(v6) = ExpWaitForSpinLockSharedAndAcquire(v5, a2);
        break;
      }
    }
  }
  else
  {
    LOBYTE(a2) = -1;
    LOBYTE(v6) = ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v5, a2);
  }
  v8 = *(_QWORD *)(a1 + 232);
  if ( v8 )
  {
    KiAcquireKobjectLockSafe(*(volatile signed __int32 **)(a1 + 232));
    v6 = *(_QWORD **)(a1 + 232);
    if ( !v6 )
    {
      _InterlockedAnd((volatile signed __int32 *)v8, 0xFFFFFF7F);
      v8 = 0LL;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (LOBYTE(v6) = PopHibernateInProgress, PopHibernateInProgress) )
  {
    _InterlockedAnd(v5, 0xBFFFFFFF);
    _InterlockedDecrement(v5);
  }
  else
  {
    LOBYTE(v6) = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v5, retaddr);
  }
  if ( v8 )
  {
    if ( a3 )
    {
      if ( (*(_BYTE *)v8 & 0x7F) == 0x15 )
      {
        v14 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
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
          while ( *(_QWORD *)(a1 + 64) );
        }
        v15 = (unsigned __int8)*(_DWORD *)(a1 + 540);
        *(_DWORD *)(a1 + 540) = (unsigned __int8)*(_DWORD *)(a1 + 540) | 0x100;
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 4 * v15 + 536));
        *(_QWORD *)(a1 + 64) = 0LL;
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 40));
      }
      v9 = *a3;
      v10 = (_QWORD *)a3[1];
      if ( *(_QWORD **)(*a3 + 8LL) != a3 || (_QWORD *)*v10 != a3 )
      {
        goto LABEL_23;
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      *(_QWORD *)(a1 + 232) = 0LL;
    }
    if ( (*(_BYTE *)v8 & 0x7F) == 0x15 )
    {
      v6 = (_QWORD *)(v8 + 8);
      v18 = 0;
      if ( (_QWORD *)*v6 == v6 )
      {
        goto LABEL_14;
      }
      if ( !*(_DWORD *)(v8 + 4) )
      {
        goto LABEL_14;
      }
      v6 = KiAttemptFastRemovePriQueue(v8, &v18, -1);
      v11 = v6;
      if ( !v6 )
      {
        goto LABEL_14;
      }
      v12 = v18;
      LOBYTE(v6) = KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), v8, (__int64)v6, v18);
      if ( (_BYTE)v6 )
      {
        goto LABEL_14;
      }
      ++*(_DWORD *)(v8 + 4);
      v13 = v8 + 16 * v12 + 24;
      v6 = *(_QWORD **)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) == v13 )
      {
        *v11 = v6;
        v11[1] = v13;
        v6[1] = v11;
        *(_QWORD *)v13 = v11;
LABEL_14:
        _InterlockedAnd((volatile signed __int32 *)v8, 0xFFFFFF7F);
        return (char)v6;
      }
LABEL_23:
      __fastfail(3u);
    }
    LOBYTE(v6) = KiActivateWaiterKQueue(v8);
  }
  return (char)v6;
}
