/*
 * XREFs of PpmEventTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PoEnergyEstimationEnabled
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmEventEnergyEstimationRundown
 *     PpmEventHeteroPolicy
 *     PpmEventHgsContainmentGroupInfo
 *     PpmEventHgsContainmentHwUpdate
 *     PpmEventHgsContainmentPolicyChange
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmEventHgsHardwareTableResonMapTable
 *     PpmEventHgsNormalizedTable
 *     PpmEventParkNodeRestriction
 *     PpmEventPlatformVetoRundown
 *     PpmEventProcessorVetoRundown
 *     PpmEventQosClassPerfSelection
 *     PpmEventQosClassPolicy
 *     PpmEventQosSupport
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventStaticPolicyRundown
 *     PpmEventTraceAccountingBucketIntervalsRundown
 *     PpmEventTraceCoordinatedIdleStates
 *     PpmEventTraceHeteroSets
 *     PpmEventTraceLPIState
 *     PpmEventTraceParkNodeRundown
 *     PpmEventTraceParkNodeRundownEx
 *     PpmEventTracePlatformIdleAccounting
 *     PpmEventTracePpmProfileStatusRundown
 *     PpmEventTraceProcessorIdle
 *     PpmEventTraceProcessorPerformance
 *     PpmEventTraceProcessorPerformanceDomainRundown
 *     PpmEventTraceProcessorPerformanceRundownHv
 *     PpmEventTraceProfiles
 *     PpmEventVetoReasonRundown
 *     PpmHeteroHgsEvaluateContainmentMinPolicyDecision
 *     PpmHeteroHgsGetWpsHint
 *     PpmInfoTraceProfileSettings
 *     PpmReleaseLock
 */

void __fastcall PpmEventTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 v5; // rdx
  int v6; // r8d
  unsigned __int64 v7; // rdi
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // bx
  unsigned __int64 v10; // rdx
  __int64 Prcb; // rax
  PBOOLEAN i; // rbx
  unsigned int j; // edi
  __int64 v14; // rcx
  unsigned int k; // ebx
  __int64 v16; // rdi
  char v17; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r10
  __int64 v21; // rcx
  unsigned int m; // ebx
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v29; // [rsp+60h] [rbp-A0h] BYREF

  v28 = 0LL;
  v25 = 0;
  v27 = 0LL;
  memset_0(&v29, 0, sizeof(v29));
  v26 = 0;
  if ( (ControlCode & 0xFFFFFFFD) == 0 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v5, v6);
    v7 = *((_QWORD *)&KeActiveProcessors + 1);
    v8 = v28;
    *(_QWORD *)&v27 = &KeActiveProcessors;
    while ( 1 )
    {
      while ( v7 )
      {
        _BitScanForward64(&v10, v7);
        v7 &= ~(1LL << v10);
        v25 = *((_DWORD *)qword_140F23608 + 64 * v8 + (unsigned __int8)v10);
        Prcb = KeGetPrcb(v25);
        PpmEventTraceProcessorPerformance(Prcb);
      }
      v9 = v8 + 1;
      LOWORD(v28) = v9;
      if ( v9 >= (unsigned int)(unsigned __int16)KeActiveProcessors )
      {
        break;
      }
      v7 = *((_QWORD *)&KeActiveProcessors + v9 + 1);
      v8 = v28;
    }
    for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
          i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
          i = *(PBOOLEAN *)i )
    {
      if ( ControlCode == 2 )
      {
        PpmEventTraceProcessorPerformanceDomainRundown((__int64)i);
        PpmEventQosClassPolicy((__int64)i, 1);
        PpmEventQosClassPerfSelection((__int64)i, 1);
      }
      for ( j = 0; j < *((_DWORD *)i + 74); ++j )
      {
        v14 = *((_QWORD *)i + 39) + 1192LL * j;
        if ( *(_DWORD *)(v14 + 16) == 1 )
        {
          PpmEventTraceProcessorPerformanceRundownHv(*(__int64 **)v14);
        }
      }
    }
    if ( ControlCode == 2 )
    {
      PpmEventTraceLPIState();
      PpmEventStaticPolicyRundown();
      PpmEventQosSupport(1);
      PpmEventHeteroPolicy(1);
      PpmEventSoftParkLatencyUpdate(1, 1, PpmHighPerfSoftParkLatencyUs);
      PpmEventTraceHeteroSets(0);
      if ( PpmHeteroHgsEnabled || PpmHeteroHgsThreadEnabled )
      {
        PpmEventHgsHardwareTable(1);
        PpmEventHgsNormalizedTable();
        if ( PpmHeteroHgsDynamicUpdateReasonEnabled )
        {
          PpmEventHgsHardwareTableResonChanged(1);
          PpmEventHgsHardwareTableResonMapTable();
        }
        if ( (PpmHeteroHgsContainmentState & 4) != 0 )
        {
          for ( k = 0; k < PpmParkNumNodes; ++k )
          {
            v16 = 1296LL * k;
            PpmEventHgsContainmentGroupInfo(v16 + PpmParkNodes, 1);
            v17 = PpmHeteroHgsEvaluateContainmentMinPolicyDecision(v16 + PpmParkNodes);
            v21 = *(_QWORD *)(v20 + 1280);
            if ( v21 )
            {
              LOBYTE(v21) = *(_BYTE *)(v21 + 827);
            }
            else
            {
              v21 = 0LL;
            }
            PpmEventHgsContainmentPolicyChange(v21, v18, v19, v17, v21, 1);
            *(_QWORD *)&v29.Count = 2097153LL;
            memset_0(&v29.8, 0, sizeof(v29.8));
            v26 = 3;
            PpmHeteroHgsGetWpsHint(v16 + PpmParkNodes, &v29, &v26);
            PpmEventHgsContainmentHwUpdate(&v29, (__int64)&v26, 1);
          }
        }
      }
    }
    for ( m = 0; m < PpmParkNumNodes; ++m )
    {
      v23 = PpmParkNodes + 1296LL * m;
      if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
      {
        PpmEventTraceParkNodeRundownEx(m, v23);
      }
      else
      {
        PpmEventTraceParkNodeRundown(v23);
      }
      PpmEventParkNodeRestriction(1, v23);
    }
    PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
    PpmEventTracePpmProfileStatusRundown();
    PpmEventTraceProfiles(1);
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_SETTING_RUNDOWN) )
    {
      PpmInfoTraceProfileSettings();
    }
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( ControlCode == 2 )
    {
      PpmEventTraceAccountingBucketIntervalsRundown();
      PopAcquireRwLockShared((volatile signed __int64 *)&PpmIdlePolicyLock);
      PpmEventTraceCoordinatedIdleStates();
      PpmEventTracePlatformIdleAccounting();
      PpmEventVetoReasonRundown();
      PpmEventPlatformVetoRundown();
      *((_QWORD *)&v27 + 1) = *((_QWORD *)&KeActiveProcessors + 1);
      LOWORD(v28) = 0;
      *(_QWORD *)&v27 = &KeActiveProcessors;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v25, (unsigned __int16 **)&v27) )
      {
        v24 = KeGetPrcb(v25);
        PpmEventProcessorVetoRundown(v24);
        PpmEventTraceProcessorIdle(v24);
      }
      PopExecuteOnTargetProcessors(
        (struct _KAFFINITY_EX *)&KeActiveProcessors,
        (__int64)PpmEventTraceProcessorIdleAccounting,
        0LL,
        0LL);
      PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
      if ( PoEnergyEstimationEnabled() )
      {
        PpmEventEnergyEstimationRundown();
      }
    }
  }
}
