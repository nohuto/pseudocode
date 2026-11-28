/*
 * XREFs of ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180255FD4
 * Callers:
 *     ??_GUserCache@UserHelpers@@EEAAPEAXI@Z @ 0x1802562A0 (--_GUserCache@UserHelpers@@EEAAPEAXI@Z.c)
 *     ??__FuserCache@?1??GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ @ 0x18028CA40 (--__FuserCache@-1--GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ @ 0x180255F78 (--1-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x180255F9C (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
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
