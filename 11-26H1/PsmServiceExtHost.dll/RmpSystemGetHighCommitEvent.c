/*
 * XREFs of ?RmpSystemGetHighCommitEvent@@YAJPEAPEAX@Z
 * Callers:
 *     ?RmpMemoryMonitorAllocateState@@YAJPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemGetHighCommitEvent(void **a1)
{
  NTSTATUS result; // eax
  __int128 PartitionInformation; // [rsp+30h] [rbp-38h] BYREF
  HANDLE Handle[2]; // [rsp+40h] [rbp-28h]
  HANDLE v5; // [rsp+50h] [rbp-18h]

  v5 = 0LL;
  PartitionInformation = 0LL;
  LODWORD(PartitionInformation) = 1;
  DWORD2(PartitionInformation) = 1048577;
  *(_OWORD *)Handle = 0LL;
  result = NtManagePartition(
             (HANDLE)0xFFFFFFFFFFFFFFFELL,
             0LL,
             SystemMemoryPartitionGetMemoryEvents,
             &PartitionInformation,
             0x28u);
  if ( result >= 0 )
  {
    NtClose(Handle[0]);
    NtClose(v5);
    *a1 = Handle[1];
    return 0;
  }
  return result;
}
