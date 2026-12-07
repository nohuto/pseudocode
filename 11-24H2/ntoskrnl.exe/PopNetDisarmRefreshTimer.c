/*
 * XREFs of PopNetDisarmRefreshTimer
 * Callers:
 *     PopNetWnfLowPowerEpochCallback
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     KeCancelTimer2
 */

unsigned __int8 PopNetDisarmRefreshTimer()
{
  unsigned __int8 result; // al

  result = KeCancelTimer2((__int64)&PopNetRefreshTimer, 0LL);
  if ( PopDiagHandleRegistered )
  {
    result = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_NET_REFRESH_TIMER_DISARMED);
    if ( result )
    {
      return EtwWrite(PopDiagHandle, &POP_ETW_EVENT_NET_REFRESH_TIMER_DISARMED, 0LL, 0, 0LL);
    }
  }
  return result;
}
