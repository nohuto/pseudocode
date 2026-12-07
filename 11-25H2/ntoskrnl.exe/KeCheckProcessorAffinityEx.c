/*
 * XREFs of KeCheckProcessorAffinityEx
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     Amd64EnableMonitoring
 *     Amd64RemoveProfileSource
 *     EmonEnableMonitoringEnhanced
 *     EmonEnableMonitoringOriginal
 *     EmonRemoveProfileSourceEnhanced
 *     EmonRemoveProfileSourceOriginal
 *     KeUpdateProcessorRestrictionsEx
 *     KiCheckKeepAlive
 *     KiComputeThreadAffinity
 *     KiForwardTick
 *     KiGetNextClockOwner
 *     KiGetNextTimerExpirationDueTime
 *     KiProcessProfileList
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetCacheInformationAmd
 *     KiStartProfileTarget
 *     KiStopProfileTarget
 *     KiUpdateGlobalCpuSetConfiguration
 *     PnpReplacePartitionUnit
 *     PopReadLegacySimulatedArchitecturalClasses
 *     PpmExitCoordinatedIdle
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkReportForceParkChange
 *     PpmParkReportParkedCore
 *     PpmParkReportSoftParkChange
 *     PpmRegisterPerfStates
 *     PpmTestAndLockProcessor
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     <none>
 */

__int64 __fastcall KeCheckProcessorAffinityEx(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rdx

  v3 = *((_DWORD *)KiGlobalState + a2);
  v4 = v3 >> 6;
  if ( (unsigned int)v4 >= *a1 )
  {
    return 0LL;
  }
  else
  {
    return (*(_QWORD *)&a1[4 * v4 + 4] >> (v3 & 0x3F)) & 1LL;
  }
}
