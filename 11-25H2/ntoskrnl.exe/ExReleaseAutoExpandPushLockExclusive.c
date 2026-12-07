/*
 * XREFs of ExReleaseAutoExpandPushLockExclusive
 * Callers:
 *     MiPostInsertVad
 *     MiUnlockAwePagesExclusive
 *     MiUnlockAweVadsExclusive
 *     MiUnlockLoaderEntry
 * Callees:
 *     ExfReleasePushLock
 *     ExpReleaseFannedOutPushLockExclusive
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExReleaseAutoExpandPushLockExclusive(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  char v3; // di
  int v4; // eax
  signed __int64 v5; // rax
  signed __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rtt
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // edx
  _KLOCK_ENTRY *v12; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v15; // rdx
  int v16; // ett

  v3 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  v4 = *(_DWORD *)(BugCheckParameter2 + 8);
  if ( (v4 & 1) != 0 )
  {
    ExpReleaseFannedOutPushLockExclusive(v4 & 0xFFFFFFF8);
  }
  else if ( (*(_DWORD *)(BugCheckParameter2 + 12) & 0xF0000u) < 0xF0000 )
  {
    *(_DWORD *)(BugCheckParameter2 + 12) += 0x10000;
  }
  _m_prefetchw((const void *)BugCheckParameter2);
  v5 = *(_QWORD *)BugCheckParameter2;
  v6 = *(_QWORD *)BugCheckParameter2 - 16LL;
  if ( (*(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v6 = 0LL;
  }
  if ( (v5 & 2) != 0
    || (v8 = *(_QWORD *)BugCheckParameter2,
        result = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v6, v5),
        v8 != result) )
  {
    result = ExfReleasePushLock((_QWORD *)BugCheckParameter2);
  }
  if ( (v3 & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    _disable();
    KernelAbEntries = CurrentThread->KernelAbEntries;
    for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
    {
      v12 = &KernelAbEntries->Entries[i];
      if ( (*(_QWORD *)&v12->LockState.0 & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL)
        && v12->AcquiredByte
        && (*(_QWORD *)&v12->LockState.0 & 1) == 0 )
      {
        v12->AcquiredByte = 0;
        return KiAbEntryFreeAndEnableInterrupts(v12, CurrentThread, BugCheckParameter2, 1LL, 0LL);
      }
    }
    result = *((unsigned int *)&CurrentThread->MiscFlags + 1);
    if ( (result & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v15 = (unsigned int)result;
        LODWORD(v15) = result & 0xFFDFFFFF;
        v16 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v16 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb, v15, SchedulerAssist);
      }
    }
    _enable();
  }
  return result;
}
