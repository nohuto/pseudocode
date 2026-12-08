/*
 * XREFs of IopLiveDumpStartMirroringCallback
 * Callers:
 *     <none>
 * Callees:
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 */

__int64 IopLiveDumpStartMirroringCallback()
{
  if ( IopLiveDumpIsTracingEnabled() )
  {
    IopLiveDumpTraceNoArgs();
  }
  return 0LL;
}
