/*
 * XREFs of Fl6tWait @ 0x1401A3C80
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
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
