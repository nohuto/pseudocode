/*
 * XREFs of WheaCrashDumpInitializationComplete
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     WheapReportDeferredLiveDumps
 */

__int64 WheaCrashDumpInitializationComplete()
{
  unsigned int v0; // edi
  bool v1; // bl

  v0 = 0;
  ExAcquireFastMutex(&WheapLiveDumpLock);
  WheapCrashDumpInitialized = 1;
  v1 = WheapLiveDumpRecordList != &WheapLiveDumpRecordList;
  KeReleaseGuardedMutex(&WheapLiveDumpLock);
  if ( v1 )
  {
    return (unsigned int)WheapReportDeferredLiveDumps();
  }
  return v0;
}
