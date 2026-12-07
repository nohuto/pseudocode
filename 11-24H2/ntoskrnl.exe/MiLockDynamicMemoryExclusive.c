/*
 * XREFs of MiLockDynamicMemoryExclusive
 * Callers:
 *     MiAcquireAddMemoryLocks
 *     MiClearPartitionPageBitMap
 *     MiFreeUnusedPfnPages
 *     MiInitializeMirroring
 *     MiInsertPartitionPageNodes
 *     MiNodeZeroConductor
 *     MiRebuildPartitionMemoryBlock
 *     MiReturnPartitionPagesToParent
 *     MiUpdatePartitionLargePfnBitMap
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall MiLockDynamicMemoryExclusive(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v4; // rbx

  --*(_WORD *)(a2 + 486);
  v2 = (unsigned __int64 *)(a1 + 192);
  result = (char *)KeAbPreAcquire(a1 + 192, 0LL, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
