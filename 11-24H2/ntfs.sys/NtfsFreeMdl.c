/*
 * XREFs of NtfsFreeMdl
 * Callers:
 *     NtfsCachedRead
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLockFileRange
 *     NtfsNonCachedIo
 *     NtfsPerformVerifyDiskRead
 *     NtfsPurgeCacheSection
 *     NtfsRemoveScb
 *     NtfsTeardownFromLcb
 *     NtfsTeardownStructures
 *     NtfsUnlockSystemFilePages
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMdl(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // ax
  _MDL *Next; // rbx

  do
  {
    MdlFlags = MemoryDescriptorList->MdlFlags;
    if ( (MdlFlags & 1) != 0 && (MdlFlags & 4) == 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    }
    if ( (MemoryDescriptorList->MdlFlags & 2) != 0 )
    {
      MmUnlockPages(MemoryDescriptorList);
    }
    Next = MemoryDescriptorList->Next;
    IoFreeMdl(MemoryDescriptorList);
    MemoryDescriptorList = Next;
  }
  while ( Next );
}
