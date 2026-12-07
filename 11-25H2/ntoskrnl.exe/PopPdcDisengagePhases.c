/*
 * XREFs of PopPdcDisengagePhases
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 PopPdcDisengagePhases()
{
  __int64 result; // rax

  result = 3221225474LL;
  if ( qword_140E67970 )
  {
    return guard_dispatch_icall_no_overrides(qword_140E67970);
  }
  return result;
}
