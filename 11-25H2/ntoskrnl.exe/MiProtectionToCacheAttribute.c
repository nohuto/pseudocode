/*
 * XREFs of MiProtectionToCacheAttribute
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocateLargeZeroPages
 *     MiBuildMdlForMappedFileFault
 *     MiCreateSharedZeroPages
 *     MiFindLargePageMemory
 *     MiGetClusterPage
 *     MiGetFastLargePages
 *     MiGetHardFaultPages
 *     MiIdealClusterPage
 *     MiInitializeReadInProgressPfn
 *     MiInitializeTransitionPfn
 *     MiInsertPhysicalPteMapping
 *     MiMakePageAvoidRead
 *     MiMapContiguousMemory
 *     MiMapContiguousMemoryLarge
 *     MiMapViewOfPhysicalSection
 *     MiPfPrepareSequentialReadList
 *     MiPrefetchPreallocatePages
 *     MiResolvePageFileFault
 *     MmCheckCachedPageStates
 *     MmMapLockedPagesSpecifyCache
 * Callees:
 *     <none>
 */

__int64 __fastcall MiProtectionToCacheAttribute(unsigned int a1)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( !a1 )
  {
    return 3LL;
  }
  if ( a1 == 31 )
  {
    return v1;
  }
  if ( a1 >> 3 != 3 )
  {
    return a1 >> 3 != 1;
  }
  if ( (a1 & 7) == 0 )
  {
    return v1;
  }
  return 2LL;
}
