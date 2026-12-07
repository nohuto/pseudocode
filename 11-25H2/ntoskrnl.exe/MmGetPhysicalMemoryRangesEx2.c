/*
 * XREFs of MmGetPhysicalMemoryRangesEx2
 * Callers:
 *     MmGetPhysicalMemoryRanges
 *     MmGetPhysicalMemoryRangesEx
 *     PfpMemoryRangesQuery
 * Callees:
 *     MiGetPhysicalMemoryRanges
 *     MiPartitionObjectToPartition
 *     PsDereferencePartition
 */

PPHYSICAL_MEMORY_RANGE MmGetPhysicalMemoryRangesEx2(PVOID PartitionObject, ULONG Flags)
{
  char v2; // bl
  ULONG *v3; // rax
  ULONG *v4; // rdi
  _PHYSICAL_MEMORY_RANGE *PhysicalMemoryRanges; // rbx
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  v2 = Flags;
  if ( (Flags & 0xFFFFFFFC) != 0 || (Flags & 2) != 0 && PartitionObject )
  {
    return 0LL;
  }
  v3 = MiPartitionObjectToPartition((ULONG **)PartitionObject, 0, &v7);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  PhysicalMemoryRanges = (_PHYSICAL_MEMORY_RANGE *)MiGetPhysicalMemoryRanges(v3, v2);
  if ( v7 )
  {
    PsDereferencePartition(*((_QWORD *)v4 + 23), 1867541837LL);
  }
  return PhysicalMemoryRanges;
}
