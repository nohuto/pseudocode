/*
 * XREFs of PopCaptureSleepStudyStatistics
 * Callers:
 *     PopSleepstudyCaptureSessionStatistics
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExStartRecordingIRTimerExpiries
 *     ExStopRecordingIRTimerExpiries
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopCalculateCsSummary
 *     PopCalculateIdleInformation
 *     PopClearConnectedStandbyMarker
 *     PopDiagGetPowerSchemeInfo
 *     PopDiagTraceCsConsumption
 *     PopDiagTraceCsEnterReason
 *     PopDiagTraceCsExitReason
 *     PopDiagTraceFxRundown
 *     PopDirectedDripsNotify
 *     PopFilterCapabilities
 *     PopFxLogSocSubsystemBlockingTimes
 *     PopFxLogSocSubsystemMetadata
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 *     PopFxResetSocSubsystemAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopGetEnergyCounter
 *     PopGetModernStandbyTransitionReason
 *     PopGetPowerSettingValue
 *     PopIsHibernateSupported
 *     PopIsLockConsoleTimeoutActive
 *     PopNetIsCompliantNicPresent
 *     PopQueryInputSuppressionCount
 *     PopQueryPowerButtonSuppressionCount
 *     PopQueryRemainingSystemIdleTime
 *     PopReleasePolicyLock
 *     PopSetConnectedStandbyMarker
 *     PpmGetPlatformSelectionVetoCounts
 *     PpmIdleCaptureCsVetoAccounting
 *     PpmIdleStartCsVetoAccounting
 *     PpmResetDripsAccountingSnapshot
 *     PpmSnapDripsAccountingSnapshot
 */

__int64 __fastcall PopCaptureSleepStudyStatistics(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  bool IsHibernateSupported; // r15
  char IsLockConsoleTimeoutActive; // r12
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rax
  KIRQL v14; // al
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int ModernStandbyTransitionReason; // ebx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // r8d
  KIRQL v34; // al
  int v35; // ebx
  KIRQL v36; // al
  unsigned int v38; // [rsp+30h] [rbp-D0h] BYREF
  int v39; // [rsp+34h] [rbp-CCh] BYREF
  int v40; // [rsp+38h] [rbp-C8h] BYREF
  int v41; // [rsp+3Ch] [rbp-C4h] BYREF
  int v42; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+44h] [rbp-BCh] BYREF
  int v44; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  int v47; // [rsp+58h] [rbp-A8h]
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int128 v50; // [rsp+70h] [rbp-90h] BYREF
  __int128 v51; // [rsp+80h] [rbp-80h]
  _BYTE v52[80]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v54; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  v39 = 0;
  v48 = 0LL;
  v38 = 0;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  memset_0(v52, 0, 0x4CuLL);
  IsHibernateSupported = 0;
  v47 = *(_DWORD *)(a3 + 12);
  IsLockConsoleTimeoutActive = 0;
  LODWORD(v46) = *(_DWORD *)(a3 + 8);
  v12 = *a1 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  v11 = *a1 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  v40 = 0;
  v45 = 0;
  v44 = 0;
  v42 = 0;
  v43 = 0;
  v41 = 0;
  if ( v11 )
  {
    v12 = a1[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  }
  if ( !v12 )
  {
    IsLockConsoleTimeoutActive = PopIsLockConsoleTimeoutActive();
  }
  if ( qword_140E678E8 )
  {
    guard_dispatch_icall_no_overrides(a4 + 168);
    *(_QWORD *)(a4 + 168) /= 0xAuLL;
  }
  PopAcquirePolicyLock();
  v13 = *a1 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( *a1 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
  {
    v13 = a1[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  }
  if ( v13 )
  {
    PopDiagTraceFxRundown((__int64)&PopWnfCsEnterScenarioId);
    PopCalculateCsSummary(a4, PopSleepstudyStopReason);
    v46 = a4;
    PopDirectedDripsNotify(1, (char *)&v46);
    PpmIdleCaptureCsVetoAccounting(v29, dword_140E27F40);
    ExStopRecordingIRTimerExpiries();
    PopFxStopDeviceAccounting(*(_QWORD *)(a4 + 32));
    PpmSnapDripsAccountingSnapshot(v30, 10LL * *(_QWORD *)(a4 + 32), 10LL * *(_QWORD *)(a4 + 40));
    PopDiagTraceCsConsumption((int *)a4);
    PopDiagTraceCsExitReason((int *)a4, a2);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140E27F40) )
    {
      PopFxLogSocSubsystemBlockingTimes(v31, dword_140E27F40);
      v4 = PopFxLogSocSubsystemMetadata(v32, dword_140E27F40, v33);
    }
    v34 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
    v35 = dword_140E0B850;
    KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v34);
    PopClearConnectedStandbyMarker(v35);
    qword_140E27D88 = 0LL;
    v36 = KeAcquireSpinLockRaiseToDpc(&qword_140F0C2B8);
    dword_140F0C2C0 = 0;
    KeReleaseSpinLock(&qword_140F0C2B8, v36);
  }
  else
  {
    PopWnfCsEnterScenarioId = a2;
    PopCalculateIdleInformation((__int64)&v50);
    PpmGetPlatformSelectionVetoCounts(dword_140E27F40, &v48, &v49);
    PopCsConsumption = v47;
    qword_140E27D90 = *((_QWORD *)&v50 + 1);
    dword_140E27DA0 = DWORD2(v51);
    qword_140E27D98 = v50;
    qword_140E27DA8 = KiAccumulatedDeepSleepTimerRebasing;
    qword_140E27E28 = v51;
    qword_140E27E30 = v48;
    qword_140E27E38 = v49;
    dword_140E27E68 = v46;
    qword_140E27D88 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    qword_140E27DB8 = 0LL;
    qword_140E27DC8 = 0LL;
    qword_140E27E18 = 0LL;
    qword_140E27E20 = 0LL;
    qword_140E27DD8 = 0LL;
    qword_140E27DE8 = 0LL;
    qword_140E27DF8 = 0LL;
    qword_140E27E10 = 0LL;
    qword_140E27E78 = 0LL;
    qword_140E27E80 = 0LL;
    qword_140E27E88 = 0LL;
    byte_140E27E64 = 0;
    v14 = KeAcquireSpinLockRaiseToDpc(&qword_140F0C2B8);
    qword_140F0C2A8 = 0LL;
    qword_140F0C2B0 = 0LL;
    PopDisplayOnPerformance = 0LL;
    dword_140F0C2C0 = 1;
    KeReleaseSpinLock(&qword_140F0C2B8, v14);
    PopGetEnergyCounter(&CsSessionEnergyCounter);
    word_140E27E58 = dword_140F0D06C == 0;
    HIBYTE(word_140E27E58) = HIBYTE(word_140E27E58) & 0xFE | PopNetIsCompliantNicPresent();
    PopGetPowerSettingValue(&GUID_ENERGY_SAVER_POLICY, v15, 3, &v40, 4u, &v38);
    HIBYTE(word_140E27E58) = HIBYTE(word_140E27E58) & 0xFB | (4 * (v40 & 1));
    PopGetPowerSettingValue(&GUID_VIDEO_POWERDOWN_TIMEOUT, v16, 3, &v41, 4u, &v38);
    dword_140E27E40 = v41;
    PopGetPowerSettingValue(&GUID_VIDEO_CONSOLE_LOCK_TIMEOUT, v17, 3, &v42, 4u, &v38);
    dword_140E27E44 = v42;
    byte_140E27E48 = IsLockConsoleTimeoutActive;
    PopGetPowerSettingValue(&GUID_STANDBY_TIMEOUT, v18, 3, &v43, 4u, &v38);
    dword_140E27E4C = v43;
    PopQueryRemainingSystemIdleTime(&dword_140E27E50, &dword_140E27E54);
    byte_140E27E6D = (char)KdDebuggerEnabled;
    v4 = PopFilterCapabilities((__int64)&PopCapabilities, (__int64)v52);
    if ( v4 >= 0 )
    {
      IsHibernateSupported = PopIsHibernateSupported(v52);
    }
    byte_140E27E6C = IsHibernateSupported;
    PopGetPowerSettingValue(&GUID_HIBERNATE_TIMEOUT, v19, 3, &v44, 4u, &v38);
    dword_140E27E70 = v44;
    PopGetPowerSettingValue(&GUID_STANDBY_BUDGET_PERCENT, v20, 3, &v45, 4u, &v38);
    dword_140E27E74 = v45;
    PopGetPowerSettingValue(&GUID_ACTIVE_POWERSCHEME, v21, 3, &v54, 0x10u, &v38);
    PopGetPowerSettingValue(&GUID_POWERSCHEME_PERSONALITY, v22, 3, &v53, 0x10u, &v38);
    PopDiagGetPowerSchemeInfo(&v54, &v53, &v39);
    dword_140E27E98 = v39;
    _InterlockedExchange64(&qword_140E27F00, 0LL);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140E27F40) )
    {
      v4 = PopFxResetSocSubsystemAccounting(dword_140E27F40);
    }
    PopFxStartDeviceAccounting();
    PpmIdleStartCsVetoAccounting();
    dword_140E27E5C = PopAggressiveStandbyEnabledActions;
    dword_140E27E60 = PopAggressiveStandbyAppliedActions;
    ExStartRecordingIRTimerExpiries();
    PpmResetDripsAccountingSnapshot();
    ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(1);
    PopDiagTraceCsEnterReason(ModernStandbyTransitionReason);
    PopSetConnectedStandbyMarker(v24, ModernStandbyTransitionReason);
    v46 = PopWdiCurrentScenarioInstanceId;
    PopDirectedDripsNotify(0, (char *)&v46);
    v39 = 0;
    PopQueryInputSuppressionCount(&v39, v25, v26, v27);
    dword_140E27E90 = v39;
    v39 = 0;
    PopQueryPowerButtonSuppressionCount(&v39, v28);
    dword_140E27E94 = v39;
  }
  PopReleasePolicyLock();
  return (unsigned int)v4;
}
