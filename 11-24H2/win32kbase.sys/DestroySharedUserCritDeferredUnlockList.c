/*
 * XREFs of DestroySharedUserCritDeferredUnlockList
 * Callers:
 *     ??0MaybeEnterLeaveCrit@@QEAA@_N@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UserInitialize@@YAJXZ
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvSetWddmDeviceMonitorPowerState
 *     EnterCrit
 *     HandleMITWakeSignal
 *     hdcOpenDCW
 *     InitSystemThread
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITSynthesizeKeyboardInput
 *     NtMITUpdateInputGlobals
 *     NtRIMOnPnpNotification
 *     NtSetShellCursorState
 *     NtUserChangeDisplaySettings
 *     NtUserCitSetInfo
 *     NtUserClipCursor
 *     NtUserConfigureActivationObject
 *     NtUserCreateActivationObject
 *     NtUserCreateSystemThreads
 *     NtUserDestroyActivationObject
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserDownlevelTouchpad
 *     NtUserEnableMouseInPointer
 *     NtUserEnableTouchPad
 *     NtUserGetKeyState
 *     NtUserInjectKeyboardInput
 *     NtUserLockCursor
 *     NtUserRegisterLogonProcess
 *     NtUserRegisterSessionPort
 *     NtUserRegisterTouchPadCapable
 *     NtUserReportInertia
 *     NtUserSetDisplayConfig
 *     NtUserSetFeatureReportResponse
 *     NtUserSetInputServiceState
 *     NtUserSetKeyboardState
 *     NtUserSetManipulationInputTarget
 *     NtUserSetProcessDpiAwarenessContext
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     ProcessFreezeChangeNotify
 *     ProcessKeyboardInputWorker
 *     RIMOnAsyncWorkItemNotification
 *     UserEnterUserCritSec
 *     UserSessionSwitchEnterCrit
 *     UserThreadCallout
 *     VideoPortCallout
 *     Win32kBaseDriverEntry
 *     xxxCreateSystemThreads
 *     xxxCreateThreadInfo
 *     xxxSendWinlogonPowerMessage
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall DestroySharedUserCritDeferredUnlockList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rbx
  __int64 v5; // rax
  __int64 result; // rax

  for ( i = *(__int64 **)(a1 + 24); i; i = *(__int64 **)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 24) = i[2];
    v5 = *i;
    i[2] = 0LL;
    if ( !*(_DWORD *)(v5 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
    }
    result = HMUnlockObject(*i, a2, a3);
  }
  return result;
}
