/*
 * XREFs of _UserHelpers::GetUserType_::_1_::dtor$2 @ 0x1802792C9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserHelpers::GetUserType_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 80));
}
