/*
 * XREFs of DefaultInitializeProfilingOriginal
 * Callers:
 *     DefaultInitializeProfiling
 * Callees:
 *     InitCounterGroupAps
 *     InitCounterGroupBspOriginal
 *     KeAddProcessorAffinityEx
 */

__int64 DefaultInitializeProfilingOriginal()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  if ( Number )
  {
    InitCounterGroupAps(1, Number);
    InitCounterGroupAps(0, Number);
    InitCounterGroupAps(100, Number);
    InitCounterGroupAps(101, Number);
  }
  else
  {
    HalpProfileSourceDescriptorListLock = 0LL;
    HalpProfileIntervalLimits = (__int64)DefaultProfileIntervalLimits;
    HalpProfileSourceDescriptorCount = 1;
    qword_140E03B68 = (__int64)&HalpProfileSourceDescriptorListHead;
    qword_140E03B70 = (__int64)&HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListHead = (__int64)&qword_140E03B68;
    qword_140FC2F88 = (__int64)&qword_140E03B68;
    InitCounterGroupBspOriginal(1, 1);
    InitCounterGroupBspOriginal(0, 0);
    InitCounterGroupBspOriginal(100, 0);
    InitCounterGroupBspOriginal(101, 0);
  }
  return KeAddProcessorAffinityEx(word_140E03B80, Number);
}
