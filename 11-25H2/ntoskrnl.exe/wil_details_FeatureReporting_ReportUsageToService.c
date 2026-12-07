/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService
 * Callers:
 *     CmpLoadHiveThread
 *     ExpPrepareNewAtsDevice
 *     ExpTimerInitialization
 *     Feature_AccGateVal__private_IsEnabledOtherReporting
 *     Feature_AggressiveInputSuppression__private_IsEnabledPreCheck
 *     Feature_CFR_Child_KM_C__private_ReportUsageFallback
 *     Feature_CFR_Parent_KM_C__private_ReportUsageFallback
 *     Feature_ConfAccImp__private_IsEnabledOtherReporting
 *     Feature_ConfLabUx__private_IsEnabledOtherReporting
 *     Feature_ExpToc__private_IsEnabledOtherReporting
 *     Feature_GateImpLoc__private_IsEnabledOtherReporting
 *     Feature_GatePerf__private_ReportUsageFallback
 *     Feature_GatePerf_IsEnabledWithReporting
 *     Feature_HaltOnAddress_Barrier__private_ReportDeviceUsage
 *     Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage
 *     Feature_ID51912085__private_IsEnabledPreCheck
 *     Feature_ImplVal__private_ReportUsageFallback
 *     Feature_ImplVal_IsEnabledWithReporting
 *     Feature_ImpTestAcc__private_IsEnabledOtherReporting
 *     Feature_IoInvalidateDeviceState_Unconditional__private_ReportDeviceUsage
 *     Feature_LabConfImp__private_IsEnabledOtherReporting
 *     Feature_LocGateNum__private_IsEnabledOtherReporting
 *     Feature_LocPerfVal__private_ReportUsageFallback
 *     Feature_LocPerfVal_IsEnabledWithReporting
 *     Feature_MachineHiveCache__private_ReportDeviceUsage
 *     Feature_NewWpsAssignmentAlgorithm__private_IsEnabledPreCheck
 *     Feature_NiwTest__private_ReportUsageFallback
 *     Feature_NiwTest_IsEnabledWithReporting
 *     Feature_OpocksAndMappedSections__private_ReportDeviceUsage
 *     Feature_PdcClientPnpActionQueue__private_ReportDeviceUsage
 *     Feature_PerfImpTest__private_ReportUsageFallback
 *     Feature_PerfImpTest_IsEnabledWithReporting
 *     Feature_PerfTestCen2__private_ReportUsageFallback
 *     Feature_PerfTestCen2_IsEnabledWithReporting
 *     Feature_PerfTocVal__private_IsEnabledOtherReporting
 *     Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage
 *     Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledOtherReporting
 *     Feature_Servicing_DeadlineQosReschedule__private_ReportUsageFallback
 *     Feature_Servicing_IdealProcessorEventOutsideLocks__private_ReportUsageFallback
 *     Feature_SettingsDel__private_ReportUsageFallback
 *     Feature_SettingsDel_IsEnabledWithReporting
 *     Feature_ShortThreadQuantum__private_ReportDeviceUsage
 *     Feature_SleepStudySlimControlEtl__private_ReportDeviceUsage
 *     Feature_Ten2Loc__private_ReportUsageFallback
 *     Feature_Ten2Loc_IsEnabledWithReporting
 *     Feature_TestAccPerf__private_ReportUsageFallback
 *     Feature_TestAccPerf_IsEnabledWithReporting
 *     Feature_TestConfNum__private_ReportUsageFallback
 *     Feature_TestConfNum_IsEnabledWithReporting
 *     Feature_TestConfVar__private_ReportUsageFallback
 *     Feature_TestConfVar_IsEnabledWithReporting
 *     Feature_TestGateImp__private_ReportUsageFallback
 *     Feature_TestGateImp_IsEnabledWithReporting
 *     Feature_TestLabVal__private_ReportUsageFallback
 *     Feature_TestLabVal_IsEnabledWithReporting
 *     Feature_TestLoc02__private_ReportUsageFallback
 *     Feature_TestLoc02_IsEnabledWithReporting
 *     Feature_TestLoc03__private_ReportUsageFallback
 *     Feature_TestLoc03_IsEnabledWithReporting
 *     Feature_TestLoc1Perf__private_ReportUsageFallback
 *     Feature_TestLoc1Perf_IsEnabledWithReporting
 *     Feature_TestPerfExp__private_IsEnabledOtherReporting
 *     Feature_TestUex12__private_ReportUsageFallback
 *     Feature_TestUex12_IsEnabledWithReporting
 *     Feature_TestUx32__private_ReportUsageFallback
 *     Feature_TestUx32_IsEnabledWithReporting
 *     Feature_TestUxGate__private_ReportUsageFallback
 *     Feature_TestUxGate_IsEnabledWithReporting
 *     Feature_TestValidate__private_ReportUsageFallback
 *     Feature_TestValidate_IsEnabledWithReporting
 *     Feature_UexTest7__private_ReportUsageFallback
 *     Feature_UexTest7_IsEnabledWithReporting
 *     Feature_UexValConf4__private_IsEnabledOtherReporting
 *     Feature_UpperThresholdInheritance__private_ReportDeviceUsage
 *     Feature_UxAccOptimization__private_IsEnabledOtherReporting
 *     Feature_UxConfTest__private_ReportUsageFallback
 *     Feature_UxConfTest_IsEnabledWithReporting
 *     Feature_UxExpTest3__private_IsEnabledOtherReporting
 *     Feature_UxLabTest__private_ReportUsageFallback
 *     Feature_UxLabTest_IsEnabledWithReporting
 *     Feature_UxPerfImp__private_ReportUsageFallback
 *     Feature_UxPerfImp_IsEnabledWithReporting
 *     Feature_UxSettingTest__private_ReportUsageFallback
 *     Feature_UxSettingTest_IsEnabledWithReporting
 *     Feature_ValAccTest__private_ReportUsageFallback
 *     Feature_ValAccTest_IsEnabledWithReporting
 *     Feature_ValConf__private_ReportUsageFallback
 *     Feature_ValConf_IsEnabledWithReporting
 *     Feature_ValLabTest__private_ReportUsageFallback
 *     Feature_ValLabTest_IsEnabledWithReporting
 *     Feature_ValNumLoc__private_IsEnabledOtherReporting
 *     Feature_ValUxPerf2__private_IsEnabledOtherReporting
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
 *     _guard_dispatch_icall_no_overrides
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_MapReportingKind
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToService(__int64 a1, char a2, int a3, __int64 a4)
{
  unsigned int v5; // edi
  unsigned int v7; // eax
  unsigned int v8; // r9d
  __int64 v9; // r10
  __int64 result; // rax
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v5 = a2 & 1;
  v7 = wil_details_MapReportingKind(a3, v5);
  result = wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, v9, v7, v8);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return guard_dispatch_icall_no_overrides(
               *(unsigned int *)(a1 + 24),
               *(_QWORD *)(a1 + 16),
               0LL,
               v5,
               &v11,
               0LL,
               0,
               a4);
    }
  }
  return result;
}
