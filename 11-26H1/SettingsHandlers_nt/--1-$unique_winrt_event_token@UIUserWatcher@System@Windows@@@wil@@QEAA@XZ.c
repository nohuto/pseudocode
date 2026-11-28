/*
 * XREFs of ??1?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ @ 0x180255F78
 * Callers:
 *     ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180255FD4 (--1UserCache@UserHelpers@@EEAA@XZ.c)
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180256CA4 (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ @ 0x180257744 (-reset@-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>(
        __int64 a1)
{
  wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset();
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 8));
}
