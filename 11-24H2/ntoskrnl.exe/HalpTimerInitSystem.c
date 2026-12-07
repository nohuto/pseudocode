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

__int64 __fastcall HalpTimerInitSystem(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int inited; // ebx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // edx
  const EVENT_DESCRIPTOR *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  int v54; // eax
  unsigned __int8 v55; // cl
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR Context[2]; // [rsp+38h] [rbp-30h] BYREF
  int v58; // [rsp+48h] [rbp-20h]

  inited = 0;
  v5 = a1 - 1;
  if ( v5 )
  {
    v6 = v5 - 7;
    if ( !v6 )
    {
      v55 = byte_140FC1E8C;
      if ( !byte_140FC1E8C )
      {
        v55 = 50;
      }
      HalpCmosCenturyOffset = v55;
      off_140E00CF8 = HalpTimerQueryRtcErrors;
      return inited;
    }
    v7 = (unsigned int)(v6 - 6);
    if ( !(_DWORD)v7 )
    {
      if ( (unsigned int)HalpInterruptModel(v7, a2, a3, a4) == 1 )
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
      HalpInitializeTimers(v43);
      HalpTimerSaveProcessorFrequency(v45, v44);
      HalpTimerInitializeClock(v47, v46, v48, v49);
      KiProfileIrql = 15;
      v54 = HalpTimerInitializeProfiling(v51, v50, v52, v53);
      inited = v54;
      if ( v54 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x110uLL, v54, 0LL, 0LL);
      }
      HalpTimerPropagateQpcBiasUpdate(HalpPerformanceCounter);
      return inited;
    }
    v8 = (unsigned int)(v7 - 3);
    if ( (_DWORD)v8 )
    {
      v9 = (unsigned int)(v8 - 2);
      if ( !(_DWORD)v9 )
      {
        if ( !qword_140FC1FC8 )
        {
          a2 = 0LL;
          v9 = 16LL;
          __writemsr(0x10u, 0LL);
        }
        HalpTimerSaveProcessorFrequency(v9, a2);
        HalpInitializePnTimers();
        HalpTimerInitializeClockPn(v25, v24, v26, v27);
        return (unsigned int)HalpTimerInitializeProfiling(v29, v28, v30, v31);
      }
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 4;
        if ( v11 )
        {
          v12 = v11 - 4;
          if ( v12 )
          {
            if ( v12 == 3 )
            {
              off_140E00BA8[0] = (__int64 (__fastcall *)())HalpTimerQueryAndResetRtcErrors;
              HalpTimerQueryAndResetRtcErrors(0, 1);
              HalpTimerTraceTimingHardware();
              HalpTscReportSyncStatus(v14, v13, v15, v16);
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
      if ( (unsigned int)HalpInterruptModel(v18, v17, v19, v20) == 1 )
      {
        if ( !HalpTimerProcessorFrequencyKnown && *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
        {
          Context[0] = KeQueryActiveProcessorCountEx(0xFFFFu);
          Context[1] = 0LL;
          v58 = 5;
          KeIpiGenericCall(HalpTimerMeasureProcessorsWorker, (ULONG_PTR)Context);
        }
        if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
        {
          if ( HalpTscSynchronizationFailureFallback )
          {
            v21 = 1;
            v22 = (const EVENT_DESCRIPTOR *)HAL_ETW_EVENT_UNEXPECTED_FALLBACK;
          }
          else
          {
            if ( !HalpTscProcessorFeatureFallback )
            {
              goto LABEL_24;
            }
            v21 = 2;
            v22 = &HAL_ETW_EVENT_EXPECTED_FALLBACK;
          }
          HalpTscFallbackToPlatformSource(v22, v21);
        }
      }
LABEL_24:
      v23 = HalpAuxiliaryCounter;
      PerformanceFrequency.QuadPart = 0LL;
      if ( HalpAuxiliaryCounter )
      {
        if ( HalpTimerAuxiliaryClockEnabled )
        {
          if ( (*(_DWORD *)(HalpAuxiliaryCounter + 224) & 0x6000) != 0 )
          {
            v23 = 0LL;
            HalpAuxiliaryCounter = 0LL;
          }
          if ( v23 )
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
    HalpTscReserveResources(v8, a2, a3, a4);
    MaximumProcessorCount = HalQueryMaximumProcessorCount(v33, v32, v34, v35);
    HalpTimerSavedProcessorCounter = HalpMmAllocCtxAlloc(v37, 8LL * MaximumProcessorCount);
    if ( !HalpTimerSavedProcessorCounter )
    {
      return 3221225626LL;
    }
    if ( (unsigned int)HalpInterruptModel(v39, v38, v40, v41) == 1 )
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
