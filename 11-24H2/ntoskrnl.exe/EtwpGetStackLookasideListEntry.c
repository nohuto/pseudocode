/*
 * XREFs of EtwpGetStackLookasideListEntry
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY EtwpGetStackLookasideListEntry()
{
  PSLIST_ENTRY result; // rax

  result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)KeGetCurrentPrcb()->EtwSupport + 24);
  if ( !result )
  {
    result = RtlpInterlockedPopEntrySList(&EtwpStackLookAsideList);
    if ( result )
    {
      _InterlockedIncrement(&dword_140E2904C);
      if ( dword_140E2904C > dword_140E29050 )
      {
        _InterlockedExchange(&dword_140E29050, dword_140E2904C);
      }
    }
    else
    {
      if ( dword_140E29040 > 0 )
      {
        _InterlockedIncrement(&dword_140E29054);
      }
      return 0LL;
    }
  }
  return result;
}
