/*
 * XREFs of ??1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009139C
 * Callers:
 *     ??1?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BE58 (--1-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??1CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C128 (--1CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C390 (--_ECMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C590 (--_ECInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A6D4 (--1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800832D4 (--1CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180083444 (--1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1ScreenTintActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B748 (--1ScreenTintActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800915B4 (--1CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180091648 (--1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CInboxATPersistentRunStateSetting::CInboxATPersistentRunStateSetting_::_1_::dtor$0 @ 0x18027BEBB (_SystemSettings--DataModel--CInboxATPersistentRunStateSetting--CInboxATPersistentRunStateSetting.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800237DC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  if ( BYTE1(this[30].Ptr) )
  {
    BYTE1(this[30].Ptr) = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      *((_QWORD *)this[11].Ptr + 4),
      this + 26);
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
