/*
 * XREFs of _SystemSettings::Personalization::TextInput_PreviewControl::TextInput_PreviewControl_::_1_::dtor$4 @ 0x1802852EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_PreviewControl::TextInput_PreviewControl_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a2 + 64) + 512LL));
}
