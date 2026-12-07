/*
 * XREFs of MiUnlockDynamicMemoryShared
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
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockDynamicMemoryShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  _QWORD *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v2 = a1 + 192;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  result = (_QWORD *)KeAbPostRelease(v2);
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v6, v5, v7, v8);
    }
  }
  return result;
}
