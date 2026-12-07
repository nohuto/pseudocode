/*
 * XREFs of PpmCheckAdjustNextPerfCheck
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char PpmCheckAdjustNextPerfCheck()
{
  if ( PpmCheckCurrentPipelineId == 5 && PpmCheckLastEffectiveExecutionTime )
  {
    _InterlockedExchange64(&PpmCheckLastEffectiveExecutionTime, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  return 1;
}
