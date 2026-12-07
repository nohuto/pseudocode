/*
 * XREFs of WheapSetDefaultErrorSourceConfiguration
 * Callers:
 *     WheaInitializeServices
 * Callees:
 *     <none>
 */

__int64 WheapSetDefaultErrorSourceConfiguration()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = 0LL;
  v1 = 19LL;
  do
  {
    *(_QWORD *)((char *)&WheapSourceConfiguration + result) = 0LL;
    *(_QWORD *)((char *)&WheapSourceConfigOverride + result) = 0LL;
    *(_QWORD *)((char *)&unk_140EEF220 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF228 + result) = xHalPciEarlyRestore;
    *(_QWORD *)((char *)&unk_140EEF230 + result) = WheapDefaultErrSrcCreateRecord;
    *(_QWORD *)((char *)&unk_140EEF238 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF240 + result) = xHalTimerWatchdogStop;
    *(_QWORD *)((char *)&unk_140EEF248 + result) = 0LL;
    *(_QWORD *)((char *)&unk_140EEF710 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF718 + result) = xHalPciEarlyRestore;
    *(_QWORD *)((char *)&unk_140EEF720 + result) = WheapDefaultErrSrcCreateRecord;
    *(_QWORD *)((char *)&unk_140EEF728 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF730 + result) = xHalTimerWatchdogStop;
    *(_QWORD *)((char *)&unk_140EEF738 + result) = 0LL;
    result += 64LL;
    --v1;
  }
  while ( v1 );
  WheapConfigTableLock = 0LL;
  return result;
}
