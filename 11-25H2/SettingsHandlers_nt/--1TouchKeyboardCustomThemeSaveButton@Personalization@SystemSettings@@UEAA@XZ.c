/*
 * XREFs of ??1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E51D8
 * Callers:
 *     ??_ETouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E5A70 (--_ETouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E086C (-Unregister@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@Data.c)
 *     ?Unregister@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801EBDB4 (-Unregister@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSett.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::~TouchKeyboardCustomThemeSaveButton(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this)
{
  unsigned __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::CCallback'};
  v2 = (unsigned __int64)this + 248;
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Unregister(
    this,
    ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::Unregister(
    v3,
    (RTL_SRWLOCK *)(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
