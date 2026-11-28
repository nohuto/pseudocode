/*
 * XREFs of RtlCopyToUser @ 0x1400BD164
 * Callers:
 *     NtfsNonCachedResidentRead @ 0x140033E20 (NtfsNonCachedResidentRead.c)
 *     RtlCopyToUser$thunk$8481748130428616498 @ 0x140064020 (RtlCopyToUser$thunk$8481748130428616498.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 * Callees:
 *     ProbeForRead_0 @ 0x1400435CF (ProbeForRead_0.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 */

void *__fastcall RtlCopyToUser(void *a1, void *Src, size_t Size)
{
  void *result; // rax

  result = 0LL;
  if ( Size )
  {
    ProbeForRead_0(a1, Size, 1u);
    return RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}
