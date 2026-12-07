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
  __int64 v9; // rcx
  unsigned __int16 v10; // bx
  unsigned __int64 v11; // rdx
  __int64 Prcb; // rax
  PBOOLEAN i; // rbx
  unsigned int j; // edi
  __int64 v15; // rcx
  unsigned int k; // ebx
  __int64 v17; // rdi
  char v18; // al
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // rcx
  unsigned int m; // ebx
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v31; // [rsp+60h] [rbp-A0h] BYREF

  v30 = 0LL;
  v27 = 0;
  v29 = 0LL;
  memset_0(&v31, 0, sizeof(v31));
  v28 = 0;
  if ( (ControlCode & 0xFFFFFFFD) == 0 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v5, v6);
    v7 = *((_QWORD *)&KeActiveProcessors + 1);
    v8 = v30;
    *(_QWORD *)&v29 = &KeActiveProcessors;
LABEL_3:
    v9 = (unsigned __int16)KeActiveProcessors;
    while ( 1 )
    {
      if ( v7 )
      {
        _BitScanForward64(&v11, v7);
        v7 &= ~(1LL << v11);
        v27 = *((_DWORD *)qword_140F23608 + 64 * v8 + (unsigned __int8)v11);
        Prcb = KeGetPrcb(v27);
        PpmEventTraceProcessorPerformance(Prcb);
        goto LABEL_3;
      }
      v10 = v8 + 1;
      LOWORD(v30) = v10;
      if ( v10 >= (unsigned int)(unsigned __int16)KeActiveProcessors )
      {
        break;
      }
      v7 = *((_QWORD *)&KeActiveProcessors + v10 + 1);
      v8 = v30;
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
        v9 = *((_QWORD *)i + 39) + 1192LL * j;
        if ( *(_DWORD *)(v9 + 16) == 1 )
        {
          PpmEventTraceProcessorPerformanceRundownHv(*(__int64 **)v9);
        }
      }
    }
    if ( ControlCode == 2 )
    {
      PpmEventTraceLPIState();
      PpmEventStaticPolicyRundown(v15);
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
            v17 = 1296LL * k;
            PpmEventHgsContainmentGroupInfo(v17 + PpmParkNodes, 1);
            v18 = PpmHeteroHgsEvaluateContainmentMinPolicyDecision(v17 + PpmParkNodes);
            v22 = *(_QWORD *)(v21 + 1280);
            if ( v22 )
            {
              LOBYTE(v22) = *(_BYTE *)(v22 + 827);
            }
            else
            {
              v22 = 0LL;
            }
            PpmEventHgsContainmentPolicyChange(v22, v19, v20, v18, v22, 1);
            *(_QWORD *)&v31.Count = 2097153LL;
            memset_0(&v31.8, 0, sizeof(v31.8));
            v28 = 3;
            PpmHeteroHgsGetWpsHint(v17 + PpmParkNodes, &v31, &v28);
            PpmEventHgsContainmentHwUpdate((__int64)&v31, (__int64)&v28, 1);
          }
        }
      }
    }
    for ( m = 0; m < PpmParkNumNodes; ++m )
    {
      v24 = PpmParkNodes + 1296LL * m;
      if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v9) )
      {
        PpmEventTraceParkNodeRundownEx(m, v24);
      }
      else
      {
        PpmEventTraceParkNodeRundown(v24);
      }
      LOBYTE(v25) = 1;
      PpmEventParkNodeRestriction(v25, v24);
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
      *((_QWORD *)&v29 + 1) = *((_QWORD *)&KeActiveProcessors + 1);
      LOWORD(v30) = 0;
      *(_QWORD *)&v29 = &KeActiveProcessors;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v27, (unsigned __int16 **)&v29) )
      {
        v26 = KeGetPrcb(v27);
        PpmEventProcessorVetoRundown(v26);
        PpmEventTraceProcessorIdle(v26);
      }
      PopExecuteOnTargetProcessors(
        (__int64)&KeActiveProcessors,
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
