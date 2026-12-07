/*
 * XREFs of ?IsCurrentProcessDwm@@YAHXZ
 * Callers:
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _BuildNameList
 *     _GetUserObjectInformation
 *     _OpenDesktop
 *     CallerCanSeeImmersiveWindows
 *     EditionIsUsermodeRIMAccessAllowed
 *     EditionOpenInputDesktopEntryPoint
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 *     NtUserDwmGetThreadDesktopID
 *     NtUserDwmKernelShutdown
 *     NtUserDwmKernelStartup
 *     NtUserDwmValidateWindow
 *     NtUserDwmWindowNotificationsEnabled
 *     NtUserEnableSoftwareCursorForScreenCapture
 *     NtUserGetDesktopID
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserSetCoveredWindowStates
 *     NtUserSetWindowRgnEx
 *     NtUserSignalRedirectionStartComplete
 * Callees:
 *     <none>
 */

__int64 IsCurrentProcessDwm(void)
{
  __int64 CurrentProcess; // rax

  CurrentProcess = PsGetCurrentProcess();
  return IsProcessDwm(CurrentProcess);
}
