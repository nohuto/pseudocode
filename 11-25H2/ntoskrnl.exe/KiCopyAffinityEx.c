/*
 * XREFs of ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     Amd64AddProfileSource
 *     EmonAddProfileSource
 *     EtwpLoadMicroarchitecturalProfileSource
 *     ExpProfileCreate
 *     HalpNmiReboot
 *     HalpReportResourceUsage
 *     KeBugCheck2
 *     KeChangeMemoryAttributes
 *     KeCopyAffinityEx
 *     KeDeleteCpuPartition
 *     KeFlushProcessWriteBuffers
 *     KeFreezeExecution
 *     KeGetAffinitizedInterruptsInfo
 *     KeGetTopologySiblingAffinityForProcessor
 *     KeInitializeProcess
 *     KeInitializeProfileCallback
 *     KeQueryActiveProcessorAffinity
 *     KeQueryAffinityProcess
 *     KeQueryCpuPartitionAffinity
 *     KeQueryLogicalProcessorRelationship
 *     KeQueryProcessAvailableCpus
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KeQuerySystemAvailableCpus
 *     KeQueryUserAffinityThread
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetAffinityProcess
 *     KeSetUserGroupAffinityThread
 *     KeStartThread
 *     KeSynchronizeAddressPolicy
 *     KeSynchronizeSecurityDomain
 *     KeUpdateProcessorRestrictionsEx
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiChooseTargetProcessor
 *     KiComputeCpuSetAffinity
 *     KiComputeHeteroConfig
 *     KiComputeThreadAffinity
 *     KiCpuPartitionCheckAffinitization
 *     KiForwardTick
 *     KiPrepareUpdateCoresHeteroMask
 *     KiQueryCpuPartitionAffinity
 *     KiSetAffinityThread
 *     KiStartPrcbThread
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     KxFlushSingleTb
 *     NtStartProfile
 *     PnpReplacePartitionUnit
 *     PoInitiateProcessorWake
 *     PpmHeteroHgsGetWpsHint
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmHeteroRestrictToFavoredClassEx
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallNewIdleDomains
 *     PpmParkBuildTopologyCandidatesEx
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMask
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkInitParkNode
 *     PpmParkRegisterParkingEx
 *     PpmParkReportMask
 *     PpmRegisterPerfStates
 *     PspAllocateProcess
 *     PspSetEffectiveJobLimits
 * Callees:
 *     <none>
 */

void __fastcall KiCopyAffinityEx(struct _KAFFINITY_EX *a1, unsigned __int16 a2, struct _KAFFINITY_EX *a3)
{
  unsigned __int16 Count; // cx
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  $B38C3B1372D6E954799962D5DD404846 *v7; // rdx
  __int64 v8; // r10
  signed __int64 v9; // r8

  Count = a3->Count;
  if ( a3->Count > a2 )
  {
    Count = a2;
  }
  a1->Count = Count;
  v5 = 0;
  a1->Size = a2;
  a1->Reserved = 0;
  if ( Count )
  {
    v7 = &a1->8;
    v8 = Count;
    v9 = (char *)a3 - (char *)a1;
    v5 = Count;
    do
    {
      v7->Bitmap[0] = *(unsigned __int64 *)((char *)v7->Bitmap + v9);
      v7 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v7 + 8);
      --v8;
    }
    while ( v8 );
  }
  for ( ; v5 < a1->Size; a1->Bitmap[v6] = 0LL )
  {
    v6 = v5++;
  }
}
