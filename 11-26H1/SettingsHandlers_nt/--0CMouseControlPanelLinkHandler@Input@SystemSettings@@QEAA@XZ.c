/*
 * XREFs of ??0CMouseControlPanelLinkHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801BAC50
 * Callers:
 *     ??$Make@VCMouseControlPanelLinkHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseControlPanelLinkHandler@Input@SystemSettings@@@12@XZ @ 0x1801B9314 (--$Make@VCMouseControlPanelLinkHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ??0LaunchControlPanelSettingByName@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AC1C (--0LaunchControlPanelSettingByName@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Input::CMouseControlPanelLinkHandler *__fastcall SystemSettings::Input::CMouseControlPanelLinkHandler::CMouseControlPanelLinkHandler(
        SystemSettings::Input::CMouseControlPanelLinkHandler *this)
{
  SystemSettings::DataModel::LaunchControlPanelSettingByName::LaunchControlPanelSettingByName(this);
  *(_QWORD *)this = &SystemSettings::Input::CMouseControlPanelLinkHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
