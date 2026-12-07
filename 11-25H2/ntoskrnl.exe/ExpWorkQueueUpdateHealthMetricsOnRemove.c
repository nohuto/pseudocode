/*
 * XREFs of ExpWorkQueueUpdateHealthMetricsOnRemove
 * Callers:
 *     ExpTryQueueWorkItem
 * Callees:
 *     ExpTypeToPriority
 */

__int64 __fastcall ExpWorkQueueUpdateHealthMetricsOnRemove(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 *v4; // r11
  int v5; // r10d
  unsigned int v6; // r9d
  char v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 *v9; // rcx

  result = ExpTypeToPriority(*(_DWORD *)(a2 + 84));
  v5 = result;
  v6 = 0;
  _InterlockedDecrement64(&v4[(int)result + 2]);
  if ( !v7 )
  {
    v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v3 + 88)) / 0x2710uLL;
    if ( !ExpWorkQueueDelayHistogramBucketCount )
    {
      goto LABEL_7;
    }
    v9 = (unsigned __int64 *)ExpWorkQueueDelayHistogramBucketUpperBoundsMs;
    do
    {
      if ( v8 < *v9 )
      {
        break;
      }
      ++v6;
      ++v9;
    }
    while ( v6 < ExpWorkQueueDelayHistogramBucketCount );
    if ( v6 >= ExpWorkQueueDelayHistogramBucketCount )
    {
LABEL_7:
      v6 = ExpWorkQueueDelayHistogramBucketCount - 1;
    }
    result = *v4;
    ++*(_QWORD *)(*v4 + 8LL * (v6 + ExpWorkQueueDelayHistogramBucketCount * v5));
  }
  return result;
}
