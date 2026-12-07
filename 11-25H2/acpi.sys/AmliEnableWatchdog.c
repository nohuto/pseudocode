/*
 * XREFs of AmliEnableWatchdog
 * Callers:
 *     AsyncEvalObject
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AmliEnableWatchdog(char *DeferredContext)
{
  __int64 v2; // rbp
  BOOLEAN result; // al

  if ( AmliWatchdogEnabled )
  {
    v2 = (unsigned int)AmliWatchdogTimeout;
    if ( AmliWatchdogTimeout )
    {
      DeferredContext[88] = 1;
      KeInitializeDpc((PRKDPC)(DeferredContext + 24), AmliWatchdog, DeferredContext);
      KeInitializeTimer((PKTIMER)(DeferredContext + 104));
      *((_QWORD *)DeferredContext + 12) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      return KeSetTimer(
               (PKTIMER)(DeferredContext + 104),
               (LARGE_INTEGER)(-10000000 * v2),
               (PKDPC)(DeferredContext + 24));
    }
  }
  return result;
}
