/*
 * XREFs of RtlCopyToUser
 * Callers:
 *     NtfsCommonQueryQuota
 *     NtfsNonCachedResidentRead
 *     NtfsQueryViewIndex
 *     NtfsReadUsnJournal
 *     RtlCopyToUser$thunk$8481748130428616498
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  volatile void *result; // rax

  result = 0LL;
  if ( Length )
  {
    ProbeForRead_0(Destination, Length, 1u);
    return RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
