/*
 * XREFs of MiAcquireNonPagedResources
 * Callers:
 *     MiAllocateDummyPage
 *     MiAllocateFastAwePages
 *     MiAllocateKernelStackPages
 *     MiAllocatePartitionPhysicalPages
 *     MiAllocateProcessShadow
 *     MiChargeSystemImageCommitment
 *     MiCreateSlabEntry
 *     MiFindContiguousPagesEx
 *     MiGetFileHashPage
 *     MiIdealClusterPage
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitializeBootShadowStackPage
 *     MiMakePageBad
 *     MiMapSystemImage
 *     MiMoveBadPageChargesCrossPartition
 *     MiMoveBadPagePartition
 *     MiObtainMdlCharges
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiStoreChargeReservedPages
 *     MiUpdateBootHpatPagesInUse
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmInitializeImageViewExtensionCfg
 *     MmMarkPhysicalMemoryAsBad
 *     MmRemovePhysicalMemory
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiChargeResident
 *     MiReturnCommit
 */

__int64 __fastcall MiAcquireNonPagedResources(ULONG *a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // edx
  char v8; // si
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v11; // ett

  if ( (a4 & 1) != 0 )
  {
    MiChargeCommit((__int64)a1, a2, 4);
    MiChargeResident(a1, a2, 0xFFFFFFFFLL);
    return 0LL;
  }
  v7 = (a4 >> 1) & 1 | 2;
  if ( (a4 & 4) == 0 )
  {
    v7 = (a4 >> 1) & 1;
  }
  v8 = v7 | 0x10;
  if ( (a4 & 8) == 0 )
  {
    v8 = v7;
  }
  if ( !(unsigned int)MiChargeCommit((__int64)a1, a2, v8) )
  {
    return 3221225773LL;
  }
  if ( a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( a2 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
    {
      v11 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - a2,
                                  CachedResidentAvailable);
      if ( v11 == CachedResidentAvailable )
      {
        return 0LL;
      }
    }
  }
  if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)a1, a2, a3) )
  {
    return 0LL;
  }
  MiReturnCommit((__int64)a1, a2, v8);
  return 3221225626LL;
}
