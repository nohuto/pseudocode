/*
 * XREFs of IopLiveDumpTraceInterfaceStart
 * Callers:
 *     IoDiscardDeferredLiveDumpData
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 */

char IopLiveDumpTraceInterfaceStart()
{
  char result; // al
  int v1; // edx
  __int64 *v2; // rcx

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v2 = LIVEDUMP_EVENT_WRITE_DEFERRED_DATA_API_START;
    if ( v1 != 1 )
    {
      v2 = LIVEDUMP_EVENT_DISCARD_DEFERRED_DATA_API_START;
    }
    return IopLiveDumpTraceNoArgs((__int64)v2);
  }
  return result;
}
