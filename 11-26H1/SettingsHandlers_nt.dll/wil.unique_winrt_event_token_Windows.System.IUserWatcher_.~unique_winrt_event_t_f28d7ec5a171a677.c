/*
 * XREFs of ??1?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     ??1UserCache@UserHelpers@@EEAA@XZ
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ
 */

__int64 __fastcall wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>(
        __int64 a1)
{
  wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset(a1);
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 8));
}
