/*
 * XREFs of ?IsHapticSignalsApplicable@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?IsTouchpadFeedbackSupported@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsApplicable(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  char v1; // bl

  v1 = 1;
  if ( (dword_1803AA5D0 & 1) == 0
    || !winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::IsTouchpadFeedbackSupported((__int64 *)stru_1803AA5A8.Data4) )
  {
    return 0;
  }
  return v1;
}
