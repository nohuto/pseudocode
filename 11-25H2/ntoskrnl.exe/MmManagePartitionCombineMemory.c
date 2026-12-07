/*
 * XREFs of MmManagePartitionCombineMemory
 * Callers:
 *     NtManagePartition
 * Callees:
 *     MiCombineIdenticalPages
 */

__int64 __fastcall MmManagePartitionCombineMemory(ULONG **a1, __int64 a2, __int64 a3, char a4)
{
  ULONG *v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v5 = *a1;
  if ( (*(_DWORD *)(a2 + 8) & 1) != 0 && v5 != &MiSystemPartition )
  {
    return 3221225711LL;
  }
  result = MiCombineIdenticalPages((__int64)v5, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), 0LL, a4, &v7);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a2 + 16) = v7;
    return 0LL;
  }
  return result;
}
