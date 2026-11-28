/*
 * XREFs of ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x1801FDE60
 * Callers:
 *     ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z @ 0x1801FDEB0 (--_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__ @ 0x1802F54B0 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_2_--_dynamic_atexit.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAXXZ @ 0x1800A4924 (-_Tidy@-$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V-$allocator@UMathBrailleCodeEnt.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(void **this)
{
  *this = &SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 35);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 34);
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy((__int64)(this + 31));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
