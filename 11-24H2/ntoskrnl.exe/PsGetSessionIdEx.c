/*
 * XREFs of PsGetSessionIdEx
 * Callers:
 *     AlpcpPortQueryServerSessionInfo
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoParseKey
 *     DbgkpLkmdFireCallbacks
 *     DbgkpSendErrorMessage
 *     EtwpBuildProcessEvent
 *     EtwTracePool
 *     KeReleaseMutantEx
 *     KeRemoveSystemServiceTable
 *     MiCfgMarkValidEntries
 *     MiCloneImageVad
 *     MiCreateSectionCommon
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiFillMapFileInfo
 *     MiGetProtoPteAddress
 *     MiMakePerSessionProtoPte
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiOpenHotPatchFile
 *     MiPfPrepareReadList
 *     MiQueryAddressState
 *     MiRelocateImage
 *     MiRelocateImageAgain
 *     MmCreateSectionEx
 *     MmCreateSpecialImageSection
 *     NtPowerInformation
 *     NtSetSystemInformation
 *     NtSetThreadExecutionState
 *     PfpPrivSourceEnum
 *     PfpQueryGpuUtilization
 *     PoGetRequester
 *     PopGetSessionId
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopPowerInformationInternal
 *     PopPowerRequestCreateCommon
 *     PopSetDisplayStatus
 *     PsApplyDeepFreezeOptimizations
 *     PspAllocateProcess
 *     PspPostFreezeOperationWorker
 *     PspSetProcessTimerDelayForWin32
 *     PsQueryCpuQuotaInformation
 *     PsRegisterSyscallProviderServiceTableMetadata
 *     PsRemoveDeepFreezeOptimizations
 *     SeExchangePrimaryToken
 *     TtmCleanupCurrentSession
 *     TtmiAcquireCurrentSession
 *     TtmiLogCalloutStart
 *     TtmiLogCalloutStop
 *     TtmiLogCalloutWatchdogCrashSkipped
 *     TtmiLogCleanupCurrentSessionStart
 *     TtmiLogCleanupCurrentSessionStop
 *     TtmiLogDeviceArrivalNotified
 *     TtmiLogDeviceArrivedTerminalEvent
 *     TtmiLogDeviceAssignedTerminalEvent
 *     TtmiLogDeviceDepartedTerminalEvent
 *     TtmiLogDeviceDepartureNotified
 *     TtmiLogDeviceEnumeratedTerminalEvent
 *     TtmiLogDeviceFromTerminalRemoved
 *     TtmiLogDeviceInputNotified
 *     TtmiLogDeviceSetInputWakeCapability
 *     TtmiLogDeviceToTerminalAssigned
 *     TtmiLogDispatchApiStart
 *     TtmiLogDispatchApiStop
 *     TtmiLogDisplayPowerRequestSet
 *     TtmiLogEnterProximity
 *     TtmiLogError
 *     TtmiLogExitProximity
 *     TtmiLogInactivityTimerReset
 *     TtmiLogInactivityTimoutUpdate
 *     TtmiLogInitCurrentSessionStart
 *     TtmiLogInitCurrentSessionStop
 *     TtmiLogInitiateModernStandbyTransitionStart
 *     TtmiLogInitiateModernStandbyTransitionStop
 *     TtmiLogProximityBlockedRequest
 *     TtmiLogProximityPowerPress
 *     TtmiLogQueueCreated
 *     TtmiLogSessionActivate
 *     TtmiLogSessionDeactivate
 *     TtmiLogSessionDeviceAssignmentPolicySet
 *     TtmiLogSessionPowerControlStart
 *     TtmiLogSessionPowerControlStop
 *     TtmiLogSessionPowerStateChange
 *     TtmiLogTerminalCreated
 *     TtmiLogTerminalDisplayStateChangedEvent
 *     TtmiLogTerminalOffRequest
 *     TtmiLogTerminalOnRequest
 *     TtmiLogTerminalStateMachine
 *     TtmInitCurrentSession
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSessionIdEx(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 744);
  if ( !v1 || (*(_DWORD *)(a1 + 1532) & 0x1000) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *(unsigned int *)(v1 + 8);
  }
}
