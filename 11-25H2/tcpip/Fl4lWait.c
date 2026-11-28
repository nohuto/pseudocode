/*
 * XREFs of Fl4lWait @ 0x1401A4140
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199B74 (FlpDereferenceDriver.c)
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
