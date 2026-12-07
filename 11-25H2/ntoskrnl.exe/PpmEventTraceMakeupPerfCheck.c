/*
 * XREFs of PpmEventTraceMakeupPerfCheck
 * Callers:
 *     PpmCheckMakeupSkippedChecks
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void PpmEventTraceMakeupPerfCheck()
{
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PERF_CHECK_MAKEUP) )
    {
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_PERF_CHECK_MAKEUP, 0LL, 0, 0LL, 0LL, 0, 0LL);
    }
  }
}
