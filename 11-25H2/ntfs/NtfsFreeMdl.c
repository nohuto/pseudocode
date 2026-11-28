/*
 * XREFs of NtfsFreeMdl @ 0x140031BF0
 * Callers:
 *     NtfsCachedRead @ 0x14000CC80 (NtfsCachedRead.c)
 *     NtfsLockFileRange @ 0x14002B870 (NtfsLockFileRange.c)
 *     NtfsPerformVerifyDiskRead @ 0x1400565E8 (NtfsPerformVerifyDiskRead.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsRemoveScb @ 0x140159DC0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401A94F0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtfsUnlockSystemFilePages @ 0x140236C00 (NtfsUnlockSystemFilePages.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMdl(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // ax
  struct _MDL *Next; // rbx

  do
  {
    MdlFlags = MemoryDescriptorList->MdlFlags;
    if ( (MdlFlags & 1) != 0 && (MdlFlags & 4) == 0 )
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    if ( (MemoryDescriptorList->MdlFlags & 2) != 0 )
      MmUnlockPages(MemoryDescriptorList);
    Next = MemoryDescriptorList->Next;
    IoFreeMdl(MemoryDescriptorList);
    MemoryDescriptorList = Next;
  }
  while ( Next );
}
