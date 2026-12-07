/*
 * XREFs of ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     NtUserApplyWindowAction
 *     NtUserBeginPaint
 *     NtUserCalcMenuBar
 *     NtUserChangeWindowMessageFilterEx
 *     NtUserCreateLayoutSyncForHwnd
 *     NtUserDrawCaption
 *     NtUserEndPaint
 *     NtUserFlashWindowEx
 *     NtUserGetComboBoxInfo
 *     NtUserGetGestureConfig
 *     NtUserGetMenuBarInfo
 *     NtUserGetScrollBarInfo
 *     NtUserGetTitleBarInfo
 *     NtUserGetUpdateRect
 *     NtUserGetWindowMinimizeRect
 *     NtUserInitThreadCoreMessagingIocp2
 *     NtUserInjectGesture
 *     NtUserPaintMonitor
 *     NtUserScrollWindowEx
 *     NtUserSetClassLongPtr
 *     NtUserSetGestureConfig
 *     NtUserSetInternalWindowPos
 *     NtUserSetScrollInfo
 *     NtUserSetWindowPlacement
 *     NtUserSetWindowShowState
 *     NtUserTrackPopupMenuEx
 *     NtUserTranslateAccelerator
 *     NtUserUpdateLayeredWindow
 *     NtUserUpdateWindowTrackingInfo
 *     xxxCreateWindowEx
 *     xxxCsEvent
 *     xxxDestroyWindow
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  *a1 = *(_QWORD *)(a2 + 456);
  *(_QWORD *)(a2 + 456) = a1;
  a1[1] = a3;
  HMLockObject(a3);
  return a1;
}
