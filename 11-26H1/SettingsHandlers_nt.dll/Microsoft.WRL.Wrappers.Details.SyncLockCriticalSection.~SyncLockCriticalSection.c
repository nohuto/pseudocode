/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription_::_1_::dtor$0
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$0
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$2
 *     _SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent_::_1_::dtor$0
 *     _SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex_::_1_::dtor$0
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd_::_1_::dtor$2
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::MultiTasking::AeroSnapNotification_::Register_::_1_::dtor$0
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::MultiTasking::AeroSnapNotification_::Unregister_::_1_::dtor$4
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::dtor$1
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Register_::_1_::dtor$1
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Unregister_::_1_::dtor$4
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$0
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$0
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$0
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$0
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems_::_1_::dtor$0
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
