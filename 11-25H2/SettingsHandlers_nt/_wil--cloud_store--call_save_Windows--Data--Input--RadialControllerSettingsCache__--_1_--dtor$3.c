/*
 * XREFs of _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$3 @ 0x1802D80FE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 128));
}
