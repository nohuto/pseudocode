/*
 * XREFs of ??0CReadingAssistFontColorSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097990
 * Callers:
 *     ??$Make@VCReadingAssistFontColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCReadingAssistFontColorSetting@DataModel@SystemSettings@@@12@XZ @ 0x180095F90 (--$Make@VCReadingAssistFontColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CReadingAssistColorPickerBase@DataModel@SystemSettings@@IEAA@XZ @ 0x180097914 (--0CReadingAssistColorPickerBase@DataModel@SystemSettings@@IEAA@XZ.c)
 */

SystemSettings::DataModel::CReadingAssistFontColorSetting *__fastcall SystemSettings::DataModel::CReadingAssistFontColorSetting::CReadingAssistFontColorSetting(
        SystemSettings::DataModel::CReadingAssistFontColorSetting *this)
{
  SystemSettings::DataModel::CReadingAssistColorPickerBase::CReadingAssistColorPickerBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CReadingAssistFontColorSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
