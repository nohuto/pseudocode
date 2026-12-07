/*
 * XREFs of Fl4lWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1402289D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1402289D0);
    return FlpDereferenceDriver();
  }
  return result;
}
