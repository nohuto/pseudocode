/*
 * XREFs of ExpWorkQueueHealthMetricsAllocate
 * Callers:
 *     ExpPartitionCreatePoolInternal
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExpWorkQueueHealthMetricsFree
 */

__int64 __fastcall ExpWorkQueueHealthMetricsAllocate(void ***a1, unsigned __int16 a2)
{
  unsigned int v3; // ebx
  void **v4; // rdi
  unsigned int v5; // esi
  PVOID v6; // rax
  PVOID Pool2; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  ExtendedParameters.PreferredNode = a2 | 0x80000000;
  v3 = 0;
  v4 = (void **)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x110uLL, 'lWxE', &ExtendedParameters, 1u);
  if ( v4 )
  {
    v5 = ExpWorkQueueDelayHistogramBucketCount << 8;
    v6 = ExAllocatePool3(
           POOL_FLAG_NON_PAGED,
           (unsigned int)(ExpWorkQueueDelayHistogramBucketCount << 8),
           'lWxE',
           &ExtendedParameters,
           1u);
    *v4 = v6;
    if ( v6 && (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'lWxE'), (v4[1] = Pool2) != 0LL) )
    {
      *a1 = v4;
    }
    else
    {
      v3 = -1073741670;
      ExpWorkQueueHealthMetricsFree(v4);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
