/*
 * XREFs of TpStartAsyncIoOperation
 * Callers:
 *     TppIopExecuteCallback
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppBarrierAdjust
 *     TppRaiseInvalidParameter
 */

void TpStartAsyncIoOperation(PTP_IO Io)
{
  volatile int Flags; // eax
  _TP_POOL *Pool; // rdi
  unsigned int ActiveProcessorCount; // eax

  if ( !Io
    || (Flags = Io->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Io->CleanupGroupMember.VFuncs != &TppIopCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    TppBarrierAdjust((_RTL_SRWLOCK *)&Io->CleanupGroupMember.CallbackBarrier, 1, 0);
    _InterlockedIncrement(&Io->PendingIrpCount);
    _InterlockedIncrement(&Io->CleanupGroupMember.Refcount.Refcount);
    Pool = Io->CleanupGroupMember.Pool;
    if ( !Pool || (ActiveProcessorCount = Pool->SelectedCpuSetCount) == 0 )
    {
      ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
    }
    if ( Pool->LastProcCount != ActiveProcessorCount )
    {
      RtlAcquireSRWLockExclusive(&Pool->Lock);
      TppAdjustRunningThreadGoalWithLock((__int64)Pool);
      RtlReleaseSRWLockExclusive(&Pool->Lock);
    }
  }
}
