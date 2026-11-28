/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180020244
 * Callers:
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$0 @ 0x180276E38 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Register_::_1_::dtor$1 @ 0x180276E4A (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_180276E4A.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Unregister_::_1_::dtor$4 @ 0x180277100 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_180277100.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::dtor$1 @ 0x180277187 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_180277187.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::MultiTasking::AeroSnapNotification_::Register_::_1_::dtor$0 @ 0x1802787C4 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--MultiTasking--AeroSnapNotifica.c)
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems_::_1_::dtor$0 @ 0x1802787D6 (_SystemSettings--StorageSenseHandlers--CAppListHelper--EnumerateAppSettingItems_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::MultiTasking::AeroSnapNotification_::Unregister_::_1_::dtor$4 @ 0x180278BE6 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--MultiTasking--Aer_ea_180278BE6.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$0 @ 0x18027A885 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$0 @ 0x18027BECD (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CInputMethod_long_(__cd.c)
 *     _SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent_::_1_::dtor$0 @ 0x18027C6DA (_SystemSettings--DataModel--CInternetTimeNotificationSingleton--GetCurrent_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription_::_1_::dtor$0 @ 0x18027C710 (_SystemSettings--DataModel--CActivationStateSingleton--GetErrorDescription_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$0 @ 0x18027C7B8 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex_::_1_::dtor$0 @ 0x18027C860 (_SystemSettings--DataModel--CRadioInstanceListBase--GetRadioInstanceIndex_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$2 @ 0x18027D07B (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd_::_1_::dtor$2 @ 0x1802871BC (_SystemSettings--DataModel--CRadioInstanceListBase--OnInstanceAdd_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$0 @ 0x1802892A0 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
