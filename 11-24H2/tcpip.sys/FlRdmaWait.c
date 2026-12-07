/*
 * XREFs of FlRdmaWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_140229030 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140229030);
    result = FlpDereferenceDriver();
  }
  if ( qword_140229230 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140229230);
    return FlpDereferenceDriver();
  }
  return result;
}
