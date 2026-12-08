/*
 * XREFs of MiLockDynamicMemoryShared
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiAddPhysicalMemory
 *     MiGetChannelInformation
 *     MiGetPhysicalMemoryRanges
 *     MiIssuePageHeatList
 *     MiMapNewPfns
 *     MiMarkHugePfnBad
 *     MmDuplicateMemory
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall MiLockDynamicMemoryShared(__int64 a1, struct _KTHREAD *a2)
{
  volatile signed __int64 *v2; // rdi
  __int64 *v3; // rbx
  signed __int64 result; // rax

  --a2->SpecialApcDisable;
  v2 = (volatile signed __int64 *)(a1 + 192);
  v3 = KeAbPreAcquire(a1 + 192, 0LL);
  result = _InterlockedCompareExchange64(v2, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)v2, 0, v3, (__int64)v2);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  return result;
}
