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
    *(_QWORD *)((char *)&unk_140EEF190 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF198 + result) = xHalPciEarlyRestore;
    *(_QWORD *)((char *)&unk_140EEF1A0 + result) = WheapDefaultErrSrcCreateRecord;
    *(_QWORD *)((char *)&unk_140EEF1A8 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF1B0 + result) = xHalTimerWatchdogStop;
    *(_QWORD *)((char *)&unk_140EEF1B8 + result) = 0LL;
    *(_QWORD *)((char *)&unk_140EEF690 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF698 + result) = xHalPciEarlyRestore;
    *(_QWORD *)((char *)&unk_140EEF6A0 + result) = WheapDefaultErrSrcCreateRecord;
    *(_QWORD *)((char *)&unk_140EEF6A8 + result) = PdcCreateWatchdogAroundClientCall;
    *(_QWORD *)((char *)&unk_140EEF6B0 + result) = xHalTimerWatchdogStop;
    *(_QWORD *)((char *)&unk_140EEF6B8 + result) = 0LL;
    result += 64LL;
    --v1;
  }
  while ( v1 );
  WheapConfigTableLock = 0LL;
  return result;
}
