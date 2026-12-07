/*
 * XREFs of UserCritInternal::_anonymous_namespace_::IsValidGuiContext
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
 *     NtRIMOnPnpNotification
 *     NtSetShellCursorState
 *     NtUserGetKeyState
 *     NtUserSetInputServiceState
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
 *     <none>
 */

char __fastcall UserCritInternal::_anonymous_namespace_::IsValidGuiContext(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  char v2; // cl
  char result; // al

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x1000000) == 0 )
  {
    return 0;
  }
  if ( *(char *)(a1 + 1376) < 0 )
  {
    return 0;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( !CurrentProcessWin32Process )
  {
    return 0;
  }
  if ( !*(_QWORD *)CurrentProcessWin32Process )
  {
    return 0;
  }
  v2 = *(_BYTE *)(CurrentProcessWin32Process + 1204);
  result = 1;
  if ( v2 != 1 )
  {
    return 0;
  }
  return result;
}
