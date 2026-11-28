/*
 * XREFs of ?IsHapticSignalsApplicable@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220078
 * Callers:
 *     ?get_IsApplicable@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021CFE0 (-get_IsApplicable@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsTouchpadFeedbackSupported@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180220174 (-IsTouchpadFeedbackSupported@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UI.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsApplicable(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  char v1; // bl

  v1 = 1;
  if ( (dword_1804207F0 & 1) == 0
    || !(unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::IsTouchpadFeedbackSupported(stru_1804207C8.Data4) )
  {
    return 0;
  }
  return v1;
}
