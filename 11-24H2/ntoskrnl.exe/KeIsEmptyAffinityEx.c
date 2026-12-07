/*
 * XREFs of KeIsEmptyAffinityEx
 * Callers:
 *     EmonReleaseProfileResourcesInternal
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     HalRequestClockInterrupt
 *     KeBugCheck2
 *     KeDeleteCpuPartition
 *     KeRemoveQueueDpcEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetUserAffinityThread
 *     KeStartThread
 *     KiChooseTargetProcessor
 *     KiComputeCpuSetAffinity
 *     KiComputeHeteroSet
 *     KiConfigureCpuSetSchedulingInformation
 *     KiForwardTick
 *     KiGetNextTimerExpirationDueTime
 *     KiIntRedirectQueueRequestOnProcessor
 *     KiIpiEnlightenedGuestPriorityKick
 *     KiIpiSendRequest
 *     KiPrepareUpdateCoresHeteroMask
 *     KiProcessThreadWaitList
 *     KiSendClockInterruptToTargetProcessor
 *     KiStopProfileTarget
 *     MmOutSwapProcess
 *     NtSetInformationJobObject
 *     PnpReplacePartitionUnit
 *     PoInitiateProcessorWake
 *     PpmHeteroComputeRelativePerformance
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleExecuteTransition
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkParkingAvailable
 *     PpmParkRegisterParkingEx
 *     PpmRegisterPerfStates
 *     PsInitializeBootCpuPartitions
 *     PspCopyNodeRelativeMaskToAffinityEx
 *     PspSetEffectiveJobLimits
 *     PspSetProcessAffinityUpdateMode
 *     RtlUpdateSwapReference
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsEmptyAffinityEx(unsigned __int16 *a1)
{
  unsigned __int16 i; // ax

  for ( i = 0; ; ++i )
  {
    if ( i >= *a1 )
    {
      return 1LL;
    }
    if ( *(_QWORD *)&a1[4 * i + 4] )
    {
      break;
    }
  }
  return 0LL;
}
