/*
 * XREFs of _Init_thread_abort @ 0x180011390
 * Callers:
 *     _SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x180279013 (_SystemSettings--DataModel--AccessibilitySettingsSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x18027AB35 (_SystemSettings--DataModel--KeyboardSettingsSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x18027BF69 (_SystemSettings--DataModel--ATRunningStateSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor$0 @ 0x18027CB4B (_SystemSettings--CDPDataModel--CAccountFixSingleton--GetInstance_--_1_--dtor$0.c)
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x18027CE53 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x18027E096 (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance_::_1_::dtor$0 @ 0x18027E8F4 (_SystemSettings--DataModel--LanguageWebContentSingleton--GetInstance_--_1_--dtor$0.c)
 *     _IsStickerEditorAppEnabled_::_1_::dtor$0 @ 0x18027FC06 (_IsStickerEditorAppEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_1_::dtor$0 @ 0x1802863B5 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance_::_1_::dtor$0 @ 0x1802877B3 (_SystemSettings--DataModel--LocationSyncEnabledSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x180288470 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 *     _UserHelpers::UserCache::GetCachedForProcess_::_1_::dtor$0 @ 0x180289565 (_UserHelpers--UserCache--GetCachedForProcess_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}
