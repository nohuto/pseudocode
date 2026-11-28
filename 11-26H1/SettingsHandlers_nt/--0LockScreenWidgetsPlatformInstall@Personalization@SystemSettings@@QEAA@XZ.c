/*
 * XREFs of ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ @ 0x1801547B8
 * Callers:
 *     ??$Make@VLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@12@XZ @ 0x18014B7D0 (--$Make@VLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D040 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801652C0 (-IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x18016D174 (-SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhst.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ @ 0x18016F29C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::LockScreenWidgetsPlatformInstall(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this)
{
  __int64 v2; // rdx
  char *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *v4; // rcx
  const unsigned __int16 *v5; // rdx
  winrt::hstring *v6; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 27,
    v2);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_WORD *)this + 128) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)this + 216);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl) )
  {
    v5 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_MissingDependencies";
    goto LABEL_5;
  }
  if ( !SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInDMARegion(v4) )
  {
    v5 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_MissingDependenciesAndSEA";
LABEL_5:
    v6 = winrt::hstring::hstring((winrt::hstring *)&v8, v5);
    SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(this, v6);
  }
  return this;
}
