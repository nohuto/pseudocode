/*
 * XREFs of PsGetServerSiloGlobals
 * Callers:
 *     CmpMountPreloadedHives
 *     CmpSetVersionData
 *     DbgkFlushErrorPort
 *     DbgkpGetServerSiloState
 *     DbgkpRemoveErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
 *     EtwpInitialize
 *     EtwpInitializeSiloState
 *     EtwpPreInitializeSiloState
 *     EtwpProcessEnumCallback
 *     EtwpTraceFileIo
 *     EtwpTraceFileName
 *     EtwpTraceImageUnload
 *     EtwpTraceIo
 *     EtwpUpdateGlobalGroupMasks
 *     EtwTraceReadyThread
 *     EtwTraceSiloKernelEvent
 *     EtwTraceSiloTimedEvent
 *     EtwTraceThreadSchedulingGroupRundown
 *     ExpCenturyDpcRoutine
 *     ExpNextYearDpcRoutine
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneCleanupSiloState
 *     ExpTimeZoneDpcRoutine
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfGenerateStateName
 *     ExpWnfResolveScopeInstance
 *     ExShutdownSystem
 *     IopCheckSessionDeviceAccess
 *     MmMapApiSetView
 *     NtQueryInformationJobObject
 *     NtSetInformationThread
 *     ObClearProcessDeviceMap
 *     ObDereferenceDeviceMap
 *     ObInitServerSilo
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpSetDeviceMap
 *     ObQueryDeviceMapInformation
 *     ObShutdownSystem
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 *     PsBootPhaseComplete
 *     PsGetServerSiloActiveConsoleId
 *     PspBeginServerSiloShutdown
 *     PspCaptureUserProcessParameters
 *     PspCatchCriticalBreak
 *     PspCompleteServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     PspDeleteExternalServerSiloState
 *     PspFreezeProcessWorker
 *     PspInitializeServerSiloDeferred
 *     PspInitializeSessionGlobals
 *     PspInitPhase2
 *     PspJobClose
 *     PspSetupUserProcessAddressSpace
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     PspTerminateSiloSubsystemProcesses
 *     PsSessionCreate
 *     PsShutdownSystem
 *     RtlGetCurrentServiceSessionId
 *     RtlGetHostNtSystemRoot
 *     SeInitServerSilo
 *     SepIsMinTCB
 *     SepIsNgenImage
 *     SepIsSystemAppTCB
 *     SepRmCommandServerThread
 *     SepRmDispatchDataToLsa
 *     SepRmLsaConnectRequest
 *     SessionIsInteractive
 *     sub_14066092C
 * Callees:
 *     <none>
 */

void *__fastcall PsGetServerSiloGlobals(__int64 a1)
{
  if ( a1 )
  {
    return *(void **)(a1 + 1504);
  }
  else
  {
    return &PspHostSiloGlobals;
  }
}
