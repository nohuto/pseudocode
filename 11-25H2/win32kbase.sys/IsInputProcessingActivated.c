/*
 * XREFs of IsInputProcessingActivated
 * Callers:
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@PEBUtagPOINT@@@Z
 *     ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     NtMITGetCursorUpdateHandle
 *     NtMITSetKeyboardInputRoutingPolicy
 *     SetKeyboardInputRoutingPolicy
 * Callees:
 *     <none>
 */

char __fastcall IsInputProcessingActivated(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int64 *v4; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19944);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v3 + 8), 0);
  v4 = (unsigned __int64 *)(v3 + 8);
  LOBYTE(v3) = *(_DWORD *)(v3 + 16) == 2;
  ExReleasePushLockSharedEx(v4, 0);
  KeLeaveCriticalRegion();
  return v3;
}
