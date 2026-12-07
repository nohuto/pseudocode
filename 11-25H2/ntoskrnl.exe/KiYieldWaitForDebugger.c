/*
 * XREFs of KiYieldWaitForDebugger
 * Callers:
 *     KeBugCheck2
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     KiCheckForFreezeExecution
 */

void __noreturn KiYieldWaitForDebugger()
{
  while ( 1 )
  {
    if ( KeGetPcr()->Prcb.CombinedNmiMceActive )
    {
      KiCheckForFreezeExecution(0LL, 0LL);
    }
    _mm_pause();
  }
}
