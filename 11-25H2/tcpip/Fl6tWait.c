/*
 * XREFs of Fl6tWait @ 0x1401A3AD0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199B74 (FlpDereferenceDriver.c)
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
