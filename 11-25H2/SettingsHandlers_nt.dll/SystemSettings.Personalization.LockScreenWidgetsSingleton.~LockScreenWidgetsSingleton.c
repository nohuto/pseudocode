/*
 * XREFs of ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ
 * Callers:
 *     ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Tidy@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 35);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 34);
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy((__int64)(this + 31));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
