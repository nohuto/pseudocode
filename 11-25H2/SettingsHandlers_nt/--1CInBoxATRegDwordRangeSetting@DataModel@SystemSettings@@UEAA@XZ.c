/*
 * XREFs of ??1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF250
 * Callers:
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADC28 (--1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADCD0 (--1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADD78 (--1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CFBB8 (--1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D11D0 (--_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E9568 (--1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E9610 (--1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::ColorFilteringIntensitySetting::ColorFilteringIntensitySetting_::_1_::dtor$1 @ 0x1802D2E4B (_SystemSettings--DataModel--ColorFilteringIntensitySetting--ColorFilteringIntensity_ea_1802D2E4B.c)
 *     _SystemSettings::DataModel::CMagnifierDisplayCountSetting::CMagnifierDisplayCountSetting_::_1_::dtor$0 @ 0x1802D3F55 (_SystemSettings--DataModel--CMagnifierDisplayCountSetting--CMagnifierDisplayCountSetting_--_1_--.c)
 *     _SystemSettings::DataModel::ScreenTintTintTypeSetting::ScreenTintTintTypeSetting_::_1_::dtor$1 @ 0x1802D5737 (_SystemSettings--DataModel--ScreenTintTintTypeSetting--ScreenTintTintTypeSetting_--_1_--dtor$1.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006D6CC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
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
