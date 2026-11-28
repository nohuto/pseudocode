/*
 * XREFs of ??1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ @ 0x18018611C
 * Callers:
 *     ??_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801867C0 (--_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A37F4 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::~ColorSetting_EnableTransparency(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_EnableTransparency::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 31) = &SystemSettings::Personalization::ColorSetting_EnableTransparency::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::Personalization::g_ColorSingleton,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 248) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::~CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>(this);
}
