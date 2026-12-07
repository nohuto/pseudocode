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

__int64 __fastcall PspUnlockProcessShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rbx
  struct _KTHREAD *CurrentThread; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v7; // r10
  __int64 v8; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  unsigned __int32 v14; // ett

  v3 = a1 + 456;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 456), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 + 456);
  }
  CurrentThread = KeGetCurrentThread();
  _disable();
  KernelAbEntries = CurrentThread->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v7 = (char *)KernelAbEntries + 88 * i;
    v8 = *((_QWORD *)v7 + 2);
    if ( (v8 & 0x7FFFFFFFFFFFFFFCLL) == (v3 & 0x7FFFFFFFFFFFFFFCLL) && v7[26] && (v8 & 1) == 0 )
    {
      v7[26] = 0;
      KiAbEntryFreeAndEnableInterrupts(v7 + 16, CurrentThread, v3, 1LL, 0LL);
      return KeLeaveCriticalRegionThread(a2);
    }
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v3, 0LL, 0LL);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v12 = *SchedulerAssist;
    do
    {
      v13 = v12;
      LODWORD(v13) = v12 & 0xFFDFFFFF;
      v14 = v12;
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v12 & 0xFFDFFFFF, v12);
    }
    while ( v14 != v12 );
    if ( (v12 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v13, SchedulerAssist);
    }
  }
  _enable();
  return KeLeaveCriticalRegionThread(a2);
}
