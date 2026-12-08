/*
 * XREFs of HalpInterruptAllocateCacheDomainTable
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     HalpInterruptIsProcessorCacheFlushOptimizationSupported
 *     HalpMmAllocCtxAlloc
 *     HalQueryMaximumProcessorCount
 */

char HalpInterruptAllocateCacheDomainTable()
{
  __int64 v0; // rax
  __int64 v1; // rcx
  unsigned int MaximumProcessorCount; // ebx
  unsigned int v3; // ebx

  LOBYTE(v0) = HalpInterruptIsProcessorCacheFlushOptimizationSupported();
  if ( (_BYTE)v0 )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    LOBYTE(v0) = 0;
    v3 = MaximumProcessorCount >> 1;
    if ( v3 >= 0x100 )
    {
      v3 = 256;
    }
    else if ( !v3 )
    {
      return v0;
    }
    v0 = HalpMmAllocCtxAlloc(v1, 8LL * v3);
    qword_140F90978 = v0;
    if ( v0 )
    {
      HalpCacheDomainTable = v3;
    }
  }
  return v0;
}
