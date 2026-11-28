/*
 * XREFs of ?IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1802200AC
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D1A0 (-get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1802200E0 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchpadFeedbackSupported@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180220174 (-IsTouchpadFeedbackSupported@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UI.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsSupported(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(this) )
    return (unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::IsTouchpadFeedbackSupported(stru_1804207C8.Data4) != 0;
  return v1;
}
