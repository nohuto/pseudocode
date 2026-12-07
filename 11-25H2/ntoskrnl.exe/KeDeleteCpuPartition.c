/*
 * XREFs of KeDeleteCpuPartition
 * Callers:
 *     PspDeleteCpuPartition
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeCpuPartitionMoveCpus
 *     KeIsEmptyAffinityEx
 *     KiRundownAvailableCpusWorkItem
 *     memset_0
 */

void __fastcall KeDeleteCpuPartition(__int64 P, __int64 a2)
{
  struct _KAFFINITY_EX *v2; // rdi
  struct _KAFFINITY_EX v5; // [rsp+20h] [rbp-138h] BYREF

  v2 = *(struct _KAFFINITY_EX **)P;
  if ( !(unsigned int)KeIsEmptyAffinityEx(*(unsigned __int16 **)P) )
  {
    memset_0(&v5.8, 0, sizeof(v5.8));
    v5.Reserved = 0;
    *(_DWORD *)&v5.Count = 2097153;
    memset_0(&v5.8, 0, sizeof(v5.8));
    KiCopyAffinityEx(&v5, 0x20u, v2);
    KeCpuPartitionMoveCpus(a2, P, &v5, 1);
  }
  KiRundownAvailableCpusWorkItem((_EX_RUNDOWN_REF *)(P + 40));
  ExFreePoolWithTag((PVOID)P, 0);
}
