/*
 * XREFs of Fl48Wait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpWaitFlsProvider
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_140228070 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140228070);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    result = FlpDereferenceDriver();
  }
  if ( qword_140228300 )
  {
    FlpWaitFlsProvider((__int64)byte_1402282B8);
    return FlpDereferenceDriver();
  }
  return result;
}
