/*
 * XREFs of ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??$LockScreenWidgetsPlatformPresent@AEB_N@PersonalizeSettingsTelemetry@@SAXAEB_N@Z
 *     ??$try_get_value@I@reg@wil@@YA?AV?$optional@I@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ
 *     ?IsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?LockScreenWidgetsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsCTAPrivacyConsentAccepted@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsDisabledByGroupPolicy@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  char *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v3; // rcx
  char IsDisabledByGroupPolicy; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v5; // rax
  SystemSettings::Personalization *v6; // rcx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r9d
  char *RegistrySettingValue; // rax
  char v12; // dl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v13; // rdi
  LockScreenWidgetPackageHelperBase *v14; // rax
  char IsPackageInstalled; // bl
  int v16; // ebx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v17; // rax
  int v18; // ebx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v19; // rax
  char v21[4]; // [rsp+28h] [rbp-39h] BYREF
  int v22; // [rsp+2Ch] [rbp-35h] BYREF
  char v23; // [rsp+30h] [rbp-31h]
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v24; // [rsp+38h] [rbp-29h]
  _QWORD v25[6]; // [rsp+48h] [rbp-19h] BYREF
  void *v26; // [rsp+78h] [rbp+17h] BYREF

  v24 = this;
  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting((RTL_SRWLOCK *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::LockScreenWidgetsEnabled::`vftable';
  *((_BYTE *)this + 240) = 0;
  *(_OWORD *)((char *)this + 244) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)this + 208);
  IsDisabledByGroupPolicy = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsDisabledByGroupPolicy(v3);
  v5 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsDisabledByGroupPolicy(
    v5,
    IsDisabledByGroupPolicy);
  if ( !IsDisabledByGroupPolicy )
  {
    v7 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v8,
                                     (__int64)v21,
                                     v9,
                                     v10);
    if ( RegistrySettingValue[1] )
    {
      v12 = *RegistrySettingValue;
    }
    else
    {
      v12 = 1;
    }
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(v7, v12);
    v13 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    v14 = (LockScreenWidgetPackageHelperBase *)WidgetPlatformPackageHelper::WidgetPlatformPackageHelper(v25);
    IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(v14);
    v21[0] = IsPackageInstalled;
    std::wstring::_Tidy_deallocate(&v26);
    PersonalizeSettingsTelemetry::LockScreenWidgetsPlatformPresent<bool const &>(v21);
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
      v13,
      IsPackageInstalled);
  }
  if ( SystemSettings::Personalization::IsInCTARegion(v6) )
  {
    wil::reg::try_get_value<unsigned int>(
      (__int64)&v22,
      -2147483647LL,
      (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Widgets",
      L"privacyConsentAccepted");
    v16 = -(v23 != 0);
    v17 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsCTAPrivacyConsentAccepted(
      v17,
      (v22 & v16) != 0);
    wil::reg::try_get_value<unsigned int>(
      (__int64)&v22,
      -2147483647LL,
      (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Widgets",
      L"meteredConnectionUsageAllowed");
    v18 = -(v23 != 0);
    v19 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsCTAMeteredConnectionUsageAllowed(
      v19,
      (v22 & v18) != 0);
  }
  return this;
}
