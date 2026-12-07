/*
 * XREFs of KeReleaseMutex
 * Callers:
 *     EtwDereferenceSpinLockCounters
 *     EtwpAcquireLoggerContext
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpCrimsonProvEnableCallback
 *     EtwpDisableTraceProviders
 *     EtwpEnableDisableUMGL
 *     EtwpGetPmcProfileSource
 *     EtwpGetTraceGuidInfo
 *     EtwpQueryTrace
 *     EtwpRealtimeConnect
 *     EtwpReleaseLoggerContext
 *     EtwpSampledProfileRunDown
 *     EtwpSetPmcProfileSource
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateGlobalGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwReferenceSpinLockCounters
 *     EtwSetPerformanceTraceInformation
 *     IoWMIAllocateInstanceIds
 *     IoWMIRegistrationControl
 *     IoWMISetNotificationCallback
 *     MmIsDriverSuspectForVerifier
 *     NtStartProfile
 *     NtStopProfile
 *     PdcReleaseRwLockExclusive2
 *     PnpDeviceEventWorker
 *     SPCallServerHandleCallbackPaintComplete
 *     SPCallServerHandleQueryPolicy
 *     sub_14070AB14
 *     sub_14070AECC
 *     sub_14097C338
 *     VfAddVerifierEntry
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverEnableVerifierForAll
 *     VfDriverRemoveDifVerification
 *     VfDriverUnlock
 *     VfSetVerifierInformation
 *     VfSetVerifierInformationEx
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectDriversGetVerifierInformation
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversRemove
 *     VfSuspectDriversUnloadCallback
 *     VfTargetDriversEnumerateCounters
 *     VfThunkAddDriverThunks
 *     VfThunkAddSpecialDriverThunks
 *     ViDriverReApplyVerifierForAll
 *     WmipAddDataSource
 *     WmipAddMofResource
 *     WmipDeleteMethod
 *     WmipDereferenceEvent
 *     WmipDeregisterDevice
 *     WmipDetermineInstanceBaseIndex
 *     WmipDisableCollectionForRemovedGuid
 *     WmipDisableCollectOrEvent
 *     WmipDSCleanup
 *     WmipEnableCollectionForNewGuid
 *     WmipEnableCollectOrEvent
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipFindGEByGuid
 *     WmipFindISinGEbyName
 *     WmipFindMRByNames
 *     WmipGetGuidObjectInstanceInfo
 *     WmipGetSysIds
 *     WmipIncludeStaticNames
 *     WmipIsQuerySetGuid
 *     WmipLegacyEtwCallback
 *     WmipLegacyEtwWorker
 *     WmipOpenBlock
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipProcessEvent
 *     WmipProcessLegacyEtwRegister
 *     WmipProcessLegacyEtwUnregister
 *     WmipQueryGuidInfo
 *     WmipQueueRegWork
 *     WmipRegisterDevice
 *     WmipRegistrationWorker
 *     WmipSendEnableDisableRequest
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 *     WmipUnreferenceEntry
 *     WmipUpdateDataSource
 *     WmipUpdateDeviceStackSize
 *     WmipWaitForCollectionEnabled
 * Callees:
 *     KeReleaseMutantEx
 */

LONG __stdcall KeReleaseMutex(PRKMUTEX Mutex, BOOLEAN Wait)
{
  char v2; // r8
  LONG v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v2 = 6;
  if ( !Wait )
  {
    v2 = 4;
  }
  KeReleaseMutantEx((ULONG_PTR)Mutex, 1LL, v2, &v4);
  return v4;
}
