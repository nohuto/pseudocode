/*
 * XREFs of DynamicLock_Acquire
 * Callers:
 *     Command_ControllerResetPostReset
 *     Command_ControllerResetPostResetSuccess
 *     Command_FailAllCommands
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_SendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 *     Controller_AudioOffloadWnfStateUpdateWorker
 *     Controller_DecrementNumberOfEndpointsOffloaded
 *     Controller_DetectFrameMicroframeBoundary
 *     Controller_IncrementNumberOfEndpointsOffloaded
 *     Controller_InternalReset
 *     Controller_IsHandlePresentInCollection
 *     Controller_Start
 *     Controller_StopTimeTrackingForHandle
 *     Controller_TimeSyncStartTrackingWorker
 *     Controller_UcxEvtStartTrackingForTimeSync
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DetectLinkErrorState
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall DynamicLock_Acquire(__int64 a1)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+20h] [rbp-28h]

  if ( *(_DWORD *)a1 != 1 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2528))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 8));
  }
  if ( KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v3,
        v4,
        v5,
        v6,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
        88,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 8),
           0LL);
}
