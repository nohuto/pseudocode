/*
 * XREFs of MiChargeResident
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     MiAcquireNonPagedResources
 *     MiChargeLargeProtoSubsection
 *     MiConstructLoaderEntry
 *     MiCreateLargePfnList
 *     MiCreatePagingFileMap
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 *     MiInitializeSystemWorkingSetList
 *     MiInsertVadCharges
 *     MiObtainFaultCharges
 *     MiObtainSystemCharges
 *     MiReferenceActiveSubsection
 *     MiReplenishUltraPageTables
 *     MmAdjustWorkingSetSizeEx
 *     MmChargeResources
 *     MmCreateProcessAddressSpace
 *     MmObtainChargesToLockPagedPool
 *     SmAcquireReleaseCharges
 * Callees:
 *     MiChargePartitionResidentAvailable
 */

__int64 __fastcall MiChargeResident(ULONG *a1, unsigned __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v5; // ett

  if ( a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( a2 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
    {
      v5 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - a2,
                                  CachedResidentAvailable);
      if ( v5 == CachedResidentAvailable )
      {
        return 1LL;
      }
    }
  }
  return MiChargePartitionResidentAvailable((__int64)a1, a2, a3);
}
