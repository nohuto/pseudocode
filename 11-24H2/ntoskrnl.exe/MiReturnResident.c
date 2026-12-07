/*
 * XREFs of MiReturnResident
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     MiAllocateLargeProcessPagesFromCache
 *     MiChargeLargeProtoSubsection
 *     MiChargePartitionResidentAvailable
 *     MiCheckControlArea
 *     MiCleanEmbryonicProcess
 *     MiCommitExistingVad
 *     MiCreateLargePfnList
 *     MiCreatePagingFileMap
 *     MiDeleteKernelStackPages
 *     MiDeletePartialVad
 *     MiDeletePartitionResources
 *     MiDeleteSegmentPages
 *     MiEnableNewPfns
 *     MiFreeAweView
 *     MiFreePartitionPhysicalPages
 *     MiGetCloneCharges
 *     MiIdealClusterPage
 *     MiInitializeBootShadowStackPage
 *     MiLockPageTablePage
 *     MiMarkBootGuardPage
 *     MiReferenceActiveSubsection
 *     MiReleaseNonPagedResourcesNotExposed
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveVadCharges
 *     MiResolveMappedFileFault
 *     MiReturnCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnFaultCharges
 *     MiReturnPoolCharges
 *     MiReturnSystemCharges
 *     MiReturnVadCharges
 *     MiSwitchToTransition
 *     MiUnloadSystemImage
 *     MiUnmapReturnCharges
 *     MiUnmapViewSubsections
 *     MiWriteComplete
 *     MmAdjustWorkingSetSizeEx
 *     MmChargeResources
 *     MmCleanProcessAddressSpace
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmFreeIndependentPages
 *     MmReturnChargesToLockPagedPool
 *     SmAcquireReleaseCharges
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiReturnResident(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // r9
  signed __int32 CachedResidentAvailable; // r8d
  bool v5; // zf

  result = (unsigned __int64)&MiSystemPartition;
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    if ( CachedResidentAvailable != -1 )
    {
      do
      {
        result = a2 + CachedResidentAvailable;
        if ( result > 0x100 || a2 >= 0x80000 )
        {
          break;
        }
        result = (unsigned int)_InterlockedCompareExchange(
                                 (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                 a2 + CachedResidentAvailable,
                                 CachedResidentAvailable);
        v5 = CachedResidentAvailable == (_DWORD)result;
        CachedResidentAvailable = result;
        if ( v5 )
        {
          return result;
        }
      }
      while ( (_DWORD)result != -1 );
      if ( CachedResidentAvailable > 192 )
      {
        result = (unsigned int)_InterlockedCompareExchange(
                                 (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                 192,
                                 CachedResidentAvailable);
        if ( CachedResidentAvailable == (_DWORD)result )
        {
          result = CachedResidentAvailable - 192;
          a2 += result;
        }
      }
    }
  }
  if ( a2 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 18752), a2);
  }
  return result;
}
