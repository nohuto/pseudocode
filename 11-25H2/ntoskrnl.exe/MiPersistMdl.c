/*
 * XREFs of MiPersistMdl
 * Callers:
 *     MiFlushFileOnlyMdl
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiPersistMemory
 *     MiPersistVa
 *     MiUnmapPageInHyperSpaceWorker
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

void __fastcall MiPersistMdl(PMDL MemoryDescriptorList)
{
  unsigned __int64 v2; // rdi
  PVOID MappedSystemVa; // rax
  PMDL i; // rsi
  void *v5; // rbx
  unsigned __int8 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  if ( !byte_140E2DDC0 )
  {
    v2 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
        + (unsigned __int64)MemoryDescriptorList->ByteCount
        + 4095) >> 12;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000010);
    }
    if ( MappedSystemVa )
    {
      MiPersistMemory(MappedSystemVa, v2 << 12);
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    }
    else
    {
      for ( i = MemoryDescriptorList + 1; v2; --v2 )
      {
        v5 = (void *)MiMapPageInHyperSpaceWorker(i->Next, &v6, 0x20000000LL);
        MiPersistVa(v5);
        MiUnmapPageInHyperSpaceWorker((unsigned __int64)v5, v6, 0x80000000);
        i = (PMDL)((char *)i + 8);
      }
    }
  }
}
