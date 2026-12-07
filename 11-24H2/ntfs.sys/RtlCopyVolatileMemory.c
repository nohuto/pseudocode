/*
 * XREFs of RtlCopyVolatileMemory
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetQuota
 *     NtfsNonCachedResidentRead
 *     NtfsQueryViewIndex
 *     NtfsReadUsnJournal
 *     NtfsResidentWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 * Callees:
 *     memmove
 */

// attributes: thunk
volatile void *RtlCopyVolatileMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  return memmove((void *)Destination, (const void *)Source, Length);
}
