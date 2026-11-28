/*
 * XREFs of _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$14 @ 0x1802DF089
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)(a2 + 200));
}
