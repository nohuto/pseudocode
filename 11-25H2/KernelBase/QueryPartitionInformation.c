/*
 * XREFs of QueryPartitionInformation @ 0x1801824D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl QueryPartitionInformation(
        HANDLE Partition,
        WIN32_MEMORY_PARTITION_INFORMATION_CLASS PartitionInformationClass,
        PVOID PartitionInformation,
        ULONG PartitionInformationLength)
{
  int v5; // eax
  PARTITION_INFORMATION_CLASS v6; // r8d

  if ( PartitionInformationClass )
  {
    if ( PartitionInformationClass != MemoryPartitionDedicatedMemoryInfo )
    {
      v5 = -1073741821;
LABEL_7:
      BaseSetLastNTError(v5);
      return 0;
    }
    v6 = SystemMemoryPartitionDedicatedMemoryInformation;
  }
  else
  {
    v6 = SystemMemoryPartitionInformation;
  }
  v5 = NtManagePartition(Partition, 0LL, v6, PartitionInformation, PartitionInformationLength);
  if ( v5 < 0 )
    goto LABEL_7;
  return 1;
}
