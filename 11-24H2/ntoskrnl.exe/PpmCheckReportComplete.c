/*
 * XREFs of PpmCheckReportComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char PpmCheckReportComplete()
{
  if ( PpmCheckCompleteHandler )
  {
    guard_dispatch_icall_no_overrides(PpmPerfGlobalContext);
  }
  return 1;
}
