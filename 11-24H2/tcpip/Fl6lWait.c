/*
 * XREFs of Fl6lWait @ 0x1401A43B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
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
