/*
 * XREFs of NtfsFreeMdl @ 0x140031BF0
 * Callers:
 *     NtfsCachedRead @ 0x14000CC80 (NtfsCachedRead.c)
 *     NtfsLockFileRange @ 0x14002B870 (NtfsLockFileRange.c)
 *     NtfsPerformVerifyDiskRead @ 0x140056638 (NtfsPerformVerifyDiskRead.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsRemoveScb @ 0x140159EA0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401A95D0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 *     NtfsUnlockSystemFilePages @ 0x140236CE0 (NtfsUnlockSystemFilePages.c)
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
