/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1117674810__private_IsEnabledFallback
 *     Feature_1137081656__private_IsEnabledFallback
 *     Feature_1218869563__private_IsEnabledFallback
 *     Feature_1249793337__private_IsEnabledFallback
 *     Feature_1294101818__private_IsEnabledFallback
 *     Feature_1354228026__private_IsEnabledFallback
 *     Feature_1421501755__private_IsEnabledFallback
 *     Feature_1523481914__private_IsEnabledFallback
 *     Feature_1544962363__private_IsEnabledFallback
 *     Feature_1563397432__private_IsEnabledFallback
 *     Feature_1710207290__private_IsEnabledFallback
 *     Feature_1969648952__private_IsEnabledFallback
 *     Feature_2076605752__private_IsEnabledFallback
 *     Feature_2367320379__private_IsEnabledFallback
 *     Feature_2421048633__private_IsEnabledFallback
 *     Feature_2428216633__private_IsEnabledFallback
 *     Feature_2503976249__private_IsEnabledFallback
 *     Feature_2572050746__private_IsEnabledFallback
 *     Feature_2795655483__private_IsEnabledFallback
 *     Feature_2900592952__private_IsEnabledFallback
 *     Feature_301098296__private_IsEnabledFallback
 *     Feature_3265679674__private_IsEnabledFallback
 *     Feature_360346936__private_IsEnabledFallback
 *     Feature_3666767162__private_IsEnabledFallback
 *     Feature_3744359736__private_IsEnabledFallback
 *     Feature_3824832827__private_IsEnabledFallback
 *     Feature_3971112250__private_IsEnabledFallback
 *     Feature_4069421370__private_IsEnabledFallback
 *     Feature_4248467770__private_IsEnabledFallback
 *     Feature_4253016379__private_IsEnabledFallback
 *     Feature_4274158905__private_IsEnabledFallback
 *     Feature_469132601__private_IsEnabledFallback
 *     Feature_484416827__private_IsEnabledFallback
 *     Feature_583171386__private_IsEnabledFallback
 *     Feature_829055289__private_IsEnabledFallback
 *     Feature_948584762__private_IsEnabledFallback
 *     Feature_AgentSessionsBaseSupport__private_IsEnabledFallback
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledFallback
 *     Feature_Capture_BorderRaceBackport__private_IsEnabledFallback
 *     Feature_Capture_BufferCollection__private_IsEnabledFallback
 *     Feature_Capture_EmptyBufferCollectionAllocFix__private_IsEnabledFallback
 *     Feature_CheckPdevActiveBeforeNotifyCdd__private_IsEnabledFallback
 *     Feature_ClipboardEventViewer2__private_IsEnabledFallback
 *     Feature_ColorProfileEscapeBufferFix__private_IsEnabledFallback
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledFallback
 *     Feature_CopilotKeyRemap__private_IsEnabledFallback
 *     Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledFallback
 *     Feature_DCompBatchAllocationShutdownCleanup__private_IsEnabledFallback
 *     Feature_DCompChromiumK2__private_IsEnabledFallback
 *     Feature_DCompMarshalerCleanupOnInitFailure__private_IsEnabledFallback
 *     Feature_DCompUnregistrationBatchAllocCheck__private_IsEnabledFallback
 *     Feature_DesktopDWMCursor__private_IsEnabledFallback
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledFallback
 *     Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledFallback
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledFallback
 *     Feature_FindMyMouse_Prototype__private_IsEnabledFallback
 *     Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledFallback
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledFallback
 *     Feature_InputDestMoveAssignLockBalance__private_IsEnabledFallback
 *     Feature_LearningModeExpansion__private_IsEnabledFallback
 *     Feature_LearningModeTraceService__private_IsEnabledFallback
 *     Feature_LearningModeTraceServiceWithOptions__private_IsEnabledFallback
 *     Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledFallback
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledFallback
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledFallback
 *     Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledFallback
 *     Feature_NlsFeKbdInjectionFlag__private_IsEnabledFallback
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledFallback
 *     Feature_NTUSER_Compartment__private_IsEnabledFallback
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledFallback
 *     Feature_NTUSER_Compartment_WinEvent__private_IsEnabledFallback
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledFallback
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback
 *     Feature_ProjectTessera_SandboxPolicyEnforcement__private_IsEnabledFallback
 *     Feature_PTPEngineFullTouchInfo__private_IsEnabledFallback
 *     Feature_RdpTouchpadInertiaEnd__private_IsEnabledFallback
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledFallback
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledFallback
 *     Feature_RIMSysHandleTableResilience__private_IsEnabledFallback
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledFallback
 *     Feature_SetCursorPosMouseInputRace__private_IsEnabledFallback
 *     Feature_StartGlassFreeDiagnostic__private_IsEnabledFallback
 *     Feature_StartGlassModern__private_IsEnabledFallback
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback
 *     Feature_TouchpadAutoPanning__private_IsEnabledFallback
 *     Feature_TouchpadBoostedPans__private_IsEnabledFallback
 *     Feature_TouchpadGestureImprovements2__private_IsEnabledFallback
 *     Feature_TouchpadGestureSensitivity__private_IsEnabledFallback
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledFallback
 *     Feature_ToUnicodeNonDestructiveNumpad__private_IsEnabledFallback
 *     Feature_UIPIDecoupleACFromIL__private_IsEnabledFallback
 *     Feature_UIPIModernization__private_IsEnabledFallback
 *     Feature_UserInitPublishOnSuccess__private_IsEnabledFallback
 *     Feature_UserModeMenus__private_IsEnabledFallback
 *     Feature_UtilitySession__private_IsEnabledFallback
 *     Feature_VailBugcheck__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2, 1LL);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
