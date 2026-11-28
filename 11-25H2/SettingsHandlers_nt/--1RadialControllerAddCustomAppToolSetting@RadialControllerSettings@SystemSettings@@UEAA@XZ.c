/*
 * XREFs of ??1RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180257C74
 * Callers:
 *     ??_ERadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180257D30 (--_ERadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180089FDC (-InternalRelease@-$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::~RadialControllerAddCustomAppToolSetting(
        SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *this)
{
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)this + 28);
  WindowsDeleteString(*((HSTRING *)this + 27));
  *((_QWORD *)this + 27) = 0LL;
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
