/*
 * XREFs of _UserHelpers::UserCache::OnUserAdded_::_1_::dtor$1 @ 0x180279F54
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserHelpers::UserCache::OnUserAdded_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 32));
}
