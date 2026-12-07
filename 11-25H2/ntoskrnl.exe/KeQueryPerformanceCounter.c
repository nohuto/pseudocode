/*
 * XREFs of KeQueryPerformanceCounter
 * Callers:
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmAsyncReadQueueWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     ?StDeviceIoIssue@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_PF_QUEUE@@@Z
 *     ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@0@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     Amd64AllocateCounter
 *     Amd64OverflowHandlerInternal
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     BgpFwQueryPerformanceCounter
 *     CarInitLogging
 *     CcAsyncCopyRead
 *     CcCompleteAsyncRead
 *     CcCopyReadEx
 *     CcCopyWriteEx
 *     CcFetchDataForRead
 *     CcFlushCachePreProcess
 *     CcFlushCachePriv
 *     CcInitializeTelemetry
 *     CcMapAndCopyInToCache
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 *     CmpRecordShutdownStopTime
 *     EmonAllocateCounterInternal
 *     EmonOverflowHandlerInternalV1Enhanced
 *     EmonOverflowHandlerInternalV1Original
 *     EmonOverflowHandlerInternalV2Enhanced
 *     EmonOverflowHandlerInternalV2Original
 *     EtwGetKernelTraceTimestamp
 *     EtwGetKernelTraceTimestampSilo
 *     EtwpAddLogHeader
 *     EtwpCompressPendingBuffers
 *     EtwpFileModeCompress
 *     EtwpFixBootSystemTime
 *     EtwpGetDurationSince
 *     EtwpGetLoggerTimeStamp
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeSiloState
 *     EtwpReserveTraceBuffer
 *     ExpAllocateUuids
 *     FsRtlpOplockPerfBucketize
 *     FsRtlpOplockPerfInitializeLatencyInfo
 *     FsRtlpOplockTryStartBreakAckTimeout
 *     HalpCmciHandler
 *     HalpCmciInit
 *     HalpCmciLoadThresholdConfiguration
 *     HalpCollectProfileCorruptionStatus
 *     HalpDpReplaceControl
 *     HalpNotifyActorIfPmuAvailable
 *     HalpPmuArbiterPeriodicWorkItem
 *     HalpPmuArbiterUpdateActiveActorTime
 *     HalpQueryVirtualRtc
 *     HalpScanForProfilingCorruption
 *     HalpSetVirtualRtc
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerCaptureCurrentAuxiliaryQpcPair
 *     HalpTimerDetermineValidTimerPairReadLatency
 *     HalpTimerDpcRoutine
 *     HalpTimerInitSystem
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerReadTimerPairWithLatencyLimit
 *     HalpTimerRestorePerformanceCounter
 *     HalpTimerSchedulePeriodicQueries
 *     HalpTscFallback
 *     HalSetRealTimeClock
 *     HalWheaUpdateCmciPolicy
 *     HvcallFastExtended
 *     HvlpFastFlushAddressSpaceTb
 *     InitBootProcessor
 *     IoCaptureLiveDump
 *     IopLiveDumpGetMillisecondCounter
 *     IpmiLibpGetTimeout
 *     IpmiLibpTimeAfter
 *     KdInitSystem
 *     KdpSendWaitContinue
 *     KeCheckAndApplyBamQos
 *     KeFreezeExecution
 *     KeInitializeClock
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeQuerySystemTimePrecise
 *     KeQueryTotalCycleTimeThread
 *     KeRebaselineInterruptTime
 *     KeRebaselineSystemTime
 *     KeSwitchFrozenProcessor
 *     KeThawExecution
 *     KeUpdateTotalCyclesCurrentThread
 *     KiCalibrateTimeAdjustment
 *     KiCheckStall
 *     KiCompleteKernelInit
 *     KiComputeDispatchInterruptCost
 *     KiComputeDispatchInterruptCostDpcRoutine
 *     KiEndDebugAccumulation
 *     KiEndInterruptCycleAccumulation
 *     KiExecuteAllDpcs
 *     KiFreezeTargetExecution
 *     KiIpiGenericCallTarget
 *     KiIpiProcessRequests
 *     KiLogClockIncrementUpdate
 *     KiProcessExpiredTimerList
 *     KiRebaselineProcessorStartCycles
 *     KiReduceByEffectiveIdleSmtSet
 *     KiRetireDpcList
 *     KiSetClockTickRate
 *     KiSetupTimeIncrement
 *     KiStartThreadCycleAccumulation
 *     KiTimerExpiration
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 *     KiUpdateTotalCyclesCurrentThread
 *     KiVpBackingThreadYieldExecution
 *     MiAllocateContiguousMemory
 *     MiAllocatePagesForMdl
 *     MiBackgroundZeroLocalPages
 *     MiComputeCacheAttributeSpeeds
 *     MiFlushCacheForAttributeChange
 *     MiInitializeCacheFlushing
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitNucleus
 *     MiInitSystem
 *     MiIssueSegmentDereferenceWork
 *     MiNodeZeroConductor
 *     MiReassessZeroThreads
 *     MiReloadBootLoadedDrivers
 *     MiSaveUnusedSegmentCalibration
 *     MiScheduleZeroPageThreads
 *     MiStartDpcZeroingRound
 *     MiZeroPageCalibrateLastDpcProcessorDone
 *     MmVerifierTrimMemory
 *     NtPowerInformation
 *     NtQueryInformationProcess
 *     NtQueryPerformanceCounter
 *     PdcPoCurrentPdcPhase
 *     Phase1Initialization
 *     Phase1InitializationDiscard
 *     PnprGetMillisecondCounter
 *     PoBroadcastSystemState
 *     PoInitSystem
 *     PopDecompressHiberBlocks
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 *     PopDiagComputeEarlyHiberStats
 *     PopExecutePowerAction
 *     PopFxUpdateDeviceIRPhaseAccounting
 *     PopGetIdleTimesCallback
 *     PopHandleNextState
 *     PopHiberCheckForDebugBreak
 *     PopInvokeSystemStateHandler
 *     PopIssueActionRequest
 *     PopResumeApps
 *     PopResumeServices
 *     PopSstDiagInitializeResumeTimer
 *     PopSstDiagQueryResumeTimestamp
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopWriteBsdPoInfo
 *     PopWriteImageHeader
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 *     PpmIdleExecuteTransition
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 *     PpmIdleSnapConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleTransitionStall
 *     PpmInstallFeedbackCounters
 *     PpmParkSnapNodeStatistics
 *     PpmPerfApplyDomainState
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 *     PpmQueryTime
 *     PpmRegisterPerfStates
 *     PpmResetIdlePolicy
 *     PpmResetPerformanceAccumulation
 *     PpmSnapPerformanceAccumulation
 *     PpmTraceExitLatency
 *     PspNotifyThreadCreation
 *     RtlCapabilityCheck
 *     RtlGetMultiTimePrecise
 *     RtlGetSystemTimePrecise
 *     RtlpCapChkTelemetryRunOnce
 *     StEtaIoComplete
 *     StEtaIoStart
 *     StEtaIoTimeout
 *     StEtaStart
 *     StLcBucketsCopy
 *     StLcInitialize
 *     VfFillAllocatedMemory
 *     ViInitSystemPhase0
 *     WmiGetClock
 *     XmRdtscOp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HvlpGetRegister64
 */

LARGE_INTEGER __stdcall KeQueryPerformanceCounter(PLARGE_INTEGER PerformanceFrequency)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  LARGE_INTEGER result; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ecx
  unsigned __int64 v14; // rax
  int v15; // r9d
  signed __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r8
  LONGLONG v19; // r8
  __int64 v20; // r15
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // r10
  signed __int64 v25; // rax
  int v26; // r9d
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int64 v31; // r8
  signed __int64 v32; // rdx
  __int64 v33; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v36; // r10
  signed __int64 v37; // rax
  int v38; // r9d
  unsigned __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rax
  signed __int32 v46[8]; // [rsp+0h] [rbp-48h] BYREF
  signed __int64 v47; // [rsp+58h] [rbp+10h] BYREF
  __int64 v48; // [rsp+60h] [rbp+18h] BYREF

  v2 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v3 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
      {
        v4 = *(_QWORD *)(HalpPerformanceCounter + 72)
           + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v4 = *(_QWORD *)(HalpPerformanceCounter + 72);
      }
      v5 = *(_QWORD *)(HalpPerformanceCounter + 112);
      if ( (__int64 (__fastcall *)())v5 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v6 = v5 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
      }
      else
      {
        v6 = guard_dispatch_icall_no_overrides(v4);
      }
      result.QuadPart = SharedUserData.QpcBias
                      + (((unsigned __int64)v6 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64);
      goto LABEL_8;
    }
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
    {
      do
      {
        v17 = *(_QWORD *)(v2 + 208);
        do
        {
          v33 = *(_QWORD *)(v2 + 200);
          InternalData = HalpTimerGetInternalData(v2);
          if ( *(__int64 (**)(__int64))(v2 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v36 = Counter;
          _InterlockedOr(v46, 0);
          v37 = *(_QWORD *)(v2 + 200);
        }
        while ( v33 != v37 );
      }
      while ( v17 != *(_QWORD *)(v2 + 208) );
      v38 = *(_DWORD *)(v2 + 220);
      v39 = v33 ^ v36;
      if ( _bittest64((const __int64 *)&v39, (unsigned __int8)(v38 - 1)) )
      {
        if ( v38 == 64 )
        {
          v41 = -1LL;
        }
        else
        {
          v41 = (1LL << v38) - 1;
        }
        v42 = 0LL;
        if ( v38 != 64 )
        {
          v42 = 1LL << v38;
        }
        v43 = v33 & v41;
        v16 = v36 | v33 ^ v43;
        if ( v36 < v43 )
        {
          v16 += v42;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 200), v16, v37);
      }
      else
      {
        if ( v38 == 64 )
        {
          v40 = -1LL;
        }
        else
        {
          v40 = (1LL << v38) - 1;
        }
        v16 = v36 | v33 & ~v40;
      }
      goto LABEL_36;
    }
    v12 = HalpTimerGetInternalData(HalpPerformanceCounter);
    if ( *(__int64 (__fastcall **)())(v2 + 112) == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v16 = __readmsr(0x40000020u);
LABEL_35:
        v17 = *(_QWORD *)(v2 + 208);
LABEL_36:
        result.QuadPart = HalpTimerScaleCounter(v17 + v16, *(_QWORD *)(v2 + 192), 10000000LL);
        goto LABEL_8;
      }
      if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v13 = 0;
        v47 = 0LL;
        while ( 1 )
        {
          v14 = (unsigned __int64)HvlpReferenceTscPage;
          v15 = *(_DWORD *)HvlpReferenceTscPage;
          if ( !*(_DWORD *)HvlpReferenceTscPage )
          {
            break;
          }
          if ( SharedUserData.ProcessorFeatures[32] )
          {
            __asm { rdtscp }
            LODWORD(v47) = v13;
          }
          else
          {
            if ( KeGetCurrentPrcb()->CpuVendor == 2 )
            {
              _mm_lfence();
            }
            else if ( KeGetCurrentPrcb()->CpuVendor == 1 )
            {
              _mm_mfence();
            }
            v14 = __rdtsc();
            LODWORD(v12) = HIDWORD(v14);
            v14 = (unsigned int)v14;
            v12 = (unsigned int)v12;
          }
          v12 = *((_QWORD *)HvlpReferenceTscPage + 2)
              + (((v14 | (v12 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
          v47 = v12;
          v13 = *(_DWORD *)HvlpReferenceTscPage;
          if ( *(_DWORD *)HvlpReferenceTscPage == v15 )
          {
            goto LABEL_34;
          }
        }
        HvlpGetRegister64(589828, &v47);
LABEL_34:
        v16 = v47;
        goto LABEL_35;
      }
      v45 = guard_dispatch_icall_no_overrides(0LL);
    }
    else
    {
      v45 = guard_dispatch_icall_no_overrides(v12);
    }
    v16 = v45;
    goto LABEL_35;
  }
  v3 = *(_QWORD *)(HalpPerformanceCounter + 192);
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
    {
      v8 = *(_QWORD *)(HalpPerformanceCounter + 72) + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
    }
    else
    {
      v8 = *(_QWORD *)(HalpPerformanceCounter + 72);
    }
    if ( *(__int64 (__fastcall **)())(HalpPerformanceCounter + 112) == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        result.QuadPart = *(_QWORD *)(HalpPerformanceCounter + 208) + __readmsr(0x40000020u);
        goto LABEL_8;
      }
      if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v48 = 0LL;
        while ( 1 )
        {
          v9 = (unsigned __int64)HvlpReferenceTscPage;
          v10 = *(_DWORD *)HvlpReferenceTscPage;
          if ( !*(_DWORD *)HvlpReferenceTscPage )
          {
            break;
          }
          if ( SharedUserData.ProcessorFeatures[32] )
          {
            __asm { rdtscp }
          }
          else
          {
            if ( KeGetCurrentPrcb()->CpuVendor == 2 )
            {
              _mm_lfence();
            }
            else if ( KeGetCurrentPrcb()->CpuVendor == 1 )
            {
              _mm_mfence();
            }
            v9 = __rdtsc();
            LODWORD(v8) = HIDWORD(v9);
            v9 = (unsigned int)v9;
            v8 = (unsigned int)v8;
          }
          v8 = *((_QWORD *)HvlpReferenceTscPage + 2)
             + (((v9 | (v8 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
          v48 = v8;
          if ( *(_DWORD *)HvlpReferenceTscPage == v10 )
          {
            goto LABEL_23;
          }
        }
        HvlpGetRegister64(589828, &v48);
LABEL_23:
        v11 = v48;
        goto LABEL_24;
      }
      v44 = guard_dispatch_icall_no_overrides(0LL);
    }
    else
    {
      v44 = guard_dispatch_icall_no_overrides(v8);
    }
    v11 = v44;
LABEL_24:
    result.QuadPart = *(_QWORD *)(v2 + 208) + v11;
    goto LABEL_8;
  }
  do
  {
    v20 = *(_QWORD *)(v2 + 208);
    do
    {
      v21 = *(_QWORD *)(v2 + 200);
      v22 = HalpTimerGetInternalData(v2);
      if ( *(__int64 (**)(__int64))(v2 + 112) == HalpHpetQueryCounter )
      {
        v23 = HalpHpetQueryCounter(v22);
      }
      else
      {
        v23 = guard_dispatch_icall_no_overrides(v22);
      }
      v24 = v23;
      _InterlockedOr(v46, 0);
      v25 = *(_QWORD *)(v2 + 200);
    }
    while ( v21 != v25 );
  }
  while ( v20 != *(_QWORD *)(v2 + 208) );
  v26 = *(_DWORD *)(v2 + 220);
  v27 = v21 ^ v24;
  if ( _bittest64((const __int64 *)&v27, (unsigned __int8)(v26 - 1)) )
  {
    if ( v26 == 64 )
    {
      v29 = -1LL;
    }
    else
    {
      v29 = (1LL << v26) - 1;
    }
    v30 = 0LL;
    if ( v26 != 64 )
    {
      v30 = 1LL << v26;
    }
    v31 = v21 & v29;
    v32 = v24 | v21 ^ v31;
    if ( v24 < v31 )
    {
      v32 += v30;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 200), v32, v25);
    result.QuadPart = v20 + v32;
  }
  else
  {
    if ( v26 == 64 )
    {
      v28 = -1LL;
    }
    else
    {
      v28 = (1LL << v26) - 1;
    }
    result.QuadPart = v20 + (v24 | v21 & ~v28);
  }
LABEL_8:
  if ( v2 == HalpOriginalPerformanceCounter || !HalpOriginalPerformanceCounter )
  {
    if ( PerformanceFrequency )
    {
      PerformanceFrequency->QuadPart = v3;
    }
  }
  else
  {
    v18 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v18 = 10000000LL;
    }
    result.QuadPart = HalpTimerScaleCounter(result.QuadPart, v3, v18);
    if ( PerformanceFrequency )
    {
      PerformanceFrequency->QuadPart = v19;
    }
  }
  return result;
}
