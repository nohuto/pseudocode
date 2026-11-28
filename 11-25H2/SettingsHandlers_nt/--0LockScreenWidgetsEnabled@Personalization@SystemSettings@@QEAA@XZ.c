/*
 * XREFs of ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ABFF4
 * Callers:
 *     ??$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@@12@XZ @ 0x1801A2068 (--$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076C18 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??$try_get_value@I@reg@wil@@YA?AV?$optional@I@std@@PEAUHKEY__@@PEBG1@Z @ 0x180127AA8 (--$try_get_value@I@reg@wil@@YA-AV-$optional@I@std@@PEAUHKEY__@@PEBG1@Z.c)
 *     ??$LockScreenWidgetsPlatformPresent@AEB_N@PersonalizeSettingsTelemetry@@SAXAEB_N@Z @ 0x1801A1B04 (--$LockScreenWidgetsPlatformPresent@AEB_N@PersonalizeSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x1801AC870 (--0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x1801B989C (-GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA-AV-$optio.c)
 *     ?IsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801BE5A4 (-IsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801BE978 (-IsInCTARegion@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x1801BF138 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 *     ?LockScreenWidgetsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BF958 (-LockScreenWidgetsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsSingleton@Personalization@Sy.c)
 *     ?LockScreenWidgetsCTAPrivacyConsentAccepted@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BF9BC (-LockScreenWidgetsCTAPrivacyConsentAccepted@LockScreenWidgetsSingleton@Personalization@SystemSet.c)
 *     ?LockScreenWidgetsDisabledByGroupPolicy@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFA20 (-LockScreenWidgetsDisabledByGroupPolicy@LockScreenWidgetsSingleton@Personalization@SystemSetting.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFA7C (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFD4C (-LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9BD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4R.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  char *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v3; // rcx
  bool IsDisabledByGroupPolicy; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v5; // rax
  SystemSettings::Personalization *v6; // rcx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v7; // rbx
  __int64 v8; // rcx
  char *RegistrySettingValue; // rax
  char v10; // dl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v11; // rdi
  LockScreenWidgetPackageHelperBase *v12; // rax
  bool IsPackageInstalled; // bl
  int v14; // ebx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v15; // rax
  int v16; // ebx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v17; // rax
  char v19[4]; // [rsp+28h] [rbp-39h] BYREF
  int v20; // [rsp+2Ch] [rbp-35h] BYREF
  char v21; // [rsp+30h] [rbp-31h]
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v22; // [rsp+38h] [rbp-29h]
  _BYTE v23[48]; // [rsp+48h] [rbp-19h] BYREF
  void *v24; // [rsp+78h] [rbp+17h] BYREF

  v22 = this;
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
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
                                     v19);
    if ( RegistrySettingValue[1] )
      v10 = *RegistrySettingValue;
    else
      v10 = 1;
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(v7, v10);
    v11 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    v12 = (LockScreenWidgetPackageHelperBase *)WidgetPlatformPackageHelper::WidgetPlatformPackageHelper(v23);
    IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(v12);
    v19[0] = IsPackageInstalled;
    std::wstring::_Tidy_deallocate(&v24);
    PersonalizeSettingsTelemetry::LockScreenWidgetsPlatformPresent<bool const &>(v19);
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
      v11,
      IsPackageInstalled);
  }
  if ( SystemSettings::Personalization::IsInCTARegion(v6) )
  {
    wil::reg::try_get_value<unsigned int>(
      (__int64)&v20,
      -2147483647LL,
      (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Widgets",
      (const WCHAR *)L"privacyConsentAccepted");
    v14 = -(v21 != 0);
    v15 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsCTAPrivacyConsentAccepted(
      v15,
      (v20 & v14) != 0);
    wil::reg::try_get_value<unsigned int>(
      (__int64)&v20,
      -2147483647LL,
      (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Widgets",
      (const WCHAR *)L"meteredConnectionUsageAllowed");
    v16 = -(v21 != 0);
    v17 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsCTAMeteredConnectionUsageAllowed(
      v17,
      (v20 & v16) != 0);
  }
  return this;
}
