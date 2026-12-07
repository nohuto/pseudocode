/*
 * XREFs of ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 * Callers:
 *     NtUserAddClipboardFormatListener
 *     NtUserAlterWindowStyle
 *     NtUserArrangeIconicWindows
 *     NtUserAssociateInputContext
 *     NtUserBeginPaint
 *     NtUserBroadcastImeShowStatusChange
 *     NtUserChangeClipboardChain
 *     NtUserCheckImeShowStatusInThread
 *     NtUserClearWindowState
 *     NtUserConvertToInterceptWindow
 *     NtUserCreateCaret
 *     NtUserDefSetText
 *     NtUserDelegateInput
 *     NtUserDeregisterShellHookWindow
 *     NtUserDestroyWindow
 *     NtUserDisableImmersiveOwner
 *     NtUserDragDetect
 *     NtUserDragObject
 *     NtUserDrainThreadCoreMessagingCompletions2
 *     NtUserDrawCaption
 *     NtUserDWP_GetEnabledPopupOffset
 *     NtUserEnableChildWindowDpiMessage
 *     NtUserEnableModernAppWindowKeyboardIntercept
 *     NtUserEnableMouseInPointerForWindow
 *     NtUserEnableNonClientDpiScaling
 *     NtUserEnableWindowGDIScaledDpiMessage
 *     NtUserEndPaint
 *     NtUserEnterMoveSizeLoop
 *     NtUserExcludeUpdateRgn
 *     NtUserFillWindow
 *     NtUserGetComboBoxInfo
 *     NtUserGetControlBrush
 *     NtUserGetControlColor
 *     NtUserGetCPD
 *     NtUserGetListBoxInfo
 *     NtUserGetModernAppWindow
 *     NtUserGetScrollBarInfo
 *     NtUserGetUpdateRect
 *     NtUserGetUpdateRgn
 *     NtUserGetWindowContextHelpId
 *     NtUserInitThreadCoreMessagingIocp
 *     NtUserInitThreadCoreMessagingIocp2
 *     NtUserInjectGesture
 *     NtUserInvalidateRgn
 *     NtUserKillSystemTimer
 *     NtUserLayoutCompleted
 *     NtUserModifyWindowTouchCapability
 *     NtUserNotifyIMEStatus
 *     NtUserNotifyOverlayWindow
 *     NtUserRedrawFrame
 *     NtUserRedrawFrameAndHook
 *     NtUserRegisterPointerInputTarget
 *     NtUserRegisterShellHookWindow
 *     NtUserRegisterTasklist
 *     NtUserRegisterTouchHitTestingWindow
 *     NtUserRegisterTouchpadCapableWindow
 *     NtUserRegisterWindowArrangementCallout
 *     NtUserRemoveClipboardFormatListener
 *     NtUserScheduleDispatchNotification
 *     NtUserScrollWindowEx
 *     NtUserSetAdditionalPowerThrottlingProcess
 *     NtUserSetAppImeLevel
 *     NtUserSetCancelRotationDelayHintWindow
 *     NtUserSetChildWindowNoActivate
 *     NtUserSetClassLong
 *     NtUserSetClassLongPtr
 *     NtUserSetClassWord
 *     NtUserSetDialogControlDpiChangeBehavior
 *     NtUserSetDialogPointer
 *     NtUserSetGestureConfig
 *     NtUserSetImeOwnerWindow
 *     NtUserSetLayeredWindowAttributes
 *     NtUserSetModernAppWindow
 *     NtUserSetMsgBox
 *     NtUserSetShellSpecialWindow
 *     NtUserSetSystemTimer
 *     NtUserSetVisible
 *     NtUserSetWindowCompositionTransition
 *     NtUserSetWindowContextHelpId
 *     NtUserSetWindowDisplayAffinity
 *     NtUserSetWindowFeedbackSetting
 *     NtUserSetWindowMessageCapability
 *     NtUserSetWindowState
 *     NtUserShowOwnedPopups
 *     NtUserShutdownBlockReasonCreate
 *     NtUserShutdownReasonDestroy
 *     NtUserUndelegateInput
 *     NtUserUpdateClientRect
 *     NtUserUpdateLayeredWindow
 *     NtUserUpdateWindow
 *     NtUserValidateRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateReceivingHwnd(__int64 a1, int a2)
{
  if ( a2 )
  {
    return ValidateHwnd(a1);
  }
  else
  {
    return ValidateHwndStrict(a1);
  }
}
