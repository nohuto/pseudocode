/*
 * XREFs of _IsTopLevelWindow
 * Callers:
 *     ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DoesQualifyForResizeOptimization@@YAHPEAUMOVESIZEDATA@@@Z
 *     ?DoesRequireResizeLayoutSynchronization@@YAHPEAUtagWND@@@Z
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?GetResizeLayoutSynchronizationType@@YA?AW4_LAYOUT_SYNCHRONIZATION_TYPE@@PEAUtagWND@@@Z
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?IsNonClientDpiScalingEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?SendNormalToDwm@CHECKPOINT@@QEAAXPEBUtagWND@@@Z
 *     ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?Update@CVisRgnTrackerProp@@QEAAXXZ
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 *     ?VisWindow@@YAHPEAUtagWND@@K@Z
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     _anonymous_namespace_::ContactVisualizationWorker
 *     _anonymous_namespace_::GetWindowVisualizationSetting
 *     _anonymous_namespace_::xxxUpdateTray
 *     CalcWindowFullScreen
 *     DirtyVisRgnTrackers
 *     FeedbackGetWindowSetting
 *     FVisCountable
 *     GetDisplayAffinity
 *     GetGestureConfigSettings
 *     GetInheritedMonitor
 *     GetNewMonitor
 *     InitializeMonitorInfo
 *     IsTopLevelOrLayeredChildWindow
 *     NtUserApplyWindowAction
 *     NtUserBeginLayoutUpdate
 *     NtUserConvertToInterceptWindow
 *     NtUserCreateLayoutSyncForHwnd
 *     NtUserDisableImmersiveOwner
 *     NtUserEnterMoveSizeLoop
 *     NtUserForceWindowToDpiForTest
 *     NtUserGetWindowCompositionAttribute
 *     NtUserGetWindowDisplayAffinity
 *     NtUserIsTopLevelWindow
 *     NtUserRegisterCloakedNotification
 *     NtUserSetAdditionalPowerThrottlingProcess
 *     NtUserSetBridgeWindowChild
 *     NtUserSetBrokeredForeground
 *     NtUserSetShellSpecialWindow
 *     NtUserSetWindowCompositionAttribute
 *     NtUserSetWindowCompositionTransition
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     NtUserUpdateDefaultDesktopThumbnail
 *     NtUserUpdateLayeredWindow
 *     SelectWindowRgn
 *     SetRedirectedWindow
 *     ShouldHaveShadow
 *     UpdateMonitorForWindowAndChildren
 *     UpdateWindowMonitor
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     xxxConsoleControl
 *     xxxCreateWindowEx
 *     xxxNotifyMonitorChanged
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 *     xxxSetLayeredWindow
 *     xxxSetWindowStyle
 *     xxxTrackPopupMenuEx
 *     zzzComposeDesktop
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTopLevelWindow(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax
  __int64 v3; // r8
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 104);
  result = 0LL;
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 8);
      if ( v4 )
      {
        return v1 == *(_QWORD *)(v4 + 24);
      }
    }
  }
  return result;
}
