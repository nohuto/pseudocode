/*
 * XREFs of Fl48Wait @ 0x1401A35A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
 *     FlpWaitFlsProvider @ 0x1401A29B4 (FlpWaitFlsProvider.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_140228070 )
  {
    NmrWaitForProviderDeregisterComplete(qword_140228070);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    result = FlpDereferenceDriver();
  }
  if ( qword_140228300 )
  {
    FlpWaitFlsProvider((__int64)&unk_1402282B8);
    return FlpDereferenceDriver();
  }
  return result;
}
