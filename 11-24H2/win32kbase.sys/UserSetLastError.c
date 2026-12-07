/*
 * XREFs of UserSetLastError
 * Callers:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?CreateMonitorDpiInfo@@YAPEAU_REFCOUNTED_DPI_INFORMATION@@XZ
 *     ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetPointerType@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 *     ?GrantAccessHandle@Win32JobObject@@YA_NKPEAX_N@Z
 *     ?IsHandleEntryAccessibleForIL@@YAHPEAU_HANDLEENTRY@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     _GetAsyncKeyState
 *     _GetKeyboardLayoutList
 *     _GetKeyState
 *     _RegisterLogonProcess
 *     AllocateW32ProcessImpl
 *     ApiSetEditionWindowBeginLayoutForDCompk
 *     ApiSetEditionWindowLayoutCompleteForDCompk
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     CheckDesktopPolicy
 *     HMAllocateObjectSecurity
 *     HMAllocObjectEx
 *     HMAssignmentLock
 *     HMValidateHandleWithDescriptor
 *     HMValidateSharedHandle
 *     InitCreateSharedSection
 *     InitCreateUserCrit
 *     InternalMapVirtualKeyEx
 *     NtConfigureInputSpace
 *     NtInputSpaceRegionFromPoint
 *     NtKSTInitialize
 *     NtKSTWait
 *     NtMapVisualRelativePoints
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITDispatchCompletion
 *     NtMITEnableMouseIntercept
 *     NtMITGetCursorUpdateHandle
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSetKeyboardOverriderState
 *     NtMITSetLastInputRecipient
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtSetCursorInputSpace
 *     NtSetPointerDeviceInputSpace
 *     NtSetShellCursorState
 *     NtUserActivateKeyboardLayout
 *     NtUserAddVisualIdentifier
 *     NtUserChangeDisplaySettings
 *     NtUserCheckProcessSession
 *     NtUserClipCursor
 *     NtUserCloseWindowStation
 *     NtUserConfigureActivationObject
 *     NtUserCreateActivationObject
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserDestroyActivationObject
 *     NtUserDownlevelTouchpad
 *     NtUserEnableMouseInPointer
 *     NtUserEnableTouchPad
 *     NtUserGetAsyncKeyState
 *     NtUserGetClipCursor
 *     NtUserGetDpiForMonitor
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetHDevName
 *     NtUserGetInputContainerId
 *     NtUserGetInputLocaleInfo
 *     NtUserGetKeyboardState
 *     NtUserGetPointerCursorId
 *     NtUserGetPointerDeviceInputSpace
 *     NtUserGetPointerDeviceOrientation
 *     NtUserGetPointerFrameTimes
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerInputTransform
 *     NtUserGetPointerProprietaryId
 *     NtUserGetPointerType
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserGetRawPointerDeviceData
 *     NtUserGetSystemContentRects
 *     NtUserGetSystemDpiForProcess
 *     NtUserGetWindowThreadProcessId
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserLockCursor
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterManipulationThread
 *     NtUserRegisterSessionPort
 *     NtUserRegisterTouchPadCapable
 *     NtUserRemoveInjectionDevice
 *     NtUserRemoveVisualIdentifier
 *     NtUserReportInertia
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetDesktopVisualInputSink
 *     NtUserSetFeatureReportResponse
 *     NtUserSetForegroundRedirectionForActivationObject
 *     NtUserSetManipulationInputTarget
 *     NtUserSetProcessDpiAwarenessContext
 *     NtUserSetProcessLaunchForegroundPolicy
 *     NtUserSetProcessMousewheelRoutingMode
 *     NtUserSetSysColors
 *     NtUserSetSystemContentRects
 *     NtUserStopAndEndInertia
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     NtUserUnregisterSessionPort
 *     RealInternalSetProp
 *     ReleaseCacheDC
 *     SetLastNtError
 *     UserCreateBaseWindowHandle
 *     UserDeleteBaseWindowHandle
 *     UserKSTWait
 *     UserSetLastStatus
 *     ValidateHbwnd
 *     ValidateHbwndOwnedByCallingThread
 *     ValidateHmenu
 *     ValidateHmonitor
 *     ValidateHwndEx
 *     ValidateHwndStrict
 *     W32SetCurrentThreadDpiAwarenessContext
 *     xxxCreateThreadInfo
 *     xxxSafeLoadKeyboardLayoutEx
 * Callees:
 *     <none>
 */

_NT_TIB *__fastcall UserSetLastError(int a1)
{
  _NT_TIB *result; // rax

  result = (_NT_TIB *)KeIsAttachedProcess();
  if ( !(_BYTE)result )
  {
    LODWORD(KeGetPcr()->NtTib.Self[1].Self) = a1;
    result = (_NT_TIB *)PsGetCurrentProcessWow64Process();
    if ( result )
    {
      result = KeGetPcr()->NtTib.Self;
      HIDWORD(result[147].StackBase) = a1;
    }
  }
  return result;
}
