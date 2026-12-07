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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned int MaximumProcessorCount; // ebx
  unsigned int v7; // ebx

  LOBYTE(v0) = HalpInterruptIsProcessorCacheFlushOptimizationSupported();
  if ( (_BYTE)v0 )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount(v2, v1, v3, v4);
    LOBYTE(v0) = 0;
    v7 = MaximumProcessorCount >> 1;
    if ( v7 >= 0x100 )
    {
      v7 = 256;
    }
    else if ( !v7 )
    {
      return v0;
    }
    v0 = HalpMmAllocCtxAlloc(v5, 8LL * v7);
    qword_140F90978 = v0;
    if ( v0 )
    {
      HalpCacheDomainTable = v7;
    }
  }
  return v0;
}
