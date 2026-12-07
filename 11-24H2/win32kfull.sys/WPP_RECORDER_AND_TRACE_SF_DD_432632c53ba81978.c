/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DD
 * Callers:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?Arm@LLP_STATE@CForegroundLaunch@@QEAA?AW4RequestResult@12@W4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     ?ComputeShowCommandSource@@YA?AW4ShowCommandSource@@H@Z
 *     ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 *     ?EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 *     ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?InitiateShutdown@@YAJPEAU_ETHREAD@@PEAK@Z
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?TransformWindowActionToPhysical@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?ValidateInjectedTouchFrame@@YAHIPEAUtagPOINTER_TOUCH_INFO@@PEAUtagINJECTED_CONTACT@@PEAUtagRECT@@I@Z
 *     ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxInterceptSetWindowPos@WindowActions@@YAXPEAUtagSMWP@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     _anonymous_namespace_::SetMonitorDockThresholds
 *     _anonymous_namespace_::xxxNormalizeRect_0
 *     FreeHook
 *     Menus::ApplyMenuItemOperation
 *     NtUserEnterMoveSizeLoop
 *     NtUserRegisterCoreMessagingEndPoint
 *     NtUserSendInput
 *     NtUserSetCursorPos
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     WindowMargins::CWindowMarginProp::GetOverrideMargins
 *     xxxAppAdjustDpiCandidateRect
 *     xxxInjectTouchInput
 *     xxxProcessHidInput
 *     xxxRealInternalGetMessage
 *     xxxSBTrackInit
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_DD(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        ...)
{
  NTSTATUS result; // eax
  __int64 v11; // [rsp+A0h] [rbp+48h] BYREF
  va_list va; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v11 = va_arg(va1, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               (__int64 *)va,
               4LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, va, 4LL, va1, 4LL, 0LL);
  }
  return result;
}
