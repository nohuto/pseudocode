/*
 * XREFs of Fl4tWait @ 0x1401A37E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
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
