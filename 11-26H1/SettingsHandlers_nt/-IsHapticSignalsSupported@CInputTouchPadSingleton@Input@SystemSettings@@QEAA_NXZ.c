/*
 * XREFs of ?IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C5780
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C17F0 (-get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57B4 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchpadFeedbackSupported@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801C5848 (-IsTouchpadFeedbackSupported@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UI.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsSupported(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(this) )
    return (unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::IsTouchpadFeedbackSupported(stru_1803AA5A8.Data4) != 0;
  return v1;
}
