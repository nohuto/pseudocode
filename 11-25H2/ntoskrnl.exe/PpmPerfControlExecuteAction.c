/*
 * XREFs of PpmPerfControlExecuteAction
 * Callers:
 *     PpmCheckAcquireProcessorPerformance
 *     PpmPerfCommitPerformance
 *     PpmPerfReadFeedback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall PpmPerfControlExecuteAction(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( !a1 )
  {
    return 1;
  }
  guard_dispatch_icall_no_overrides((__int64)PpmPerfControlActionCallback);
  return v1;
}
