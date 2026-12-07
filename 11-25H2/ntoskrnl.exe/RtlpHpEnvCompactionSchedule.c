/*
 * XREFs of RtlpHpEnvCompactionSchedule
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpMetadataAlloc
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpVsCommitLimitCheck
 * Callees:
 *     __security_check_cookie
 *     ExpCheckForFreedEnhancedTimer
 *     ExpTimerSetParametersAreValid
 *     KeBugCheckEx
 *     KeSetTimer2
 */

__int64 __fastcall RtlpHpEnvCompactionSchedule(_QWORD *a1)
{
  unsigned int v1; // ebx
  signed __int32 v2; // eax
  __int64 v3; // rdi
  ULONG_PTR v5; // r8
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( ExpHpGCInitialized )
  {
    if ( BYTE1(*a1) == 1 )
    {
      v2 = _InterlockedCompareExchange(&ExpHpGCScheduledNonPaged, 1, 0);
      v3 = ExpHpGCTimerNonPaged;
    }
    else
    {
      v2 = _InterlockedCompareExchange(&ExpHpGCScheduledPaged, 1, 0);
      v3 = ExpHpGCTimerPaged;
    }
    if ( !v2 )
    {
      BugCheckParameter3[1] = -1LL;
      BugCheckParameter3[0] = 0LL;
      if ( !ExpTimerSetParametersAreValid((__int64)BugCheckParameter3) )
      {
        KeBugCheckEx(0xC7u, 9uLL, v5, (ULONG_PTR)BugCheckParameter3, 0LL);
      }
      ExpCheckForFreedEnhancedTimer(v3);
      KeSetTimer2(v3, -10000000LL, 0LL, (__int64)BugCheckParameter3);
    }
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v1;
}
