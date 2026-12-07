/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcReworkHibernation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?IsShuttingDown@CPenSession@@QEBA_NXZ
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 *     ?QueryPowerActionState@CServiceModule@@MEAAJPEAU_PO_POWER_ACTION_STATE@@@Z
 *     ?QuerySessionConnectState@CServiceModule@@MEAA?AW4_WTS_CONNECTSTATE_CLASS@@K@Z
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 *     ?SetDesktopSwitchState@CPenSession@@QEAAXW4tagDSR_DESKTOP_TYPE@@0@Z
 *     ?SetShuttingDown@CPenSession@@QEAAX_N@Z
 *     LogTabSvcFallbackTelemetry
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_TSR61092462__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
