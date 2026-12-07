/*
 * XREFs of ??0CReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CReadingAssistColorPickerBase@DataModel@SystemSettings@@IEAA@XZ
 */

SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *__fastcall SystemSettings::DataModel::CReadingAssistBackgroundColorSetting::CReadingAssistBackgroundColorSetting(
        SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *this)
{
  SystemSettings::DataModel::CReadingAssistColorPickerBase::CReadingAssistColorPickerBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CReadingAssistBackgroundColorSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
