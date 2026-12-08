/*
 * XREFs of IopLiveDumpTraceRemovePagesCallbackFailure
 * Callers:
 *     IopLiveDumpCallRemovePagesCallbacks
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceRemovePagesCallbackFailure()
{
  char result; // al

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return IopLiveDumpTrace();
  }
  return result;
}
