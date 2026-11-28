/*
 * XREFs of ??0PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@QEAA@XZ @ 0x180119D14
 * Callers:
 *     ??$Make@VPauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@@12@XZ @ 0x1801173B8 (--$Make@VPauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002DCA0 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180122264 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *__fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::PauseAnimatedWallpaperSpotlight(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v3,
    (char *)this + 208);
  return this;
}
