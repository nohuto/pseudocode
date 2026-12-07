/*
 * XREFs of ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::LockScreenWidgetsPlatformInstall(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this)
{
  char *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *v3; // rcx
  const unsigned __int16 *v4; // rdx
  winrt::impl **v5; // rax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 27);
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)this + 216);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl) )
  {
    v4 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_MissingDependencies";
    goto LABEL_5;
  }
  if ( !SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInDMARegion(v3) )
  {
    v4 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_MissingDependenciesAndSEA";
LABEL_5:
    v5 = (winrt::impl **)winrt::hstring::hstring((winrt::hstring *)&v7, v4);
    SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)this, v5);
  }
  return this;
}
