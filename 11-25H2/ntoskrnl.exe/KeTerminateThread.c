/*
 * XREFs of KeTerminateThread
 * Callers:
 *     PspExitThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItemEx
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeDisableProfiling
 *     KeInsertQueueDpc
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiActivateWaiterQueueWithNoLocks
 *     KiCheckIfStackExpandCalloutActive
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueInternal
 *     KiProcessThreadWaitList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveThreadFromSchedulingGroup
 *     KiSwapThread
 *     KiTryUnwaitThread
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KeTerminateThread(char *SystemArgument1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // cl
  char *v5; // rsi
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  char **v10; // rax
  unsigned __int64 v11; // rdx
  struct _KPRCB *CurrentPrcb; // rbp
  _QWORD *v13; // rdi
  _QWORD *v14; // rsi
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // r8
  signed __int64 *v18; // r8
  signed __int64 v19; // rax
  signed __int64 v20; // rcx
  unsigned int v21; // r8d
  unsigned int v22; // edi
  signed __int32 v24[8]; // [rsp+0h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KiCheckIfStackExpandCalloutActive((ULONG_PTR)SystemArgument1);
  v2 = *((_QWORD *)SystemArgument1 + 45);
  if ( v2 )
  {
    KeDisableProfiling((__int64)SystemArgument1, *(_QWORD *)(v2 + 8));
  }
  v3 = *((_QWORD *)SystemArgument1 + 68);
  SystemArgument1[643] = 22;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 64));
  v5 = SystemArgument1 + 760;
  if ( *((_QWORD *)SystemArgument1 + 95) == *((_QWORD *)SystemArgument1 + 96) )
  {
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)&KiProcessListLock;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v6 = (_QWORD *)_InterlockedExchange64(&KiProcessListLock, (__int64)&LockHandle);
      if ( v6 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v6);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, &KiProcessListLock);
    }
    v7 = *(_QWORD *)(v3 + 272);
    v8 = *(_QWORD **)(v3 + 280);
    if ( *(_QWORD *)(v7 + 8) != v3 + 272 || *v8 != v3 + 272 )
    {
LABEL_14:
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)v3);
  v9 = *(_QWORD *)v5;
  v10 = (char **)*((_QWORD *)SystemArgument1 + 96);
  if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || *v10 != v5 )
  {
    goto LABEL_14;
  }
  *v10 = (char *)v9;
  *(_QWORD *)(v9 + 8) = v10;
  _InterlockedAnd((volatile signed __int32 *)v3, 0xFFFFFF7F);
  if ( *((_QWORD *)SystemArgument1 + 13) )
  {
    KiRemoveThreadFromSchedulingGroup((__int64)SystemArgument1);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 64));
  v11 = *((_QWORD *)SystemArgument1 + 29);
  if ( v11 )
  {
    KiActivateWaiterQueueWithNoLocks((__int64)SystemArgument1, v11, (_QWORD *)SystemArgument1 + 65);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)SystemArgument1);
  v13 = SystemArgument1 + 8;
  *((_DWORD *)SystemArgument1 + 1) = 1;
  v14 = (_QWORD *)*((_QWORD *)SystemArgument1 + 1);
  while ( v14 != v13 )
  {
    v15 = (__int64)v14;
    v14 = (_QWORD *)*v14;
    v16 = *(_BYTE *)(v15 + 16);
    switch ( v16 )
    {
      case 1:
        v17 = *(unsigned __int16 *)(v15 + 18);
        goto LABEL_25;
      case 2:
        *(_BYTE *)(v15 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (__int64 *)v15);
        break;
      case 4:
        *(_BYTE *)(v15 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v15 + 24), SystemArgument1, (PVOID)v15);
        break;
      default:
        v17 = 256LL;
LABEL_25:
        KiTryUnwaitThread((__int64)CurrentPrcb, v15, v17, 0LL);
        break;
    }
  }
  *((_QWORD *)SystemArgument1 + 2) = SystemArgument1 + 8;
  *v13 = v13;
  _InterlockedAnd((volatile signed __int32 *)SystemArgument1, 0xFFFFFF7F);
  SystemArgument1[388] = 4;
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1LL, 0LL);
  }
  v18 = (signed __int64 *)(SystemArgument1 + 1256);
  _m_prefetchw(&PsReaperListHead);
  v19 = PsReaperListHead;
  do
  {
    *v18 = v19;
    v20 = v19;
    v19 = _InterlockedCompareExchange64(&PsReaperListHead, (signed __int64)v18, v19);
  }
  while ( v19 != v20 );
  if ( v19 )
  {
    if ( qword_140F06A18 && _interlockedbittestandreset((volatile signed __int32 *)&qword_140F06A18, 0) )
    {
      v21 = 0xFFFF;
      goto LABEL_32;
    }
  }
  else
  {
    v21 = -1;
LABEL_32:
    if ( !(unsigned __int8)ExQueueWorkItemEx(&PsReaperWorkItem, 2u, v21) )
    {
      _interlockedbittestandset((volatile signed __int32 *)&qword_140F06A18, 0);
    }
  }
  _InterlockedOr(v24, 0);
  if ( *((_QWORD *)SystemArgument1 + 8) )
  {
    v22 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)SystemArgument1 + 16, 0LL) )
    {
      do
      {
        if ( (++v22 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v22);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *((_QWORD *)SystemArgument1 + 8) );
    }
    *((_QWORD *)SystemArgument1 + 8) = 0LL;
  }
  return KiSwapThread((ULONG_PTR)SystemArgument1, CurrentPrcb);
}
