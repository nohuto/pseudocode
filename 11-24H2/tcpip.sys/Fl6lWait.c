/*
 * XREFs of Fl6lWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_140228D00 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140228D00);
    return FlpDereferenceDriver();
  }
  return result;
}
