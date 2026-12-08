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

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return IopLiveDumpTrace();
  }
  return result;
}
