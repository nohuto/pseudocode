/*
 * XREFs of ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 * Callers:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagHOOK@@$00$00@@QEAAXPEAUtagHOOK@@@Z
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAAXPEAUtagTIMER@@@Z
 *     ??0?$Win32HMThreadLock@UtagMONITOR@@@@QEAA@PEAUtagMONITOR@@@Z
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     _DwmLockScreenUpdates
 *     _ReplyMessage
 *     EditionPointerWindowHitTest
 *     NtUserAcquireInteractiveControlBackgroundAccess
 *     NtUserChangeClipboardChain
 *     NtUserDragObject
 *     NtUserFillWindow
 *     NtUserMenuItemFromPoint
 *     NtUserPaintDesktop
 *     NtUserSetCursor
 *     NtUserSetInteractiveControlFocus
 *     NtUserSetMenu
 *     NtUserSetParent
 *     NtUserSetSystemCursor
 *     NtUserSetWindowBand
 *     NtUserSetWindowPos
 *     TryDetachShellFrame
 *     xxxCreateWindowEx
 *     xxxDDETrackWindowDying
 *     xxxDragObject
 *     xxxDW_SendDestroyMessages
 *     xxxDwmStopRedirection
 *     xxxEndDeferWindowPosEx
 *     xxxFreeDdeConv
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxIsDragging
 *     xxxMenuDraw
 *     xxxMNSelectItem
 *     xxxMNSetTop
 *     xxxSetMenuItemInfo
 *     xxxSnapWindow
 *     xxxSwitchDesktop
 *     xxxTimersProc_Old
 *     zzzInternalDestroyCaret
 *     zzzLockWindowUpdate2
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HM_LockIntoThread<1>(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 456);
  *a3 = result;
  *(_QWORD *)(a1 + 456) = a3;
  a3[1] = a2;
  if ( a2 )
  {
    return HMLockObject(a2);
  }
  return result;
}
