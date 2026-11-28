/*
 * XREFs of RtlCopyFromUser @ 0x1400435F8
 * Callers:
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     RtlCopyFromUser$thunk$11487580757436585079 @ 0x140064010 (RtlCopyFromUser$thunk$11487580757436585079.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 * Callees:
 *     ProbeForRead_0 @ 0x14004357F (ProbeForRead_0.c)
 *     RtlCopyVolatileMemory @ 0x14005AB10 (RtlCopyVolatileMemory.c)
 */

__int64 (*__fastcall RtlCopyFromUser(void *a1, void *Src, size_t Size))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
    return (__int64 (*)(void))_uma_functions();
  if ( Size )
  {
    ProbeForRead_0(Src, Size, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}
