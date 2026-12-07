/*
 * XREFs of _anonymous_namespace_::GetMouseProcessor
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     CancelCapturedMipOverride
 *     CanLowLevelHookOwnerAccessCapture
 *     CheckIntegrityAccessToCapture
 *     ClearLogicalCursorPos
 *     ExecuteMarshaledInterceptRequest
 *     ForceCapture
 *     ForceResetMouseButtonsDownState
 *     GenerateMouseMove
 *     HandleInputDestDestruction
 *     HasCapture
 *     InitiateWaitForInjectionCompletion
 *     IsCapturedBySystem
 *     IsCapturedByThread
 *     IsMouseButtonDown
 *     IsMouseInterceptEnabled
 *     MouseButtonAction
 *     MouseMove
 *     MoveSizeReadAndClearMouseMoveBoundHitFlags
 *     NotifySetPointerGraphicDevice
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITSynthesizeMouseInput
 *     NtSetShellCursorState
 *     NtUserGetPointerDeviceOrientation
 *     PostMouseInputMessage
 *     ReleaseMouseButton
 *     SetMouseMoveBoundHitFlagsForMoveSize
 *     SetSystemPendingMouseMoveData
 *     SetUMInputObservationState
 *     SynthesizeMouseInput
 *     UpdateGlobalCursorOwner
 *     UpdateSavedPoint
 *     xxxProcessMouseEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall anonymous_namespace_::GetMouseProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3136);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  else
  {
    return 0LL;
  }
}
