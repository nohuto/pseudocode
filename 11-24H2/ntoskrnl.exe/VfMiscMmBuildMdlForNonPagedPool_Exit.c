/*
 * XREFs of VfMiscMmBuildMdlForNonPagedPool_Exit
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmAreMdlPagesLocked
 *     VfUtilCheckRuleEnforcement
 */

void __fastcall VfMiscMmBuildMdlForNonPagedPool_Exit(unsigned __int64 *a1)
{
  unsigned __int8 CurrentIrql; // di

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql <= 2u
    && !VerifierNewRuleWorkaround
    && !(unsigned int)MmAreMdlPagesLocked((_DWORD *)a1[1])
    && VfUtilCheckRuleEnforcement(*a1) )
  {
    CarReportRuleViolationFromNt(196, 320LL, CurrentIrql, a1[1], *(_QWORD *)(a1[1] + 32), 0xBu, *a1);
  }
}
