/*
 * XREFs of Fl4tWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_140228390 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140228390);
    return FlpDereferenceDriver();
  }
  return result;
}
