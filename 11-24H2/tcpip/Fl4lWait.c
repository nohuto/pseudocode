/*
 * XREFs of Fl4lWait @ 0x1401A42F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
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
