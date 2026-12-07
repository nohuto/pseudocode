/*
 * XREFs of VerifierIoAllocateIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoAllocateIrp(char a1, __int64 a2, struct _KTHREAD *CurrentThread)
{
  char v3; // di
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a2;
  if ( (_BYTE)a2 && (MmVerifierData & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcState.Process == PsIdleProcess )
    {
      CarReportRuleViolationFromNt(196, 266LL, 0LL, 0LL, 0LL, 3u, (unsigned __int64)retaddr);
    }
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
    {
      CarReportRuleViolationFromNt(196, 267LL, 0LL, 0LL, 0LL, 3u, (unsigned __int64)retaddr);
    }
  }
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"IoAllocateIrp") )
  {
    return 0LL;
  }
  LOBYTE(CurrentThread) = v3;
  LOBYTE(a2) = a1;
  return guard_dispatch_icall_no_overrides(0LL, a2, CurrentThread, retaddr, IovAllocateIrp);
}
