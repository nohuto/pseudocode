/*
 * XREFs of PopPowerAggregatorScreenOffActiveToScreenOffStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerAggregatorEnterScreenOff
 */

__int64 __fastcall PopPowerAggregatorScreenOffActiveToScreenOffStateHandler(_OWORD *a1)
{
  if ( PopPowerAggregatorUmpoInitialized )
  {
    PopPowerAggregatorEnterScreenOff(a1);
  }
  return 0LL;
}
