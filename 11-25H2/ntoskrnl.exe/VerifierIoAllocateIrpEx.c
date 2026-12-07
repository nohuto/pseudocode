/*
 * XREFs of VerifierIoAllocateIrpEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall VerifierIoAllocateIrpEx(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  char v4; // si
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  if ( (_BYTE)a3 && (MmVerifierData & 8) != 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process == PsIdleProcess )
    {
      CarReportRuleViolationFromNt(196, 266LL, 0LL, 0LL, 0LL, 3u, (unsigned __int64)retaddr);
    }
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
    {
      CarReportRuleViolationFromNt(196, 267LL, 0LL, 0LL, 0LL, 3u, (unsigned __int64)retaddr);
    }
  }
  LOBYTE(a3) = v3;
  LOBYTE(a2) = v4;
  return guard_dispatch_icall_no_overrides(a1, a2, a3, retaddr, IovAllocateIrp);
}
