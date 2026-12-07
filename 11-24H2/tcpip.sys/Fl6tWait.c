/*
 * XREFs of Fl6tWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1402286B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1402286B0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1402288B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1402288B0);
    return FlpDereferenceDriver();
  }
  return result;
}
