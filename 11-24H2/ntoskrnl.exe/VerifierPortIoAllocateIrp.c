/*
 * XREFs of VerifierPortIoAllocateIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall VerifierPortIoAllocateIrp(__int64 a1, char a2, unsigned __int64 a3)
{
  if ( a2 && (MmVerifierData & 8) != 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process == PsIdleProcess )
    {
      CarReportRuleViolationFromNt(196, 266LL, 0LL, 0LL, 0LL, 3u, a3);
    }
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
    {
      CarReportRuleViolationFromNt(196, 267LL, 0LL, 0LL, 0LL, 3u, a3);
    }
  }
  return guard_dispatch_icall_no_overrides(0LL);
}
