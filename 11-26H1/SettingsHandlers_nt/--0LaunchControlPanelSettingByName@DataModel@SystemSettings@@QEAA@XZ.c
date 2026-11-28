/*
 * XREFs of ??0LaunchControlPanelSettingByName@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AC1C
 * Callers:
 *     ?CreateInstance@LaunchControlPanelSettingByName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006CB70 (-CreateInstance@LaunchControlPanelSettingByName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 *     ??0CMouseControlPanelLinkHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801BAC50 (--0CMouseControlPanelLinkHandler@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D040 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::LaunchControlPanelSettingByName *__fastcall SystemSettings::DataModel::LaunchControlPanelSettingByName::LaunchControlPanelSettingByName(
        SystemSettings::DataModel::LaunchControlPanelSettingByName *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_DWORD *)this + 50) = 2;
  *(_QWORD *)this = &SystemSettings::DataModel::LaunchControlPanelSettingByName::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
