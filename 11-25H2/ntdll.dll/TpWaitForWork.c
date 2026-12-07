/*
 * XREFs of TpWaitForWork
 * Callers:
 *     LdrpDetectDetour
 *     RtlpFcFreeChangeRegistration
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppWorkWait
 */

void TpWaitForWork(PTP_WORK Work, LOGICAL CancelPendingCallbacks)
{
  volatile int Flags; // eax

  if ( !Work
    || (Flags = Work->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)())Work->CleanupGroupMember.VFuncs != TppWorkpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    TppWorkWait((_RTL_SRWLOCK *)Work, CancelPendingCallbacks);
  }
}
