/*
 * XREFs of VerifierIoAllocateIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoAllocateIrp(__int64 a1, char a2)
{
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 && (MmVerifierData & 8) != 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process == PsIdleProcess )
    {
      CarReportRuleViolationFromNt(196, 266LL, 0LL, 0LL, 0LL, 3u, retaddr);
    }
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
    {
      CarReportRuleViolationFromNt(196, 267LL, 0LL, 0LL, 0LL, 3u, retaddr);
    }
  }
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides("IoAllocateIrp") )
  {
    return 0LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(0LL);
  }
}
