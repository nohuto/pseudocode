/*
 * XREFs of ??1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180091428
 * Callers:
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A77C (--1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A824 (--1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A8CC (--1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180079030 (--1CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079A60 (--_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B888 (--1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B930 (--1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::ScreenTintTintTypeSetting::ScreenTintTintTypeSetting_::_1_::dtor$1 @ 0x180279C18 (_SystemSettings--DataModel--ScreenTintTintTypeSetting--ScreenTintTintTypeSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMagnifierDisplayCountSetting::CMagnifierDisplayCountSetting_::_1_::dtor$0 @ 0x18027AC17 (_SystemSettings--DataModel--CMagnifierDisplayCountSetting--CMagnifierDisplayCountSetting_--_1_--.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800237DC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::~CInBoxATRegDwordRangeSetting(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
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
