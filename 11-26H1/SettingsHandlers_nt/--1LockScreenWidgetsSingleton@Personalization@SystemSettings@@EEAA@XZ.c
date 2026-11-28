/*
 * XREFs of ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x1801A41F4
 * Callers:
 *     ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z @ 0x1801A4240 (--_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__ @ 0x18028BFC0 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_2_--_dynamic_atexit.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 31);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 30);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
