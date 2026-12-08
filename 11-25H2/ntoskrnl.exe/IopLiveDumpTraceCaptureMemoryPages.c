/*
 * XREFs of IopLiveDumpTraceCaptureMemoryPages
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceCaptureMemoryPages()
{
  char result; // al

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return IopLiveDumpTrace();
  }
  return result;
}
