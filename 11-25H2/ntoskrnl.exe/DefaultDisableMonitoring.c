/*
 * XREFs of DefaultDisableMonitoring
 * Callers:
 *     <none>
 * Callees:
 *     HalpTimerStopProfileInterrupt
 */

void __fastcall DefaultDisableMonitoring(int a1)
{
  if ( !a1 )
  {
    HalpTimerStopProfileInterrupt();
  }
}
