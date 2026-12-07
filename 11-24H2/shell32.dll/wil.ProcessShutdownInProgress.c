/*
 * XREFs of ?ProcessShutdownInProgress@wil@@YA_NXZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ
 *     ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     DllMain
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__
 * Callees:
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall wil::ProcessShutdownInProgress(wil *this)
{
  char v1; // bl
  char v3; // al

  v1 = 0;
  if ( wil::details::g_processShutdownInProgress )
  {
    return 1;
  }
  if ( wil::details::g_pfnDllShutdownInProgress )
  {
    v3 = (char *)wil::details::g_pfnDllShutdownInProgress == (char *)wil::details::RtlDllShutdownInProgress
       ? wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)
       : wil::details::g_pfnDllShutdownInProgress();
    if ( v3 )
    {
      return 1;
    }
  }
  return v1;
}
