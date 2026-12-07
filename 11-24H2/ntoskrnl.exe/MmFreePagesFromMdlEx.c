/*
 * XREFs of MmFreePagesFromMdlEx
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     MiFreePagesFromMdl
 */

void MmFreePagesFromMdlEx(PMDL MemoryDescriptorList, ULONG Flags)
{
  if ( (Flags & 0xFFFFFFFE) != 0 || (MemoryDescriptorList->ByteCount & 0xFFF) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x122EuLL, (ULONG_PTR)MemoryDescriptorList, Flags, MemoryDescriptorList->ByteCount);
  }
  MiFreePagesFromMdl((ULONG_PTR)MemoryDescriptorList, Flags, 0, 0LL);
}
