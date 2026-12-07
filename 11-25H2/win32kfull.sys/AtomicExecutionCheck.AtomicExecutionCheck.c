/*
 * XREFs of ??0AtomicExecutionCheck@@QEAA@XZ
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 *     _GetClassInfoEx
 *     _UnregisterClass
 *     EditionGetUserObjectInformationEntryPoint
 *     NtUserBuildHimcList
 *     NtUserBuildHwndList
 *     NtUserCopyAcceleratorTable
 *     NtUserDoMenuOperation
 *     NtUserDrawIconEx
 *     NtUserFindWindowEx
 *     NtUserGetGestureConfig
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     NtUserGetIconInfo
 *     NtUserGetLayeredWindowAttributes
 *     NtUserGetOwnerTransformedMonitorRect
 *     NtUserGetPhysicalDeviceRect
 *     NtUserGetPointerDevice
 *     NtUserGetPointerDeviceCursors
 *     NtUserGetPointerDeviceProperties
 *     NtUserGetPointerDeviceRects
 *     NtUserGetPointerDevices
 *     NtUserGetRawInputDeviceInfo
 *     NtUserGetRawInputDeviceList
 *     NtUserInjectGesture
 *     NtUserIsInterceptWindow
 *     NtUserRegisterRawInputDevices
 *     NtUserSetAdditionalPowerThrottlingProcess
 *     NtUserSetCalibrationData
 *     NtUserSetCoveredWindowStates
 *     NtUserSetCursorIconDataEx
 *     NtUserSetGestureConfig
 *     NtUserSetObjectInformation
 *     NtUserSetProp2
 *     NtUserSetWindowStationUser
 *     NtUserShellSetWindowPos
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 */

AtomicExecutionCheck *__fastcall AtomicExecutionCheck::AtomicExecutionCheck(AtomicExecutionCheck *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_BYTE *)this = 0;
  AtomicExecutionCheck::Arm(this);
  return this;
}
