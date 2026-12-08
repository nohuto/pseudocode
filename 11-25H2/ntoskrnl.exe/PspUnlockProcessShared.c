/*
 * XREFs of PspUnlockProcessShared
 * Callers:
 *     DbgkForwardException
 *     NtQueryInformationProcess
 *     NtSetInformationThread
 *     PfpPrivSourceEnum
 *     PsCaptureExceptionPort
 *     PsGetProcessDeepFreezeStats
 *     PspApplyCoreIsolationPolicy
 *     PspAssignPrimaryToken
 *     PspGetPreviousProcessThread
 *     PspInheritSyscallProvider
 * Callees:
 *     ExfReleasePushLockShared
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall PspUnlockProcessShared(__int64 a1)
{
  ULONG_PTR v1; // rbx
  struct _KTHREAD *CurrentThread; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v5; // r10
  __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v10; // eax
  __int64 v11; // rdx
  unsigned __int32 v12; // ett

  v1 = a1 + 456;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 456), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 + 456);
  }
  CurrentThread = KeGetCurrentThread();
  _disable();
  KernelAbEntries = CurrentThread->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v5 = (char *)KernelAbEntries + 88 * i;
    v6 = *((_QWORD *)v5 + 2);
    if ( (v6 & 0x7FFFFFFFFFFFFFFCLL) == (v1 & 0x7FFFFFFFFFFFFFFCLL) && v5[26] && (v6 & 1) == 0 )
    {
      v5[26] = 0;
      KiAbEntryFreeAndEnableInterrupts(v5 + 16, CurrentThread, v1, 1LL, 0LL);
      return KeLeaveCriticalRegionThread();
    }
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v1, 0LL, 0LL);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v10 = *SchedulerAssist;
    do
    {
      v11 = v10;
      LODWORD(v11) = v10 & 0xFFDFFFFF;
      v12 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v10 & 0xFFDFFFFF, v10);
    }
    while ( v12 != v10 );
    if ( (v10 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v11, SchedulerAssist);
    }
  }
  _enable();
  return KeLeaveCriticalRegionThread();
}
