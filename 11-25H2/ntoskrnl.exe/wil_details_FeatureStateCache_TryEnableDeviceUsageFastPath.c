/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 * Callers:
 *     CmpLoadHiveThread
 *     ExpPrepareNewAtsDevice
 *     ExpTimerInitialization
 *     Feature_AggressiveInputSuppression__private_IsEnabledPreCheck
 *     Feature_CFR_Child_KM_C__private_ReportUsageFallback
 *     Feature_CFR_Parent_KM_C__private_ReportUsageFallback
 *     Feature_GatePerf__private_ReportUsageFallback
 *     Feature_HaltOnAddress_Barrier__private_ReportDeviceUsage
 *     Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage
 *     Feature_ID51912085__private_IsEnabledPreCheck
 *     Feature_ImplVal__private_ReportUsageFallback
 *     Feature_IoInvalidateDeviceState_Unconditional__private_ReportDeviceUsage
 *     Feature_LocPerfVal__private_ReportUsageFallback
 *     Feature_MachineHiveCache__private_ReportDeviceUsage
 *     Feature_NewWpsAssignmentAlgorithm__private_IsEnabledPreCheck
 *     Feature_NiwTest__private_ReportUsageFallback
 *     Feature_OpocksAndMappedSections__private_ReportDeviceUsage
 *     Feature_PdcClientPnpActionQueue__private_ReportDeviceUsage
 *     Feature_PerfImpTest__private_ReportUsageFallback
 *     Feature_PerfTestCen2__private_ReportUsageFallback
 *     Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage
 *     Feature_Servicing_DeadlineQosReschedule__private_ReportUsageFallback
 *     Feature_Servicing_IdealProcessorEventOutsideLocks__private_ReportUsageFallback
 *     Feature_SettingsDel__private_ReportUsageFallback
 *     Feature_ShortThreadQuantum__private_ReportDeviceUsage
 *     Feature_SleepStudySlimControlEtl__private_ReportDeviceUsage
 *     Feature_Ten2Loc__private_ReportUsageFallback
 *     Feature_TestAccPerf__private_ReportUsageFallback
 *     Feature_TestConfNum__private_ReportUsageFallback
 *     Feature_TestConfVar__private_ReportUsageFallback
 *     Feature_TestGateImp__private_ReportUsageFallback
 *     Feature_TestLabVal__private_ReportUsageFallback
 *     Feature_TestLoc02__private_ReportUsageFallback
 *     Feature_TestLoc03__private_ReportUsageFallback
 *     Feature_TestLoc1Perf__private_ReportUsageFallback
 *     Feature_TestUex12__private_ReportUsageFallback
 *     Feature_TestUx32__private_ReportUsageFallback
 *     Feature_TestUxGate__private_ReportUsageFallback
 *     Feature_TestValidate__private_ReportUsageFallback
 *     Feature_UexTest7__private_ReportUsageFallback
 *     Feature_UpperThresholdInheritance__private_ReportDeviceUsage
 *     Feature_UxConfTest__private_ReportUsageFallback
 *     Feature_UxLabTest__private_ReportUsageFallback
 *     Feature_UxPerfImp__private_ReportUsageFallback
 *     Feature_UxSettingTest__private_ReportUsageFallback
 *     Feature_ValAccTest__private_ReportUsageFallback
 *     Feature_ValConf__private_ReportUsageFallback
 *     Feature_ValLabTest__private_ReportUsageFallback
 *     Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback
 *     Feature_VelTest_KM_ControlledByProxy_DBD_1__private_ReportUsageFallback
 *     IopAddBugcheckDirectedTransitionTriageData
 *     KeConfigureHeteroProcessors
 *     KeInitializeClock
 *     MiProtectSharedUserPage
 *     PnpActivatePdcForDeviceEvent
 *     PnpEarlyLaunchImageNotificationPostProcess
 *     PopEvaluateInputSuppressionRequired
 *     PopMonitorInvocation
 *     PopPowerButtonSuppressionInit
 *     PspSchedulerSharedDataRegionCreate
 *     PspThreadOpen
 *     PspValidateCreateProcessProtection
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckAttribute
 *     SdbpCheckBackupApplicationAttributes
 *     SdbpCheckFromStringVersion
 *     SdbpCheckPackageAttributes
 *     SdbpCheckUptoStringVersion
 *     SdbpFreeAppAttributes
 *     SepSetSystemPaths
 *     SeQuerySigningPolicy
 *     SshpAlpcProcessAlpcMessage
 *     SshpAlpcProcessMessage
 *     SshSessionManagerFlushBuffers
 *     WheaResumedFromHibernate
 *     wil_details_IsEnabledFallback
 * Callees:
 *     <none>
 */

void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(unsigned __int8 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  int v4; // edx
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v3 = *(volatile signed __int32 **)a3;
  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return;
    }
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) || *(_BYTE *)(a3 + 29) )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    do
    {
      if ( (v6 & 2) == 0 )
      {
        break;
      }
      if ( ((a1 ^ (unsigned __int8)v6) & 1) != 0 )
      {
        break;
      }
      v7 = v6;
      v6 = _InterlockedCompareExchange(v3, v6 | v5, v6);
    }
    while ( v7 != v6 );
  }
}
