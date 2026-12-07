/*
 * XREFs of ExReleasePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

void ExReleasePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  char v2; // bl
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v7; // r11
  __int64 v8; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  v2 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)PushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)PushLock);
  }
  if ( (v2 & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    _disable();
    KernelAbEntries = CurrentThread->KernelAbEntries;
    for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
    {
      v7 = (char *)KernelAbEntries + 88 * i;
      v8 = *((_QWORD *)v7 + 2);
      if ( (v8 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)PushLock & 0x7FFFFFFFFFFFFFFCLL) && v7[26] && (v8 & 1) == 0 )
      {
        v7[26] = 0;
        KiAbEntryFreeAndEnableInterrupts((__int64)(v7 + 16), (__int64)CurrentThread, (__int64)PushLock, 1, 0LL);
        return;
      }
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, (ULONG_PTR)PushLock, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
