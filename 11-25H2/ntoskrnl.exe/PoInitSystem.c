/*
 * XREFs of PoInitSystem
 * Callers:
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EmClientQueryRuleState
 *     EmpProviderRegister
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializeResourceLite2
 *     Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline
 *     HalGetInterruptTargetInformation
 *     HalReportResourceUsage
 *     HviIsAnyHypervisorPresent
 *     IoAddTriageDumpDataBlock
 *     KeQueryPerformanceCounter
 *     KeRegisterProcessorChangeCallback
 *     memset_0
 *     PoFxInitPowerManagement
 *     PoFxRegisterDebugger
 *     PoFxSendSystemLatencyUpdate
 *     PopAcquirePolicyLock
 *     PopBatteryInit
 *     PopBatteryInitPhaseTwo
 *     PopBatteryQueueWork
 *     PopCheckAndClearBootError
 *     PopCheckPowerSourceAfterRtcWakeInitialize
 *     PopCheckShutdownMarker
 *     PopCheckSkipTick
 *     PopCoalescingInitialize
 *     PopComputeCounterShifts
 *     PopCreateIdlePhaseWatchdog
 *     PopCreateTimebrokerServiceSid
 *     PopDeepSleepInitialize
 *     PopDefaultPolicy
 *     PopDetectSimulatedHeteroProcessors
 *     PopDiagInitialize
 *     PopDiagTraceAbnormalReset
 *     PopDiagTraceSkipTick
 *     PopDripsWatchdogInitialize
 *     PopEsInit
 *     PopEtInit
 *     PopEvaluateInputSuppressionRequired
 *     PopFanReportBootStartDevices
 *     PopHiberEvaluateSkippingMemoryMapValidation
 *     PopIdleInitAoAcDozeS4Timer
 *     PopIdleWakeInitialize
 *     PopInitDripsWakeAccounting
 *     PopInitializeAdpm
 *     PopInitializeDirectedDrips
 *     PopInitializeHeteroProcessors
 *     PopInitializeHighPerfPowerRequest
 *     PopInitializeIrpWorkers
 *     PopInitializePowerButtonHold
 *     PopInitializePowerPolicySimulate
 *     PopInitializePowerSettingCallbacks
 *     PopInitializePowerSettings
 *     PopInitializeSystemIdleDetection
 *     PopInitializeWin32kActivator
 *     PopInitializeWorkItem
 *     PopInitilizeAcDcSettings
 *     PopInitShutdownList
 *     PopInitVideoWnfState
 *     PopLidReliabilityInit
 *     PopLogSleepDisabled
 *     PopModernStandbyNotificationInit
 *     PopNetInitialize
 *     PopPdcCsCheckSystemVolumeDevice
 *     PopPowerAggregatorInitialize
 *     PopPowerButtonSuppressionInit
 *     PopPowerRequestInitialize
 *     PopReadErrataForIncorrectLidNotification
 *     PopReadErrataSkipMemoryOverwriteRequestControlLockAction
 *     PopRecorderInit
 *     PopRecordFirmwareResetReason
 *     PopReleasePolicyLock
 *     PopResetActionDefaults
 *     PopResetCurrentPolicies
 *     PopSendFanNoiseChangeWnf
 *     PopSetupAirplaneModeNotification
 *     PopSetupAudioEventNotification
 *     PopSetupBluetoothChargingNotification
 *     PopSetupFullScrenVideoNotification
 *     PopSetupHighPerfPowerRequest
 *     PopSetupKsrCallbacks
 *     PopSetupMixedRealitytNotification
 *     PopSetupMobileHotspotNotification
 *     PopSetupSprActiveSessionChangeNotification
 *     PopSetupUsb4DisplayPresenceNotification
 *     PopSetupUserPresencePredictionNotification
 *     PopSleepstudyInitialize
 *     PopSmartSuspendInit
 *     PopThermalHandlePreviousShutdown
 *     PopThermalInit
 *     PopTriggerDiagTraceAoAcCapability
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateUpgradeInProgress
 *     PopUserShutdownScenarioInitialize
 *     PopWatchdogInit
 *     PpmAcquireLock
 *     PpmCheckInit
 *     PpmCheckInitProcessors
 *     PpmEnableWmiInterface
 *     PpmEventInitialize
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmIdleRegisterDefaultStates
 *     PpmInitCoreParkingPolicy
 *     PpmInitHeteroPolicy
 *     PpmInitIdlePolicy
 *     PpmInitIllegalThrottleLogging
 *     PpmInitPolicyConfiguration
 *     PpmParkInitialize
 *     PpmPerfInitialize
 *     PpmReleaseLock
 *     SshInitialize
 *     TtmInit
 *     ZwUpdateWnfStateData
 */

bool __fastcall PoInitSystem(int a1, __int64 a2)
{
  int TimebrokerServiceSid; // eax
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rdx
  int v18; // r8d
  int v19; // esi
  unsigned __int8 v20; // r14
  int v21; // eax
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rdx
  int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int128 v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  int v31; // [rsp+58h] [rbp-8h]
  int v32; // [rsp+A0h] [rbp+40h] BYREF
  int Buffer; // [rsp+B0h] [rbp+50h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp+58h] BYREF

  PopOsInitPhase = a1;
  PerformanceFrequency.QuadPart = 0LL;
  v30 = 0LL;
  v31 = 0;
  v29 = 0LL;
  if ( !a1 )
  {
    KeQueryPerformanceCounter(&PerformanceFrequency);
    PopQpcFrequency = PerformanceFrequency.QuadPart;
    PopComputeCounterShifts(
      PerformanceFrequency.QuadPart,
      &PpmPerformanceDistributionShift,
      &PpmPerformanceCounterShift);
    PopComputeCounterShifts(0x989680uLL, &PpmHvPerformanceDistributionShift, &PpmHvPerformanceCounterShift);
    PopCsResiliencyStatsLock = 0LL;
    PopSleepstudyInitialize(0);
    TimebrokerServiceSid = PopPowerAggregatorInitialize(0);
    if ( TimebrokerServiceSid >= 0 )
    {
      PopIdleLoopExecuted.Header.WaitListHead.Blink = &PopIdleLoopExecuted.Header.WaitListHead;
      PopIdleLoopExecuted.Header.WaitListHead.Flink = &PopIdleLoopExecuted.Header.WaitListHead;
      qword_140F0CCA8 = (__int64)&PopIrpList;
      PopIrpList = (__int64)&PopIrpList;
      qword_140F0CC88 = (__int64)&PopInrushIrpList;
      PopInrushIrpList = (__int64)&PopInrushIrpList;
      qword_140F09BA8 = 0LL;
      PopPowerEventLock = 0LL;
      qword_140F09888 = 0LL;
      PopSystemIdleLock = 0LL;
      qword_140F0E428 = 0LL;
      PopCoalRegistrationListLock = 0LL;
      LOWORD(PopIdleLoopExecuted.Header.Lock) = 0;
      PopIdleLoopExecuted.Header.Size = 6;
      PopIdleLoopExecuted.Header.SignalState = 0;
      PopDeepSleepDisengageReasonLock = 0LL;
      PopIrpLock = 0LL;
      ExInitializeNPagedLookasideListInternal((__int64)&PopIrpDataLookaside, 0LL, 0LL, 512, 312, 1917415248, 0, 0);
      PopShutdownNotificationCallbackLock = 0LL;
      qword_140F09778 = (__int64)&PopShutdownNotificationCallbackList;
      PopShutdownNotificationCallbackList = &PopShutdownNotificationCallbackList;
      memset_0(PopStateTransitonBlameStack, 0, 0xC18uLL);
      dword_140F0E1E0 = -1;
      PopDevicePowerTransitionInProgressWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopDevicePowerTransitionInProgressWorker;
      PopPendingPowerTransitionLock = 0LL;
      BootStatDisableFlush = (qword_140EFF318 & 4) != 0;
      PopDevicePowerTransitionInProgressWorkItem.Parameter = 0LL;
      xmmword_140F0E1E8 = 0LL;
      PopBsdFlushInactiveEvent.Header.WaitListHead.Blink = &PopBsdFlushInactiveEvent.Header.WaitListHead;
      PopBsdFlushInactiveEvent.Header.WaitListHead.Flink = &PopBsdFlushInactiveEvent.Header.WaitListHead;
      *(_QWORD *)&xmmword_140F0E1E8 = 0LL;
      PopDevicePowerTransitionInProgressWorkItem.List.Flink = 0LL;
      BootStatFileHandle = 0LL;
      BootStatFileHandleAcquired = 0;
      BootStatKeepHandleOpen = 0;
      BootStatDataCache = 0LL;
      PopBsdSkipLogging = 0;
      qword_140F0F688 = 0LL;
      PopBsdUpdateLock = 0LL;
      LOWORD(PopBsdFlushInactiveEvent.Header.Lock) = 1;
      PopBsdFlushInactiveEvent.Header.Size = 6;
      PopBsdFlushInactiveEvent.Header.SignalState = 1;
      PopInitializeWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem, (__int64)PopSetUserShutdownMarkerWorker, 0LL);
      PopInitializeWorkItem((__int64)&PopClearUserShutdownMarkerWorkItem, (__int64)PopClearUserShutdownMarkerWorker, v4);
      PopInitializeWorkItem((__int64)&PopBsdFlushWorkItem, (__int64)PopBsdFlushWorker, v5);
      PopInitializeWorkItem((__int64)&PopBsdUpdateWorkItem, (__int64)PopBsdUpdateWorker, v6);
      PopWdiCurrentScenarioInstanceId = 0LL;
      PopWdiCurrentScenario = (__int64)&CPER_EMPTY_GUID;
      PopInitializeWorkItem((__int64)&PopExternalMonitorUpdatedWorkItem, (__int64)PopExternalMonitorUpdatedWorker, v7);
      PopInitializeWorkItem(
        (__int64)&PopUsb4DisplayPresenceUpdatedWorkItem,
        (__int64)PopUsb4DisplayPresenceUpdatedWorker,
        v8);
      PopInitializeWorkItem((__int64)&PopRecordLidStateWorkItem, (__int64)PopRecordLidStateWorker, v9);
      qword_140F096E8 = 0LL;
      qword_140F0F4A8 = (__int64)&PopTransitionCheckpoints;
      PopTransitionCheckpoints = &PopTransitionCheckpoints;
      PopInputSuppressionLock = 0LL;
      qword_140F096D8 = 0LL;
      PopPowerButtonSuppressionLock = 0LL;
      qword_140F0F498 = 0LL;
      PopTransitionCheckpointLock = 0LL;
      PopMonitorOffDueToSleep = 0;
      PpmCheckInit();
      TimebrokerServiceSid = PopInitializeIrpWorkers();
      if ( TimebrokerServiceSid >= 0 )
      {
        PopIrpSerialLock = 0LL;
        qword_140F0CD98 = (__int64)&qword_140F0CD90;
        qword_140F0CD90 = (__int64)&qword_140F0CD90;
        qword_140F0CD68 = (__int64)&PopIrpSerialList;
        PopIrpSerialList = (__int64)&PopIrpSerialList;
        qword_140F0CD78 = (__int64)&PopRequestedIrps;
        PopRequestedIrps = (__int64)&PopRequestedIrps;
        PopTransitionLock.Header.WaitListHead.Blink = &PopTransitionLock.Header.WaitListHead;
        PopTransitionLock.Header.WaitListHead.Flink = &PopTransitionLock.Header.WaitListHead;
        qword_140F0CD48 = (__int64)&PowerStateDisableReasonListHead;
        PowerStateDisableReasonListHead = (__int64)&PowerStateDisableReasonListHead;
        PopDisableSleepMutex.Event.Header.WaitListHead.Blink = &PopDisableSleepMutex.Event.Header.WaitListHead;
        PopDisableSleepMutex.Event.Header.WaitListHead.Flink = &PopDisableSleepMutex.Event.Header.WaitListHead;
        qword_140F0EC58 = (__int64)&PopDisableSleepList;
        PopDisableSleepList = (__int64)&PopDisableSleepList;
        qword_140F0CDC8 = 0LL;
        PpmIdlePolicyLock = 0LL;
        PpmIdleVetoLock = 0LL;
        PpmParkStateLock = 0LL;
        qword_140E28048 = 0LL;
        word_140F0CD88 = 1;
        byte_140F0CD8A = 6;
        dword_140F0CD8C = 1;
        PopWorkerLock = 0LL;
        LOWORD(PopTransitionLock.Header.Lock) = 1;
        PopTransitionLock.Header.Size = 6;
        PopTransitionLock.Header.SignalState = 1;
        PopDisableSleepMutex.Count = 1;
        PopDisableSleepMutex.Owner = 0LL;
        PopDisableSleepMutex.Contention = 0;
        LOWORD(PopDisableSleepMutex.Event.Header.Lock) = 1;
        PopDisableSleepMutex.Event.Header.Size = 6;
        PopDisableSleepMutex.Event.Header.SignalState = 0;
        PopInitShutdownList();
        v10 = PopIdleScanInterval;
        qword_140F0CD38 = (__int64)&PopIdleDetectList;
        PopIdleDetectList = (__int64)&PopIdleDetectList;
        PopDopeGlobalLock = 0LL;
        if ( PopIdleScanInterval )
        {
          if ( PopIdleScanInterval == -1 )
          {
            v10 = 30;
            PopIdleScanInterval = 30;
          }
          else if ( (unsigned int)PopIdleScanInterval > 0x12C )
          {
            v10 = 300;
            PopIdleScanInterval = 300;
          }
          PopIdleBackgroundIgnoreCount = (v10 + 59) / v10;
          PopBackgroundTaskIgnoreCount = (v10 + 179) / v10;
        }
        PopWorkerSpinLock = 0LL;
        PopPolicyWorker.WorkerRoutine = (void (__fastcall *)(void *))PopPolicyWorkerThread;
        PopPolicyWorker.List.Flink = 0LL;
        PopPolicyWorker.Parameter = (void *)0x80000000LL;
        PopWorkerStatus = -1;
        ExInitializeResourceLite2(&PopPolicyLock, -1);
        PopAwaymodeLock = 0LL;
        PopVolumeLock.Event.Header.WaitListHead.Blink = &PopVolumeLock.Event.Header.WaitListHead;
        PopVolumeLock.Event.Header.WaitListHead.Flink = &PopVolumeLock.Event.Header.WaitListHead;
        PopVolumeLock.Count = 1;
        PopPowerSettingCallbackReturned.Header.WaitListHead.Blink = &PopPowerSettingCallbackReturned.Header.WaitListHead;
        PopPowerSettingCallbackReturned.Header.WaitListHead.Flink = &PopPowerSettingCallbackReturned.Header.WaitListHead;
        qword_140F0CFA8 = (__int64)&PopVolumeDevices;
        PopVolumeDevices = (__int64)&PopVolumeDevices;
        qword_140F0CF88 = (__int64)&PopSwitches;
        PopSwitches = (__int64)&PopSwitches;
        qword_140F0CF98 = (__int64)&PopFans;
        PopFans = (__int64)&PopFans;
        PopVolumeLock.Owner = 0LL;
        PopVolumeLock.Contention = 0;
        LOWORD(PopVolumeLock.Event.Header.Lock) = 1;
        PopVolumeLock.Event.Header.Size = 6;
        PopVolumeLock.Event.Header.SignalState = 0;
        LOWORD(PopPowerSettingCallbackReturned.Header.Lock) = 0;
        PopPowerSettingCallbackReturned.Header.Size = 6;
        PopPowerSettingCallbackReturned.Header.SignalState = 0;
        qword_140F0CF78 = (__int64)&PopThermal;
        PopThermal = &PopThermal;
        PopWaitingForTransitionLock = 0;
        qword_140F0BDE8 = 0LL;
        PopUnlockAfterSleepLock = 0LL;
        IoAddTriageDumpDataBlock((__int64)&PopThermal, (PVOID)0x10);
        qword_140F0CF68 = (__int64)&PopActionWaiters;
        PopActionWaiters = (__int64)&PopActionWaiters;
        PopResetActionDefaults();
        PopPolicy = dword_140F0CDE4;
        PopDefaultPolicy(dword_140F0CDE4);
        LODWORD(PopAdminPolicy) = 2;
        *(_QWORD *)((char *)&PopAdminPolicy + 4) = 5LL;
        HIDWORD(PopAdminPolicy) = -1;
        qword_140F0CF50 = 0xFFFFFFFF00000000uLL;
        PopFullWake = 1;
        if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() )
        {
          PopSstNotificationHandlerListLock = 0LL;
          qword_140F0E398 = (__int64)&PopSstNotificationHandlerList;
          PopSstNotificationHandlerList = &PopSstNotificationHandlerList;
        }
        PopCoolingMode = 0;
        dword_140E28040 = -1;
        dword_140E28044 = 2;
        PpmInitPolicyConfiguration(v12, v11, v13);
        PpmInitIdlePolicy();
        PpmPerfInitialize();
        PpmInitCoreParkingPolicy();
        PpmInitHeteroPolicy();
        PpmIdleRegisterDefaultStates();
        PopDeepSleepInitialize(0);
        PopInitializePowerSettings();
        PopInitilizeAcDcSettings();
        qword_140F0C008 = 0LL;
        PopPolicyDeviceLock = 0LL;
        PopBatteryInit();
        PopThermalInit();
        *(_QWORD *)&PpmWmiIdleAccountingTimer.Header.Lock = 8LL;
        qword_140F0C148 = (__int64)&PopCoolingExtensionList;
        PopCoolingExtensionList = (__int64)&PopCoolingExtensionList;
        qword_140F0C158 = (__int64)&PopPowerLimitExtensionList;
        PopPowerLimitExtensionList = (__int64)&PopPowerLimitExtensionList;
        qword_140F0D0E8 = (__int64)PopShutdownHandler;
        qword_140F0E338 = (__int64)&PopWakeInfoList;
        PopWakeInfoList = (__int64)&PopWakeInfoList;
        PopWakeSourceAvailable.Header.WaitListHead.Blink = &PopWakeSourceAvailable.Header.WaitListHead;
        PopWakeSourceAvailable.Header.WaitListHead.Flink = &PopWakeSourceAvailable.Header.WaitListHead;
        qword_140F0E2E8 = (__int64)&PopWakeSourceWorkList;
        PopWakeSourceWorkList = &PopWakeSourceWorkList;
        PpmWmiIdleAccountingTimer.Header.WaitListHead.Blink = &PpmWmiIdleAccountingTimer.Header.WaitListHead;
        PpmWmiIdleAccountingTimer.Header.WaitListHead.Flink = &PpmWmiIdleAccountingTimer.Header.WaitListHead;
        qword_140F091B8 = (__int64)PpmWmiIdleAccountingProcedure;
        PopUserPresentWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopUserPresentSetWorker;
        qword_140E678C0 = (__int64)&qword_140E678B8;
        qword_140E678B8 = (__int64)&qword_140E678B8;
        PopAwayModeUserPresenceTimer = 8LL;
        PopUserPresentCompletedEvent.Header.WaitListHead.Blink = &PopUserPresentCompletedEvent.Header.WaitListHead;
        PopUserPresentCompletedEvent.Header.WaitListHead.Flink = &PopUserPresentCompletedEvent.Header.WaitListHead;
        qword_140F0C138 = 0LL;
        PopCoolingExtensionLock = 0LL;
        qword_140F0C168 = 0LL;
        PopPowerLimitExtensionLock = 0LL;
        dword_140F0D0E0 = 4;
        byte_140F0D0E4 = 0;
        PopWakeInfoCount = 0;
        PopCurrentWakeInfo = 0LL;
        PopWakeSourceLock = 0LL;
        LOWORD(PopWakeSourceAvailable.Header.Lock) = 0;
        PopWakeSourceAvailable.Header.Size = 6;
        PopWakeSourceAvailable.Header.SignalState = 1;
        PopWakeSourceWorkState = 0;
        PpmWmiIdleAccountingTimer.DueTime.QuadPart = 0LL;
        PpmWmiIdleAccountingTimer.Period = 0;
        PpmWmiIdleAccountingTimer.Processor = 0;
        PpmWmiIdleAccountingDpc = 275;
        qword_140F091C0 = 0LL;
        qword_140F091D8 = 0LL;
        qword_140F091B0 = 0LL;
        PopUserPresentLock = 0LL;
        PopUserPresentWorkItem.Parameter = 0LL;
        PopUserPresentWorkItem.List.Flink = 0LL;
        qword_140E678C8 = 0LL;
        dword_140E678EC = 0;
        word_140E678E8 = 0;
        LOWORD(PopUserPresentCompletedEvent.Header.Lock) = 1;
        PopUserPresentCompletedEvent.Header.Size = 6;
        PopUserPresentCompletedEvent.Header.SignalState = 0;
        PopSmartSuspendInit();
        word_140F0E868 = 1;
        qword_140F0E878 = (__int64)&qword_140F0E870;
        qword_140F0E870 = (__int64)&qword_140F0E870;
        byte_140F0E86A = 6;
        dword_140F0E86C = 1;
        PoFxInitPowerManagement();
        dword_140F0CEEC = 0;
        qword_140F0CEF0 = 100LL;
        qword_140F0CEF8 = 100LL;
        dword_140F0CF00 = 100;
        PopNetInitialize(0);
        PopInitializePowerButtonHold(0);
        qword_140F08718 = 0LL;
        PopSleepReliabilityDiagLock = 0LL;
        PopRecorderInit();
        PopRecordFirmwareResetReason(a2);
        TimebrokerServiceSid = PopCreateTimebrokerServiceSid();
        if ( TimebrokerServiceSid >= 0 )
        {
          PopInitializeDirectedDrips(0);
          SshInitialize(0);
LABEL_67:
          TimebrokerServiceSid = 0;
          return TimebrokerServiceSid >= 0;
        }
      }
    }
    return TimebrokerServiceSid >= 0;
  }
  if ( a1 == 1 )
  {
    if ( HviIsAnyHypervisorPresent() )
    {
      PpmExitLatencyCheckEnabled = 0;
      PpmExitLatencySamplingPercentage = 0;
    }
    qword_140F0C018 = 0LL;
    PopFanLock = 0LL;
    dword_140F0C0AC = 0;
    PopSendFanNoiseChangeWnf(0);
    if ( (unsigned int)PopAggressiveStandbyActionsRegValue < 0x10 )
    {
      PopAggressiveStandbyEnabledActions = PopAggressiveStandbyActionsRegValue;
    }
    qword_140F0D550 = 0LL;
    qword_140F0D558 = 0LL;
    qword_140F0D548 = 0LL;
    PopSuspendResumeNotification = 0LL;
    SshInitialize(1);
    PopUmpoInitializeChannel();
    PopUmpoInitializeMonitorChannel();
    PopPdcDeviceListLock = 0LL;
    PopDelayedPdcRegistrationWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopDelayedPdcRegistrationWorker;
    PopDelayedPdcRegistrationWorkItem.Parameter = 0LL;
    PopDelayedPdcRegistrationWorkItem.List.Flink = 0LL;
    PopEsInit(1);
    PopInitializePowerSettingCallbacks();
    TimebrokerServiceSid = PopEtInit();
    if ( TimebrokerServiceSid >= 0 )
    {
      TimebrokerServiceSid = PopPowerRequestInitialize();
      if ( TimebrokerServiceSid >= 0 )
      {
        TimebrokerServiceSid = PopPowerAggregatorInitialize(1);
        if ( TimebrokerServiceSid >= 0 )
        {
          TimebrokerServiceSid = PopInitializeHighPerfPowerRequest();
          if ( TimebrokerServiceSid >= 0 )
          {
            PopCheckPowerSourceAfterRtcWakeInitialize();
            PopWatchdogInit();
            PopInitializePowerButtonHold(1);
            PopInitDripsWakeAccounting();
            TimebrokerServiceSid = EmpProviderRegister(
                                     0LL,
                                     (__int64)&PopEmEntry,
                                     1u,
                                     (__int64)&PopEmCallback,
                                     2u,
                                     &PerformanceFrequency);
            if ( TimebrokerServiceSid >= 0 )
            {
              v32 = 1;
              PopErrataDisablePrimaryDeviceFastResume = 0;
              EmClientQueryRuleState(&GUID_EM_RULE_DISABLE_DEVICE_FAST_RESUME, &v32);
              if ( v32 == 2 )
              {
                PopErrataDisablePrimaryDeviceFastResume = 1;
              }
              PopDetectSimulatedHeteroProcessors();
              PpmHeteroHgsDetectContainmentPresence(0LL, 0);
              goto LABEL_67;
            }
          }
        }
      }
    }
    return TimebrokerServiceSid >= 0;
  }
  if ( a1 != 2 )
  {
    if ( a1 != 3 )
    {
      goto LABEL_67;
    }
    TimebrokerServiceSid = PopDiagInitialize();
    if ( TimebrokerServiceSid < 0 )
    {
      return TimebrokerServiceSid >= 0;
    }
    SshInitialize(3);
    PopSleepstudyInitialize(3);
    PopTriggerDiagTraceAoAcCapability(PopPlatformAoAcCapabilityInitialized != 0 ? PopPlatformAoAc : 0);
    PopFanReportBootStartDevices();
    PopInitializeWin32kActivator();
    PopModernStandbyNotificationInit();
    PopPowerAggregatorInitialize(3);
    TimebrokerServiceSid = PopUserShutdownScenarioInitialize();
    if ( TimebrokerServiceSid < 0 )
    {
      return TimebrokerServiceSid >= 0;
    }
    v19 = 2;
    v20 = 1;
    if ( PopSkipTickPolicy )
    {
      if ( PopSkipTickPolicy != 1 )
      {
        v19 = 0;
        v21 = 0;
LABEL_44:
        PoSkipTickMode = v21;
        PopDiagTraceSkipTick(v19 == 2, v20);
        goto LABEL_45;
      }
      v20 = 0;
      if ( (int)HalGetInterruptTargetInformation(2, 0, (__int64)&v29) >= 0 )
      {
        PopApicMode = HIDWORD(v30);
        if ( HIDWORD(v30) == 3 )
        {
          PopApicClusterSize = v31;
          PoSkipTickMaxOpportunisticProcessors = 8;
        }
        PoSkipTickMode = !PopCheckSkipTick();
LABEL_45:
        PpmInitIllegalThrottleLogging();
        PopCheckShutdownMarker(a2);
        PopCheckAndClearBootError();
        if ( (unsigned __int8)guard_dispatch_icall_no_overrides(v22)
          || (unsigned int)(PoOffCrashConfigTable - 1) <= 2 && DWORD1(PoOffCrashConfigTable) )
        {
          PopDiagTraceAbnormalReset(SDWORD1(PoOffCrashConfigTable));
        }
        PopIdleWakeInitialize();
        PopAcquirePolicyLock();
        PopUpdateUpgradeInProgress(0LL);
        if ( InitIsWinPEMode )
        {
          PopLogSleepDisabled(16, 15, 0LL, 0LL);
        }
        if ( byte_140F0D154 )
        {
          PopLogSleepDisabled(17, 7, 0LL, 0LL);
        }
        v23 = 0;
        if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 2648LL) & 8) != 0 )
        {
          PopSecureLaunched = 1;
          v23 = 4;
        }
        if ( (HvlpFlags & 2) != 0 || !VslVsmEnabled )
        {
          if ( !v23 )
          {
LABEL_60:
            PopDeepSleepInitialize(3);
            PopInitializePowerPolicySimulate();
            if ( (PopSimulate & 1) != 0 )
            {
              byte_140F0D15E = 1;
              *(_QWORD *)&xmmword_140F0D160 = 0x19000000064LL;
              *((_QWORD *)&xmmword_140F0D160 + 1) = 0xFFFF0000000ALL;
              LODWORD(qword_140F0D180) = 4;
              dword_140F0D188 = 2;
            }
            if ( (PopSimulate & 2) != 0 )
            {
              PopCapabilities = 16843009;
              word_140F0D144 = 257;
              byte_140F0D146 = 1;
              unk_140F0D151 = 257;
            }
            PopResetCurrentPolicies();
            PopInitializeAdpm();
            PopEsInit(3);
            PopInitilizeAcDcSettings();
            Buffer = 1;
            PopUpdateConsoleDisplayState(1LL);
            ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
            PopNetInitialize(3);
            PopReleasePolicyLock();
            PopIdleInitAoAcDozeS4Timer();
            PopCreateIdlePhaseWatchdog();
            PopInitializeSystemIdleDetection();
            PopHiberResumeXhciHandoffSkip = (*(_DWORD *)(*(_QWORD *)(a2 + 240) + 132LL) & 0x10000000) != 0;
            PopSetupHighPerfPowerRequest((unsigned __int8)PopHiberResumeXhciHandoffSkip, v24, v25);
            PpmEnableWmiInterface();
            v26 = *(_QWORD *)(a2 + 240);
            if ( (*(_DWORD *)(v26 + 2648) & 0x8000LL) != 0 )
            {
              PopFasr = 1;
            }
            BootAppSvnInfo = *(_OWORD *)(v26 + 4384);
            PopAcquirePolicyLock();
            PopCoalescingInitialize();
            PopReleasePolicyLock();
            PopInitializeDirectedDrips(3);
            PopDripsWatchdogInitialize();
            PopSetupAudioEventNotification();
            PopSetupMixedRealitytNotification();
            PopSetupFullScrenVideoNotification();
            PopSetupUserPresencePredictionNotification();
            PopSetupSprActiveSessionChangeNotification();
            PopSetupAirplaneModeNotification();
            PopSetupBluetoothChargingNotification();
            PopSetupMobileHotspotNotification();
            PopThermalHandlePreviousShutdown();
            PopCheckpointEfiRuntimeRedirected = (*(_DWORD *)(a2 + 264) & 2) != 0;
            TtmInit();
            PopReadErrataForIncorrectLidNotification();
            PopLidReliabilityInit(v27);
            PopEvaluateInputSuppressionRequired();
            PopSetupUsb4DisplayPresenceNotification();
            PopPowerButtonSuppressionInit();
            PopBatteryQueueWork(1u);
            PopSetupKsrCallbacks();
            PopHiberEvaluateSkippingMemoryMapValidation();
            PopReadErrataSkipMemoryOverwriteRequestControlLockAction();
            goto LABEL_67;
          }
        }
        else
        {
          LOBYTE(v23) = 23;
        }
        PopLogSleepDisabled(21, v23, 0LL, 0LL);
        goto LABEL_60;
      }
    }
    v21 = 2;
    goto LABEL_44;
  }
  PoFxRegisterDebugger();
  HalReportResourceUsage(1);
  PopBatteryInitPhaseTwo();
  TimebrokerServiceSid = PpmEventInitialize(v14);
  if ( TimebrokerServiceSid >= 0 )
  {
    KeRegisterProcessorChangeCallback(PopNewProcessorCallback, 0LL, 0);
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v15, v16);
    PopInitializeHeteroProcessors(1);
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( PpmPerfArtificialDomainSetting != -1 )
    {
      PpmPerfArtificialDomainEnabled = PpmPerfArtificialDomainSetting != 0;
    }
    PpmIdleRegisterDefaultStates();
    TimebrokerServiceSid = PpmParkInitialize();
    if ( TimebrokerServiceSid >= 0 )
    {
      PpmCheckInitProcessors(0, 1);
      PpmAcquireLock(&PopFxSystemLatencyLock, v17, v18);
      PoFxSendSystemLatencyUpdate();
      PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
      PopPdcCsCheckSystemVolumeDevice();
      PopUpdateBackgroundCoolingStatus(0);
      ZwUpdateWnfStateData(&WNF_PO_MULTIMEDIA_POWER_MODEL, &PpmPerfMultimediaPowerModel, 4u, 0LL, 0LL, 0, 0);
      PopInitVideoWnfState();
      goto LABEL_67;
    }
  }
  return TimebrokerServiceSid >= 0;
}
