/*
 * XREFs of PopPdcRegister
 * Callers:
 *     PopPdcInvocation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopIsPlatformAoAcCapableInitialized
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopPdcRegister(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  char IsPlatformAoAc; // bl
  __int64 v6; // rcx

  v2 = 0;
  if ( a2 )
  {
    PopAcquirePolicyLock();
    PopModernStandbyTransitionInfo = 0LL;
    *(_OWORD *)&PoPdcCallbacks = *(_OWORD *)(a1 + 8);
    *((_OWORD *)&PoPdcCallbacks + 1) = *(_OWORD *)(a1 + 24);
    *((_OWORD *)&PoPdcCallbacks + 2) = *(_OWORD *)(a1 + 40);
    *((_OWORD *)&PoPdcCallbacks + 3) = *(_OWORD *)(a1 + 56);
    *((_OWORD *)&PoPdcCallbacks + 4) = *(_OWORD *)(a1 + 72);
    *((_OWORD *)&PoPdcCallbacks + 5) = *(_OWORD *)(a1 + 88);
    *((_OWORD *)&PoPdcCallbacks + 6) = *(_OWORD *)(a1 + 104);
    *((_OWORD *)&PoPdcCallbacks + 7) = *(_OWORD *)(a1 + 120);
    *((_OWORD *)&PoPdcCallbacks + 8) = *(_OWORD *)(a1 + 136);
    *((_OWORD *)&PoPdcCallbacks + 9) = *(_OWORD *)(a1 + 152);
    *((_OWORD *)&PoPdcCallbacks + 10) = *(_OWORD *)(a1 + 168);
    *((_OWORD *)&PoPdcCallbacks + 11) = *(_OWORD *)(a1 + 184);
    *((_OWORD *)&PoPdcCallbacks + 12) = *(_OWORD *)(a1 + 200);
    *(&PoPdcCallbacks + 26) = *(_QWORD *)(a1 + 216);
    *a2 = PdcPoResiliencyClient;
    a2[1] = PdcPoLowPower;
    a2[2] = PdcPoSetPowerAction;
    a2[3] = PdcPoReportButton;
    a2[4] = PdcPoReportLidState;
    a2[5] = PdcPoRecordButton;
    a2[6] = PdcPoVerifyActionPolicy;
    a2[7] = PdcPoVerifyPowerState;
    a2[8] = PdcPoBlockSessionSwitchEx;
    a2[9] = PopControlMonitor;
    a2[10] = PopNotifyCsStateExited;
    a2[11] = PdcPoCurrentPdcPhase;
    a2[12] = PdcPoPpmRegisterProfiles;
    a2[13] = PdcPoPpmApplyProfile;
    a2[14] = PdcPoPpmResetProfile;
    a2[15] = PdcPoNetworkResiliency;
    a2[16] = PpmQueryDripsResidency;
    a2[17] = PdcPoSleepStudyHelperSetPhaseActive;
    if ( (unsigned int)Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline() )
    {
      a2[19] = KeQueryCurrentWaitInformationThread;
      a2[20] = PsEnumProcessThreads;
    }
    a2[18] = PdcPoLidReliabilityUpdateCallback;
    if ( PopIsPlatformAoAcCapableInitialized() )
    {
      IsPlatformAoAc = SSHSupportIsPlatformAoAc();
      PopReleasePolicyLock();
      LOBYTE(v6) = IsPlatformAoAc;
      guard_dispatch_icall_no_overrides(v6);
    }
    else
    {
      PopReleasePolicyLock();
    }
    ExQueueWorkItem(&PopDelayedPdcRegistrationWorkItem, DelayedWorkQueue);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
