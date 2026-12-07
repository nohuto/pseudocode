/*
 * XREFs of KeEnumerateNextProcessor
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ExpNodeUpdateProcessorSubQueueIndex
 *     HalGetMessageRoutingInfo
 *     HalpPmuReservedResourcesProcessorCallback
 *     HalSendNMI
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpAddIptTraceBuffers
 *     IopLiveDumpCorralProcessors
 *     IopLiveDumpMarkRequiredDumpData
 *     KeAllocateKernelHiberSwapShadowStacks
 *     KeEtwInitializeCpuStarvationProvider
 *     KeFreezeExecution
 *     KeRemoveQueueDpcEx
 *     KiAcquirePrcbLocksForGroupAffinity
 *     KiAltContextWorkQueueAddItem
 *     KiAssignCooperativeIdleSearchContexts
 *     KiAssignSubNodeSharedReadyQueues
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiCpuPartitionUpdatePrcbs
 *     KiInitializeDpcRuntimeHistoryHashTables
 *     KiIpiEnlightenedGuestPriorityKick
 *     KiPrepareUpdateCoresHeteroMask
 *     KiReleasePrcbLocksForGroupAffinity
 *     KiSendFreeze
 *     KiSendThawExecution
 *     KiSrcuInitializeTopology
 *     MiDbgPteWriteInProgress
 *     PnprQuiesceProcessors
 *     PopDetermineBucketFrequencies
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeHeteroResponseEx
 *     PpmCheckInitProcessors
 *     PpmEstimateIdleDuration
 *     PpmEventTraceControlCallback
 *     PpmHeteroDetectHgsCores
 *     PpmHeteroDistributeUtility
 *     PpmHeteroDistributeUtilityEx
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmHvEnableQosEnlightenment
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleRecheckSecondaryProcessors
 *     PpmIdleWaitForDependentTransitions
 *     PpmParkApplyPolicy
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMask
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkDistributeUtilityEx
 *     PpmParkEvalualteSmtUnparkPolicy
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfRecordMostActiveWorkloadClass
 *     PpmPerfResizeHistoryAll
 *     PspCopyNodeRelativeMaskToAffinityEx
 *     VslConnectSwInterrupt
 *     WheaFlushETWEventsAddWorkRtn
 * Callees:
 *     <none>
 */

__int64 __fastcall KeEnumerateNextProcessor(_DWORD *a1, unsigned __int16 **a2)
{
  unsigned int v3; // r8d
  unsigned __int64 v4; // rcx
  int v5; // r9d
  unsigned __int64 v6; // r8
  __int64 result; // rax
  unsigned __int16 v8; // r9

  if ( *a2 )
  {
    v3 = **a2;
  }
  else
  {
    v3 = *((unsigned __int16 *)a2 + 8) + 1;
  }
  while ( 1 )
  {
    v4 = (unsigned __int64)a2[1];
    v5 = *((unsigned __int16 *)a2 + 8);
    if ( v4 )
    {
      _BitScanForward64(&v6, v4);
      a2[1] = (unsigned __int16 *)(v4 & ~(1LL << v6));
      result = 0LL;
      *a1 = *((_DWORD *)qword_140F23818 + 64 * v5 + (unsigned int)(unsigned __int8)v6);
      return result;
    }
    v8 = v5 + 1;
    *((_WORD *)a2 + 8) = v8;
    if ( v8 >= v3 )
    {
      break;
    }
    a2[1] = *(unsigned __int16 **)&(*a2)[4 * v8 + 4];
  }
  return 3221226021LL;
}
