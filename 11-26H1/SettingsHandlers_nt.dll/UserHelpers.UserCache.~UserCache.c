/*
 * XREFs of ??1UserCache@UserHelpers@@EEAA@XZ
 * Callers:
 *     ??__FuserCache@?1??GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ
 *     ??_GUserCache@UserHelpers@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ
 */

void __fastcall UserHelpers::UserCache::~UserCache(UserHelpers::UserCache *this)
{
  *(_QWORD *)this = &UserHelpers::UserCache::`vftable';
  wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>((__int64)this + 136);
  wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>((__int64)this + 112);
  UserHelpers::UserCache::CachedData::~CachedData((HSTRING *)this + 5);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 2);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 1);
}
