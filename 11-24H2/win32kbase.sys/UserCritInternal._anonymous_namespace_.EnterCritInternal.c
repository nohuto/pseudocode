/*
 * XREFs of UserCritInternal::_anonymous_namespace_::EnterCritInternal
 * Callers:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     ?ProcessPTPInertiaActions@CHidInput@@QEAA_NPEAX_K@Z
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?UserInitialize@@YAJXZ
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     DrvSetWddmDeviceMonitorPowerState
 *     EnterCrit
 *     EnterSharedCrit
 *     HandleMITWakeSignal
 *     hdcOpenDCW
 *     InitSystemThread
 *     IVWorkerThread
 *     NtConfigureInputSpace
 *     NtKSTInitialize
 *     NtMapVisualRelativePoints
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITInitMinuserThread
 *     NtMITMinuserWindowDestroyed
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtMITUninitMinuserThread
 *     NtRIMEnableMonitorMappingForDevice
 *     NtRIMOnPnpNotification
 *     NtRIMOnTimerNotification
 *     NtRIMUnregisterForInput
 *     NtSetCursorInputSpace
 *     NtSetPointerDeviceInputSpace
 *     NtSetShellCursorState
 *     NtUserActivateKeyboardLayout
 *     NtUserChangeDisplaySettings
 *     NtUserCreateBaseWindow
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserDestroyPalmRejectionDelayZone
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserGetInputContainerId
 *     NtUserGetKeyState
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterManipulationThread
 *     NtUserRemoveInjectionDevice
 *     NtUserSetDisplayConfig
 *     NtUserSetFeatureReportResponse
 *     NtUserSetForegroundRedirectionForActivationObject
 *     NtUserSetInputServiceState
 *     NtUserSetKeyboardState
 *     NtUserSetProcessMousewheelRoutingMode
 *     NtUserSetSysColors
 *     NtUserStopAndEndInertia
 *     NtUserSystemParametersInfo
 *     NtUserUnloadKeyboardLayout
 *     NtUserUnregisterSessionPort
 *     PowerOffMonitor
 *     PowerResumeSuspendEvent
 *     ProcessFreezeChangeNotify
 *     ProcessKeyboardInputWorker
 *     RIMAddInjectionDeviceOfType
 *     RIMOnAsyncWorkItemNotification
 *     UserEnterUserCritSec
 *     UserPowerInfoCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     UserSessionSwitchEnterCrit
 *     UserThreadCallout
 *     VideoPortCallout
 *     W32CalloutDispatchWorker
 *     Win32kBaseDriverEntry
 *     Win32UserInitialize
 *     xxxCreateSystemThreads
 *     xxxCreateThreadInfo
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxSendWinlogonPowerMessage
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     _guard_dispatch_icall
 *     _lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_
 *     IsThreadCrossSessionAttached
 */

__int64 __fastcall UserCritInternal::_anonymous_namespace_::EnterCritInternal(
        struct _FAST_ERESOURCE **a1,
        int a2,
        int a3,
        void (__fastcall *a4)(struct _FAST_ERESOURCE *, __int64))
{
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned __int64 v9; // r8
  struct _FAST_ERESOURCE *v10; // rcx
  __int64 result; // rax

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  v10 = *a1;
  if ( (char *)a4 == (char *)_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_ )
  {
    _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
      v10,
      (struct _W32THREADNONPAGED *)CurrentThreadWin32Thread,
      v9);
  }
  else if ( (char *)a4 == (char *)lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_ )
  {
    lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_((__int64)v10, CurrentThreadWin32Thread, v9);
  }
  else
  {
    a4(v10, CurrentThreadWin32Thread);
  }
  if ( !*(_QWORD *)CurrentThreadWin32Thread )
  {
    return 0LL;
  }
  if ( a2 && IsThreadCrossSessionAttached() )
  {
    *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
    return 0LL;
  }
  result = *(_QWORD *)CurrentThreadWin32Thread;
  if ( !a3 )
  {
    *(_BYTE *)(result + 1796) = 1;
  }
  return result;
}
