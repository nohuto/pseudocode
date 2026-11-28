/*
 * XREFs of RtlCopyVolatileMemory @ 0x14005ABB0
 * Callers:
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x140033E20 (NtfsNonCachedResidentRead.c)
 *     RtlCopyFromUser @ 0x140043648 (RtlCopyFromUser.c)
 *     RtlCopyToUser @ 0x1400BD164 (RtlCopyToUser.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl RtlCopyVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
