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
      _InterlockedIncrement(&dword_140E2911C);
      if ( dword_140E2911C > dword_140E29120 )
      {
        _InterlockedExchange(&dword_140E29120, dword_140E2911C);
      }
    }
    else
    {
      if ( dword_140E29110 > 0 )
      {
        _InterlockedIncrement(&dword_140E29124);
      }
      return 0LL;
    }
  }
  return result;
}
