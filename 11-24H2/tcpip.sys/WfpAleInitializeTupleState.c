/*
 * XREFs of WfpAleInitializeTupleState
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpAleUninitializeTupleState
 *     WfpReportError
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         (__int64)TcpipDeviceObject,
         WfpLruEntryDeferredCleanupRoutine,
         (__int64)WfpAlePreprocessTupleStateEntryDelete,
         0LL);
  if ( v0 )
  {
    WfpAleUninitializeTupleState();
    WfpReportError(v0, "WfpAleInitializeTupleState");
  }
  else
  {
    byte_14022CA80 = 1;
  }
  return v0;
}
