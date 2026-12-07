/*
 * XREFs of IopLiveDumpTraceNoArgs
 * Callers:
 *     IoCaptureLiveDump
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpCollectPages
 *     IopLiveDumpCorralProcessors
 *     IopLiveDumpEndMirroringCallback
 *     IopLiveDumpStartMirroringCallback
 *     IopLiveDumpTraceInterfaceStart
 *     IopLiveDumpUncorralProcessors
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceNoArgs()
{
  char result; // al
  __int64 v1; // rcx

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return IopLiveDumpTrace(v1, 0LL, 0LL);
  }
  return result;
}
