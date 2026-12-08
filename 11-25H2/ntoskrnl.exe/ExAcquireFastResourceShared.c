/*
 * XREFs of ExAcquireFastResourceShared
 * Callers:
 *     DifExAcquireFastResourceSharedWrapper
 *     ExEnterCriticalRegionAndAcquireResourceShared
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     SepAcquireOrderedReadLocks
 *     SepCanTokenMatchAllPackageSid
 *     SepMandatoryIntegrityCheck
 *     SeSecurityAttributePresent
 * Callees:
 *     ExAreApcsDisabledForThread
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpSaveAbHandle
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExAcquireFastResourceShared(_QWORD *BugCheckParameter2, ULONG_PTR a2, char a3)
{
  char v5; // di
  __int16 v6; // dx
  int v7; // r13d
  unsigned __int8 v8; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rbp
  ULONG_PTR v11; // r9
  char v12; // al
  char v13; // r14
  ULONG_PTR v14; // r9
  int v15; // ecx
  unsigned __int64 v16; // rbp
  __int64 v17; // rdi
  __int64 *v18; // r15
  signed __int64 v19; // rax
  __int64 v21; // rtt
  char v22; // r12
  int v23; // r13d
  int v24; // r14d
  int v25; // r12d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v28; // eax
  __int64 v29; // rdx
  unsigned __int32 v30; // ett

  v5 = 2;
  if ( a3 )
  {
    v5 = 10;
  }
  v6 = *((_WORD *)BugCheckParameter2 + 13);
  v7 = v5 & 0x10;
  v8 = ((v5 & 8) == 0) + 1;
  if ( (v6 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > v8 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v8, 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v6 & 8) == 0 && (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !ExAreApcsDisabledForThread(CurrentIrql, (__int64)CurrentThread) )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v11 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (struct _KTHREAD *)v11 != CurrentThread )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, v11, 0LL);
  }
  v12 = *(_BYTE *)(a2 + 37);
  v13 = v5;
  if ( (v12 & 2) == 0 )
  {
    v14 = *(_QWORD *)(a2 + 24);
    if ( v14 )
    {
      if ( (_QWORD *)v14 != BugCheckParameter2 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, v14, 0LL);
      }
    }
  }
  v15 = *(_DWORD *)(a2 + 32);
  if ( !v15 || (v12 & 4) != 0 )
  {
    v16 = (unsigned __int64)KeGetCurrentThread();
    v17 = 0LL;
    v18 = 0LL;
    if ( !*(_BYTE *)(a2 + 36) )
    {
      v18 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL);
    }
    do
    {
      _m_prefetchw(BugCheckParameter2);
      v19 = *BugCheckParameter2;
      if ( (*BugCheckParameter2 & 1) != 0 || (v19 & 2) != 0 )
      {
        return ExpAcquireFastResourceSharedSlow((struct _KPRCB *)BugCheckParameter2, a2, (_KLOCK_ENTRY *)v18, v16, v13);
      }
      v21 = *BugCheckParameter2;
    }
    while ( v21 != _InterlockedCompareExchange64(
                     BugCheckParameter2,
                     v19 ^ (v19 ^ (v19 + 4)) & 0xFFFFFFFFFFFFFFFCuLL,
                     v19) );
    v22 = 3;
    if ( v7 )
    {
      v22 = 15;
    }
    v23 = v22 & 2;
    v24 = v22 & 4;
    v25 = v22 & 8;
    if ( (_QWORD *)a2 != BugCheckParameter2 + 8 )
    {
      *(_QWORD *)(a2 + 24) = BugCheckParameter2;
    }
    *(_DWORD *)(a2 + 32) = 1;
    LOBYTE(v17) = v24 != 0;
    *(_QWORD *)(a2 + 16) = v16 | v17;
    ExpSaveAbHandle(a2, (__int64)v18, 1);
    if ( v23 )
    {
      _disable();
    }
    if ( v24 )
    {
      KxAcquireSpinLock((PKSPIN_LOCK)(v16 + 1736));
      ExpAddFastOwnerEntryToThreadList(v16, (__int64)BugCheckParameter2, 1, (_QWORD *)a2);
      KxReleaseSpinLock((volatile signed __int64 *)(v16 + 1736));
    }
    else
    {
      ExpAddFastOwnerEntryToThreadList(v16, (__int64)BugCheckParameter2, 0, (_QWORD *)a2);
    }
    if ( v23 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v28 = *SchedulerAssist;
        do
        {
          v29 = v28;
          LODWORD(v29) = v28 & 0xFFDFFFFF;
          v30 = v28;
          v28 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v28 & 0xFFDFFFFF, v28);
        }
        while ( v30 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb, v29, SchedulerAssist);
        }
      }
      _enable();
    }
    if ( v24 )
    {
      if ( v25 )
      {
        if ( v18 )
        {
          KeAbMarkCrossThreadReleasable((__int64)BugCheckParameter2, (_KLOCK_ENTRY *)v18);
        }
      }
      ObfReferenceObjectWithTag((PVOID)v16, 'tlfD');
    }
    return 1;
  }
  else
  {
    *(_DWORD *)(a2 + 32) = v15 + 1;
    return 1;
  }
}
