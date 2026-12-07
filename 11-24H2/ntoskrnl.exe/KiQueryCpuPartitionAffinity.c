/*
 * XREFs of KiQueryCpuPartitionAffinity
 * Callers:
 *     KiQueryCpuPartitionAffinityProcess
 *     KiUpdateSystemAvailableCpuState
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KiAcquireCpuPartitionLock
 *     KiReleaseCpuPartitionLock
 *     memset_0
 */

__int64 __fastcall KiQueryCpuPartitionAffinity(__int64 a1, struct _KAFFINITY_EX *a2)
{
  struct _KAFFINITY_EX **v2; // rdi
  size_t v4; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v2 = (struct _KAFFINITY_EX **)KiSystemCpuPartition;
  v4 = 8LL * a2->Count;
  LOBYTE(v6) = 0;
  memset_0(&a2->8, 0, v4);
  a2->Count = 1;
  KiAcquireCpuPartitionLock((__int64)v2, (unsigned __int8 *)&v6);
  KiCopyAffinityEx(a2, a2->Size, *v2);
  return KiReleaseCpuPartitionLock((__int64)v2, v6);
}
