/*
 * XREFs of ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 * Callers:
 *     NtUserBuildHimcList
 *     NtUserBuildHwndList
 *     NtUserBuildNameList
 *     NtUserCallMsgFilter
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserCopyAcceleratorTable
 *     NtUserFindExistingCursorIcon
 *     NtUserFindWindowEx
 *     NtUserGetAtomName
 *     NtUserGetCaretPos
 *     NtUserGetCIMSSM
 *     NtUserGetClassName
 *     NtUserGetClipboardAccessToken
 *     NtUserGetClipboardMetadata
 *     NtUserGetCurrentDpiInfoForWindow
 *     NtUserGetCurrentInputMessageSource
 *     NtUserGetCursorFrameInfo
 *     NtUserGetCursorInfo
 *     NtUserGetDesktopID
 *     NtUserGetDisplayAutoRotationPreferences
 *     NtUserGetDisplayAutoRotationPreferencesByProcessId
 *     NtUserGetDManipHookInitFunction
 *     NtUserGetGestureConfig
 *     NtUserGetGUIThreadInfo
 *     NtUserGetIconSize
 *     NtUserGetImeHotKey
 *     NtUserGetImeInfoEx
 *     NtUserGetInteractiveControlDeviceInfo
 *     NtUserGetInteractiveControlInfo
 *     NtUserGetInteractiveCtrlSupportedWaveforms
 *     NtUserGetKeyboardLayoutName
 *     NtUserGetKeyNameText
 *     NtUserGetLayeredWindowAttributes
 *     NtUserGetMouseMovePointsEx
 *     NtUserGetOwnerTransformedMonitorRect
 *     NtUserGetPhysicalDeviceRect
 *     NtUserGetPointerDevice
 *     NtUserGetPointerDeviceCursors
 *     NtUserGetPointerDeviceProperties
 *     NtUserGetPointerDevices
 *     NtUserGetPriorityClipboardFormat
 *     NtUserGetProcessUIContextInformation
 *     NtUserGetRawInputDeviceInfo
 *     NtUserGetRawInputDeviceList
 *     NtUserGetUpdatedClipboardFormats
 *     NtUserGetWindowBand
 *     NtUserGetWindowCompositionAttribute
 *     NtUserGetWindowDisplayAffinity
 *     NtUserGetWindowFeedbackSetting
 *     NtUserGetWOWClass
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserInteractiveControlQueryUsage
 *     NtUserInternalGetWindowText
 *     NtUserIsInterceptWindow
 *     NtUserIsTouchWindow
 *     NtUserLogicalToPerMonitorDPIPhysicalPoint
 *     NtUserLogicalToPhysicalDpiPointForWindow
 *     NtUserLogicalToPhysicalPoint
 *     NtUserPerMonitorDPIPhysicalToLogicalPoint
 *     NtUserPhysicalToLogicalDpiPointForWindow
 *     NtUserPhysicalToLogicalPoint
 *     NtUserProcessInkFeedbackCommand
 *     NtUserRequestLowLatencyProfile
 *     NtUserSBGetParms
 *     NtUserScrollDC
 *     NtUserSendInteractiveControlHapticsReport
 *     NtUserSetProp2
 *     NtUserSetWindowsHookEx
 *     NtUserSetWinEventHook
 *     NtUserShutdownBlockReasonQuery
 *     NtUserTestForInteractiveUser
 *     NtUserTransformPoint
 *     NtUserTransformRect
 * Callees:
 *     <none>
 */

__int64 *__fastcall EnterLeaveCritShared::EnterLeaveCritShared(__int64 *a1, __int64 a2)
{
  *a1 = EnterSharedCrit(0LL, a2);
  return a1;
}
