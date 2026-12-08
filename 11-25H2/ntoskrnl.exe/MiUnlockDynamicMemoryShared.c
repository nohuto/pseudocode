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

_QWORD *__fastcall MiUnlockDynamicMemoryShared(__int64 a1, struct _KTHREAD *a2)
{
  signed __int64 *v2; // rbx
  _QWORD *result; // rax

  v2 = (signed __int64 *)(a1 + 192);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)v2);
  if ( a2->SpecialApcDisable++ == -1 )
  {
    result = &a2->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
