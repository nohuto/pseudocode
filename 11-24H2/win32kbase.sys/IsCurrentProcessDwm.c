/*
 * XREFs of ?IsCurrentProcessDwm@@YAHXZ
 * Callers:
 *     ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     InitClientInfo
 *     NtKSTInitialize
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITSetInputCallbacks
 *     NtSetCursorInputSpace
 *     NtUserConfigureActivationObject
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterManipulationThread
 *     NtUserReportInertia
 *     NtUserSetManipulationInputTarget
 *     NtUserStopAndEndInertia
 *     NtUserUnregisterSessionPort
 *     RIMIsCurrentProcessTrusted
 *     UserSessionSwitchEnterCrit
 *     xxxDestroyThreadInfo
 * Callees:
 *     UserUnsafeIsProcessDwm
 */

__int64 IsCurrentProcessDwm(void)
{
  __int64 CurrentProcess; // rax
  __int64 v1; // rdx
  __int64 v2; // r8

  CurrentProcess = PsGetCurrentProcess();
  return UserUnsafeIsProcessDwm(CurrentProcess, v1, v2);
}
