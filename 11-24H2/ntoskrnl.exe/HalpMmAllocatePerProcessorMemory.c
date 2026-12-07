/*
 * XREFs of HalpMmAllocatePerProcessorMemory
 * Callers:
 *     HalpInitializePmcCounterSetInfo
 *     HalpTimerInitializeProfiling
 * Callees:
 *     HalpMmAllocateMemoryInternal
 *     HalQueryMaximumProcessorCount
 *     memset_0
 */

void *__fastcall HalpMmAllocatePerProcessorMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  void *MemoryInternal; // rax
  void *v6; // rbx

  v4 = HalQueryMaximumProcessorCount(a1, a2, a3, a4) * a1;
  MemoryInternal = (void *)HalpMmAllocateMemoryInternal(v4, 1u);
  v6 = MemoryInternal;
  if ( MemoryInternal )
  {
    memset_0(MemoryInternal, 0, v4);
  }
  return v6;
}
