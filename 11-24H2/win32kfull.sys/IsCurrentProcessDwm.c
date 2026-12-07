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

__int64 __fastcall IsCurrentProcessDwm(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcess; // rax

  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  return IsProcessDwm(CurrentProcess);
}
