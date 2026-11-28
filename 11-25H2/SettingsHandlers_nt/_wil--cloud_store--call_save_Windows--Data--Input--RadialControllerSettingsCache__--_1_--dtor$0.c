/*
 * XREFs of _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x1802D80BF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 */

__int64 __fastcall wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 120) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 120) &= ~1u;
    return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 120));
  }
  return result;
}
