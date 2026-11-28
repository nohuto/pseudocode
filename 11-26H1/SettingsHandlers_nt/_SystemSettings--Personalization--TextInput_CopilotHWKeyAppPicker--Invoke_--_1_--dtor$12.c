/*
 * XREFs of _SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor$12 @ 0x180285463
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 176);
}
