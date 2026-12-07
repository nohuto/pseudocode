/*
 * XREFs of PopAdaptiveConsoleSessionOverrideClear
 * Callers:
 *     PopAdaptiveGetConsoleSessionState
 *     PopAdaptiveWnfCallback
 * Callees:
 *     ExQueueWorkItem
 *     PopDiagTraceAdaptiveOverrideClear
 */

void __fastcall PopAdaptiveConsoleSessionOverrideClear(unsigned int a1, unsigned int a2)
{
  __int64 v4; // rsi

  v4 = 3LL * (int)a1;
  if ( byte_140F08360[24 * a1] )
  {
    if ( a1 == 1 )
    {
      if ( a2 != 1 )
      {
        return;
      }
      PopAdaptiveBootContext = 0;
      ExQueueWorkItem(&PopAdaptiveUpdateIdleContextWorkItem, DelayedWorkQueue);
    }
    byte_140F08360[8 * v4] = 0;
    PopDiagTraceAdaptiveOverrideClear(a1, a2);
  }
}
