/*
 * XREFs of ExReleaseAutoExpandPushLockShared
 * Callers:
 *     FsRtlLookupPerFileObjectContext
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlReleaseAutoExpandPushLockShared
 *     MiUnlockAweVadsShared
 *     MiUnlockLoaderEntry
 * Callees:
 *     ExfReleasePushLockShared
 *     ExfReleasePushLockSharedEx
 *     ExpTryExpandAutoExpandPushLock
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExReleaseAutoExpandPushLockShared(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  char v2; // si
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // edx
  _KLOCK_ENTRY *v6; // rcx
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v10; // rdx
  int v11; // ett
  ULONG_PTR v12; // rbx
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = BugCheckParameter1;
  v15 = 0LL;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 || (BugCheckParameter2 & 2) != 0 && (BugCheckParameter1 & 2) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  v12 = BugCheckParameter2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (BugCheckParameter2 & 1) != 0 )
  {
    _m_prefetchw((const void *)(v12 + 12));
    v13 = *(_DWORD *)(v12 + 12);
    if ( v13 >= 0x80000000 && (*(_DWORD *)(v12 + 8) & 3) == 0 )
    {
      if ( (unsigned __int16)v13 < (unsigned int)ExpAeCycleCountThreshold
        || (v13 & 0xF0000) >= 0xF0000
        || KeGetCurrentIrql() >= 2u )
      {
        v13 = (v13 >> 2) & 0x3FF33FFF;
        *(_DWORD *)(v12 + 12) = v13;
      }
      else
      {
        ExpTryExpandAutoExpandPushLock(BugCheckParameter2 & 0xFFFFFFFFFFFFFFFCuLL);
      }
    }
    result = _InterlockedCompareExchange64((volatile signed __int64 *)v12, 0LL, 17LL);
    if ( result != 17 )
    {
      if ( (v13 & ExpAeSamplingPeriodMask) != 0 )
      {
        ExfReleasePushLockSharedEx((signed __int64 *)v12, 0LL);
        result = *(unsigned int *)(v12 + 12);
        if ( (unsigned int)result < 0x80000000 )
        {
          result = (unsigned int)(result + 0x100000);
          *(_DWORD *)(v12 + 12) = result;
        }
        goto LABEL_5;
      }
      result = ExfReleasePushLockSharedEx((signed __int64 *)v12, (__int64 *)&v15);
      if ( !v15 )
      {
        goto LABEL_5;
      }
      v14 = *(_DWORD *)(v12 + 12);
      if ( v14 >= 0x80000000 )
      {
        goto LABEL_5;
      }
      result = v15 >> ExpAeCycleCountScaler;
      if ( v15 >> ExpAeCycleCountScaler > 0x1FF )
      {
        result = 511LL;
      }
      v13 = result + v14;
    }
    if ( v13 < 0x80000000 )
    {
      *(_DWORD *)(v12 + 12) = v13 + 0x100000;
    }
  }
  else
  {
    result = _InterlockedCompareExchange64((volatile signed __int64 *)v12, 0LL, 17LL);
    if ( result != 17 )
    {
      result = ExfReleasePushLockShared(BugCheckParameter2 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    v12 = *(_QWORD *)(v12 + 8);
  }
LABEL_5:
  if ( (v2 & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    _disable();
    KernelAbEntries = CurrentThread->KernelAbEntries;
    for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
    {
      v6 = &KernelAbEntries->Entries[i];
      if ( (*(_QWORD *)&v6->LockState.0 & 0x7FFFFFFFFFFFFFFCLL) == (v12 & 0x7FFFFFFFFFFFFFFCLL)
        && v6->AcquiredByte
        && (*(_QWORD *)&v6->LockState.0 & 1) == 0 )
      {
        v6->AcquiredByte = 0;
        return KiAbEntryFreeAndEnableInterrupts(v6, CurrentThread, v12, 1LL, 0LL);
      }
    }
    result = *((unsigned int *)&CurrentThread->MiscFlags + 1);
    if ( (result & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v12, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v10 = (unsigned int)result;
        LODWORD(v10) = result & 0xFFDFFFFF;
        v11 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v11 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb, v10, SchedulerAssist);
      }
    }
    _enable();
  }
  return result;
}
