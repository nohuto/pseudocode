/*
 * XREFs of FlRdmaWait @ 0x1401A50E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_140229030 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140229030);
    result = FlpDereferenceDriver();
  }
  if ( qword_140229230 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140229230);
    return FlpDereferenceDriver();
  }
  return result;
}
