/*
 * XREFs of HalpTimerInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpInitializePnTimers
 *     HalpInitializeTimers
 *     HalpInterruptModel
 *     HalpMmAllocCtxAlloc
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerConfigureQpcBypass
 *     HalpTimerInitializeClock
 *     HalpTimerInitializeClockPn
 *     HalpTimerInitializeEarlyStallSource
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerInitializeProfiling
 *     HalpTimerInitializeSystemWatchdog
 *     HalpTimerInitPowerManagement
 *     HalpTimerPropagateQpcBiasUpdate
 *     HalpTimerQueryAndResetRtcErrors
 *     HalpTimerSaveProcessorFrequency
 *     HalpTimerSchedulePeriodicQueries
 *     HalpTimerTraceTimingHardware
 *     HalpTimerWatchdogLogReset
 *     HalpTscFallbackToPlatformSource
 *     HalpTscReportSyncStatus
 *     HalpTscReserveResources
 *     HalQueryMaximumProcessorCount
 *     KeBugCheckEx
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpTimerInitSystem(int a1, __int64 a2, __int64 a3)
{
  unsigned int inited; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  const EVENT_DESCRIPTOR *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v20; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  unsigned __int8 v28; // cl
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR Context[2]; // [rsp+38h] [rbp-30h] BYREF
  int v31; // [rsp+48h] [rbp-20h]

  inited = 0;
  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 7;
    if ( !v5 )
    {
      v28 = byte_140FC1E8C;
      if ( !byte_140FC1E8C )
      {
        v28 = 50;
      }
      HalpCmosCenturyOffset = v28;
      off_140E00CF8 = HalpTimerQueryRtcErrors;
      return inited;
    }
    v6 = v5 - 6;
    if ( !v6 )
    {
      if ( (unsigned int)HalpInterruptModel() == 1 )
      {
        off_140E00910[0] = HalpTscSynchronization;
      }
      off_140E00AD8[0] = HalpTimerClockActivate;
      off_140E00AE0[0] = HalpTimerClockInitialize;
      off_140E00AE8[0] = HalpTimerClockStop;
      off_140E00AF0[0] = (__int64 (__fastcall *)())HalpTimerClockArm;
      off_140E00AD0[0] = HalpTimerGetClockConfiguration;
      off_140E00AF8[0] = HalpTimerOnlyClockInterruptPending;
      off_140E00A50 = HalpTimerQueryCycleCounter;
      off_140E00C60 = (__int64 (__fastcall *)())HalpTimerGetReferencePage;
      off_140E00B88[0] = (__int64 (__fastcall *)())HalpTimerConvertAuxiliaryCounterToPerformanceCounter;
      off_140E00B80[0] = (__int64 (__fastcall *)())HalpTimerConvertPerformanceCounterToAuxiliaryCounter;
      off_140E00B90[0] = HalpTimerQueryAuxiliaryCounterFrequency;
      HalpInitializeTimers(v22);
      HalpTimerSaveProcessorFrequency();
      HalpTimerInitializeClock(v24, v23, v25, v26);
      KiProfileIrql = 15;
      v27 = HalpTimerInitializeProfiling();
      inited = v27;
      if ( v27 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x110uLL, v27, 0LL, 0LL);
      }
      HalpTimerPropagateQpcBiasUpdate(HalpPerformanceCounter);
      return inited;
    }
    v7 = v6 - 3;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( !v8 )
      {
        if ( !qword_140FC1FC8 )
        {
          __writemsr(0x10u, 0LL);
        }
        HalpTimerSaveProcessorFrequency();
        HalpInitializePnTimers();
        HalpTimerInitializeClockPn(v16, v15, v17, v18);
        return (unsigned int)HalpTimerInitializeProfiling();
      }
      v9 = v8 - 2;
      if ( v9 )
      {
        v10 = v9 - 4;
        if ( v10 )
        {
          v11 = v10 - 4;
          if ( v11 )
          {
            if ( v11 == 3 )
            {
              off_140E00BA8[0] = (__int64 (__fastcall *)())HalpTimerQueryAndResetRtcErrors;
              HalpTimerQueryAndResetRtcErrors(0, 1);
              HalpTimerTraceTimingHardware();
              HalpTscReportSyncStatus();
            }
          }
          else
          {
            inited = HalpTimerInitPowerManagement();
            HalpTimerWatchdogLogReset();
          }
        }
        else if ( HalpWatchdogTimer )
        {
          HalpTimerInitializeSystemWatchdog();
        }
        return inited;
      }
      HalpTimerSchedulePeriodicQueries();
      HalpTimerConfigureQpcBypass();
      off_140E00C40[0] = HalpTimerQueryHostPerformanceCounter;
      if ( (unsigned int)HalpInterruptModel() == 1 )
      {
        if ( !HalpTimerProcessorFrequencyKnown && *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
        {
          Context[0] = KeQueryActiveProcessorCountEx(0xFFFFu);
          Context[1] = 0LL;
          v31 = 5;
          KeIpiGenericCall(HalpTimerMeasureProcessorsWorker, (ULONG_PTR)Context);
        }
        if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
        {
          if ( HalpTscSynchronizationFailureFallback )
          {
            v12 = 1;
            v13 = (const EVENT_DESCRIPTOR *)HAL_ETW_EVENT_UNEXPECTED_FALLBACK;
          }
          else
          {
            if ( !HalpTscProcessorFeatureFallback )
            {
              goto LABEL_24;
            }
            v12 = 2;
            v13 = &HAL_ETW_EVENT_EXPECTED_FALLBACK;
          }
          HalpTscFallbackToPlatformSource(v13, v12);
        }
      }
LABEL_24:
      v14 = HalpAuxiliaryCounter;
      PerformanceFrequency.QuadPart = 0LL;
      if ( HalpAuxiliaryCounter )
      {
        if ( HalpTimerAuxiliaryClockEnabled )
        {
          if ( (*(_DWORD *)(HalpAuxiliaryCounter + 224) & 0x6000) != 0 )
          {
            v14 = 0LL;
            HalpAuxiliaryCounter = 0LL;
          }
          if ( v14 )
          {
            if ( !HalpTimerQpcFreqForAuxQpcConversion )
            {
              KeQueryPerformanceCounter(&PerformanceFrequency);
              HalpTimerQpcFreqForAuxQpcConversion = PerformanceFrequency.QuadPart;
            }
            HalpTimerEarliestQpcAllowedToConvert = KeQueryPerformanceCounter(0LL).QuadPart;
            HalpTimerCaptureCloestAuxiliaryQpcPair();
          }
        }
        else
        {
          HalpAuxiliaryCounter = 0LL;
        }
      }
      return inited;
    }
    HalpTscReserveResources();
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    HalpTimerSavedProcessorCounter = HalpMmAllocCtxAlloc(v20, 8LL * MaximumProcessorCount);
    if ( !HalpTimerSavedProcessorCounter )
    {
      return 3221225626LL;
    }
    if ( (unsigned int)HalpInterruptModel() == 1 )
    {
      HalpTimerInitializeHypervisorTimer();
    }
  }
  else
  {
    inited = HalpTimerInitializeEarlyStallSource(a3);
    off_140E00998[0] = HalpTimerNotifyProcessorFreeze;
  }
  return inited;
}
