/*
 * XREFs of _Init_thread_abort @ 0x180060F60
 * Callers:
 *     _SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x1802D203A (_SystemSettings--DataModel--AccessibilitySettingsSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x1802D3CCD (_SystemSettings--DataModel--KeyboardSettingsSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x1802D58F5 (_SystemSettings--DataModel--ATRunningStateSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor$0 @ 0x1802D6442 (_SystemSettings--CDPDataModel--CAccountFixSingleton--GetInstance_--_1_--dtor$0.c)
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x1802D6702 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x1802D7E0A (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance_::_1_::dtor$0 @ 0x1802D8667 (_SystemSettings--DataModel--LanguageWebContentSingleton--GetInstance_--_1_--dtor$0.c)
 *     _IsStickerEditorAppEnabled_::_1_::dtor$0 @ 0x1802D9763 (_IsStickerEditorAppEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_1_::dtor$0 @ 0x1802DFD43 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance_::_1_::dtor$0 @ 0x1802E114C (_SystemSettings--DataModel--LocationSyncEnabledSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x1802E1EB0 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 *     _UserHelpers::UserCache::GetCachedForProcess_::_1_::dtor$0 @ 0x1802E2E9C (_UserHelpers--UserCache--GetCachedForProcess_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_18042BD80);
  *a1 = 0;
  LeaveCriticalSection(&stru_18042BD80);
  return Init_thread_notify();
}
