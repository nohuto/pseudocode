/*
 * XREFs of ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 * Callers:
 *     ??0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadClickForceList@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPanSensitivity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRightClickZoneSize@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSingleFingerPanning@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadZoomSensitivity@Input@SystemSettings@@QEAA@XZ
 *     ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  dword_1803AA5C4[0] = -1;
  if ( !SystemParametersInfoW(0xAEu, 0x40u, dword_1803AA5C4, 0) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x33,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
             v1);
  }
  byte_1803AA604 = GetSystemMetrics(4096) != 0;
  return 0LL;
}
