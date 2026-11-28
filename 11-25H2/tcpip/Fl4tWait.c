/*
 * XREFs of Fl4tWait @ 0x1401A3630
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199B74 (FlpDereferenceDriver.c)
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
