/*
 * XREFs of TpPostWork
 * Callers:
 *     LdrpQueueWork
 *     RtlpFcCallChangeCallbacks
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlRegisterFeatureConfigurationChangeNotification
 *     TppIopExecuteCallback
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppWorkPost
 */

void TpPostWork(PTP_WORK Work)
{
  volatile int Flags; // eax
  _PEB_LDR_DATA *Ldr; // rdx

  if ( !Work
    || (Flags = Work->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)())Work->CleanupGroupMember.VFuncs != TppWorkpCleanupGroupMemberVFuncs
    || (Ldr = NtCurrentPeb()->Ldr, Ldr->ShutdownInProgress) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    TppWorkPost((_RTL_SRWLOCK *)Work, (volatile signed __int32 **)Ldr);
  }
}
