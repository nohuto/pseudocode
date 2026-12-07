/*
 * XREFs of VerifierIoAllocateIrpEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall VerifierIoAllocateIrpEx(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 && (MmVerifierData & 8) != 0 )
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
  return guard_dispatch_icall_no_overrides(a1);
}
