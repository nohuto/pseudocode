/*
 * XREFs of UninitializeTelemetryAssertsLocks
 * Callers:
 *     InitializeTelemetryAssertsKMWorkerInternal
 * Callees:
 *     <none>
 */

void UninitializeTelemetryAssertsLocks()
{
  if ( g_AssertFastMutex )
  {
    ExFreePoolWithTag(g_AssertFastMutex, 'trsA');
    g_AssertFastMutex = 0LL;
  }
}
