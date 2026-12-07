/*
 * XREFs of ExAcquireFastResourceExclusive
 * Callers:
 *     DifExAcquireFastResourceExclusiveWrapper
 *     ExTryToAcquireResourceExclusiveLite
 * Callees:
 *     ExpAcquireFastResourceExclusiveSlow
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExAcquireFastResourceExclusive(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  __int64 CurrentThread; // rsi
  __int64 v4; // rbx
  int v6; // ebp
  char v7; // al
  char v8; // r14
  __int16 v9; // r8
  unsigned __int8 v10; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v12; // rdx
  _KLOCK_ENTRY *v13; // r13
  __int64 v14; // rax
  _QWORD *v15; // r15
  unsigned __int8 StaticByte; // al
  _QWORD *v17; // rax
  __int64 v18; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett

  CurrentThread = (__int64)KeGetCurrentThread();
  v4 = 0LL;
  if ( a3 )
  {
    v6 = 8;
    v7 = 1;
    v8 = 9;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v8 = 1;
  }
  v9 = *(_WORD *)(BugCheckParameter2 + 26);
  v10 = (v7 ^ 1) + 1;
  if ( (v9 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  v12 = KeGetCurrentThread();
  if ( CurrentIrql > v10 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v10, 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v9 & 8) == 0 && (v12->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !CurrentIrql && (v12->MiscFlags & 0x400) == 0 && !v12->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v13 = (_KLOCK_ENTRY *)KeAbPreAcquire(BugCheckParameter2, 0LL, v6 == 0);
  v14 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 0LL);
  v15 = (_QWORD *)(BugCheckParameter2 + 64);
  if ( !v14 )
  {
    *(_DWORD *)(BugCheckParameter2 + 96) = 1;
    LOBYTE(v4) = 0;
    *(_QWORD *)(BugCheckParameter2 + 80) = CurrentThread | v4;
    if ( v13 )
    {
      StaticByte = v13->StaticByte;
      v13->AcquiredByte = 1;
      *(_BYTE *)(BugCheckParameter2 + 100) = (2 * (StaticByte & 0x3F)) | 1;
    }
    _disable();
    v17 = (_QWORD *)(CurrentThread + 1720);
    v18 = *(_QWORD *)(CurrentThread + 1720);
    if ( *(_QWORD *)(v18 + 8) != CurrentThread + 1720 )
    {
      __fastfail(3u);
    }
    *v15 = v18;
    *(_QWORD *)(BugCheckParameter2 + 72) = v17;
    *(_QWORD *)(v18 + 8) = v15;
    *v17 = v15;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v22 = *SchedulerAssist;
      do
      {
        v23 = v22;
        v22 = _InterlockedCompareExchange(SchedulerAssist, v22 & 0xFFDFFFFF, v22);
      }
      while ( v23 != v22 );
      if ( (v22 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    return 1;
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 80) == CurrentThread )
  {
    ++*(_DWORD *)(BugCheckParameter2 + 96);
    if ( v13 )
    {
      KeAbPostReleaseEx(BugCheckParameter2, (ULONG_PTR)v13);
    }
    return 1;
  }
  if ( v6 )
  {
    ExpAcquireFastResourceExclusiveSlow((signed __int64 *)BugCheckParameter2, v14, CurrentThread, v13, v8);
    return 1;
  }
  if ( v13 )
  {
    KeAbPostReleaseEx(BugCheckParameter2, (ULONG_PTR)v13);
  }
  return 0;
}
