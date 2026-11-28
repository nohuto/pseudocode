/*
 * XREFs of Fl68Wait @ 0x1401A3480
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
 *     FlpWaitFlsProvider @ 0x1401A29B4 (FlpWaitFlsProvider.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_140227D50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140227D50);
    result = FlpDereferenceDriver();
  }
  if ( qword_140227F50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140227F50);
    result = FlpDereferenceDriver();
  }
  if ( qword_140227FE0 )
  {
    FlpWaitFlsProvider((__int64)byte_140227F98);
    return FlpDereferenceDriver();
  }
  return result;
}
