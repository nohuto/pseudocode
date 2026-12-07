/*
 * XREFs of WheapSetDefaultErrorConfigurationCalls
 * Callers:
 *     WheaUnconfigureErrorSource
 * Callees:
 *     <none>
 */

void (*__fastcall WheapSetDefaultErrorConfigurationCalls(_QWORD *a1))(__int64, __int64, __int64, __int64, __int64)
{
  void (*result)(__int64, __int64, __int64, __int64, __int64); // rax

  a1[2] = PdcCreateWatchdogAroundClientCall;
  a1[3] = xHalPciEarlyRestore;
  a1[4] = WheapDefaultErrSrcCreateRecord;
  a1[5] = PdcCreateWatchdogAroundClientCall;
  result = xHalTimerWatchdogStop;
  a1[6] = xHalTimerWatchdogStop;
  a1[7] = 0LL;
  return result;
}
