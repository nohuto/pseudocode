/*
 * XREFs of OpenDedicatedMemoryPartition @ 0x180181F20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __cdecl OpenDedicatedMemoryPartition(
        HANDLE Partition,
        ULONG64 DedicatedMemoryTypeId,
        ACCESS_MASK DesiredAccess,
        BOOL InheritHandle)
{
  int v4; // eax
  int v5; // eax
  ULONG64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  ACCESS_MASK v9; // [rsp+3Ch] [rbp-1Ch]
  void *v10; // [rsp+40h] [rbp-18h]

  v4 = 0;
  v7 = DedicatedMemoryTypeId;
  v10 = 0LL;
  v9 = DesiredAccess;
  if ( InheritHandle )
    v4 = 2;
  v8 = v4;
  v5 = NtManagePartition(Partition, 0LL, SystemMemoryPartitionOpenDedicatedMemory, &v7, 0x18u);
  if ( v5 >= 0 )
    return v10;
  BaseSetLastNTError(v5);
  return 0LL;
}
