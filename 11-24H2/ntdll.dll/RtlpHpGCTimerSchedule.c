/*
 * XREFs of RtlpHpGCTimerSchedule
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

__int64 RtlpHpGCTimerSchedule()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9

  v0 = 0;
  if ( Timer )
  {
    if ( byte_1801D7928 )
    {
      return (unsigned int)-1073741558;
    }
    else if ( _InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
    {
      return 259;
    }
    else
    {
      TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
      if ( (RtlpHpHeapFeatures & 8) != 0 )
      {
        RtlpHpTlLogGCScheduled(v2, v1, v3, v4);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741661;
  }
  return v0;
}
