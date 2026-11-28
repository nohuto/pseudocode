/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180054740
 * Callers:
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$0 @ 0x1802CF198 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::dtor$1 @ 0x1802CF1AA (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCon.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::MultiTasking::AeroSnapNotification_::Register_::_1_::dtor$0 @ 0x1802CF289 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--MultiTasking--AeroSnapNotifica.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$0 @ 0x1802CF29B (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Unregister_::_1_::dtor$4 @ 0x1802D0120 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1802D0120.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::Unregister_::_1_::dtor$4 @ 0x1802D221C (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_1802D221C.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$0 @ 0x1802D5859 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CInputMethod_long_(__cd.c)
 *     _SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent_::_1_::dtor$0 @ 0x1802D6030 (_SystemSettings--DataModel--CInternetTimeNotificationSingleton--GetCurrent_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems_::_1_::dtor$0 @ 0x1802D60A2 (_SystemSettings--StorageSenseHandlers--CAppListHelper--EnumerateAppSettingItems_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$0 @ 0x1802D60FC (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex_::_1_::dtor$0 @ 0x1802D61A8 (_SystemSettings--DataModel--CRadioInstanceListBase--GetRadioInstanceIndex_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$2 @ 0x1802D6893 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd_::_1_::dtor$2 @ 0x1802E0BC3 (_SystemSettings--DataModel--CRadioInstanceListBase--OnInstanceAdd_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::Unregister_::_1_::dtor$4 @ 0x1802E0BD5 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting-_ea_1802E0BD5.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::Register_::_1_::dtor$0 @ 0x1802E10E9 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting-_ea_1802E10E9.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$0 @ 0x1802E2D39 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
