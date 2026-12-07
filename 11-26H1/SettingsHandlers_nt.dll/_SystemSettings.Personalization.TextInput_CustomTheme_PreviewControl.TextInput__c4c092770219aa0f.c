/*
 * XREFs of _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::TextInput_CustomTheme_PreviewControl_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::TextInput_CustomTheme_PreviewControl_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 368LL));
}
