/*
 * XREFs of ??1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     _SystemSettings::DataModel::CMagnifierDisplayCountSetting::CMagnifierDisplayCountSetting_::_1_::dtor$0
 *     _SystemSettings::DataModel::ColorFilteringIntensitySetting::ColorFilteringIntensitySetting_::_1_::dtor$1
 *     _SystemSettings::DataModel::ScreenTintTintTypeSetting::ScreenTintTintTypeSetting_::_1_::dtor$1
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::~CInBoxATRegDwordRangeSetting(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CMagnifierDisplayCountSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegDwordRangeSetting'};
  if ( BYTE4(this[30].Ptr) )
  {
    BYTE4(this[30].Ptr) = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      *((_QWORD *)this[11].Ptr + 8),
      this + 26);
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
