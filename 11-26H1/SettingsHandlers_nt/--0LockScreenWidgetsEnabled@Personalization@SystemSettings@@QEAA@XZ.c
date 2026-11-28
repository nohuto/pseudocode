/*
 * XREFs of ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801544B8
 * Callers:
 *     ??$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@@12@XZ @ 0x18014B6B0 (--$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002DCA0 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800C2CD8 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x180160800 (-GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA-AV-$optio.c)
 *     ?IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x180164C08 (-IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSet.c)
 *     ?IsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x180164D7C (-IsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEA.c)
 *     ?IsCTAPrivacyConsentAccepted@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x180164DCC (-IsCTAPrivacyConsentAccepted@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801651A0 (-IsInCTARegion@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPlatformInstalled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x180165CEC (-IsPlatformInstalled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180166074 (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180166228 (-LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  __int64 v2; // rdx
  char *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v4; // rcx
  bool IsAllowNewsAndInterestsDisabledByGroupPolicy; // bl
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v6; // rax
  SystemSettings::Personalization *v7; // rcx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v8; // rbx
  __int64 v9; // rcx
  char *RegistrySettingValue; // rax
  char v11; // dl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v12; // rbx
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v13; // rcx
  bool IsPlatformInstalled; // al
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v15; // rcx
  char IsCTAPrivacyConsentAccepted; // bl
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v17; // rax
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v18; // rcx
  char IsCTAMeteredConnectionUsageAllowed; // bl
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v20; // rax
  __m128i si128; // [rsp+20h] [rbp-10h] BYREF
  __m128i *p_si128; // [rsp+48h] [rbp+18h] BYREF

  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::LockScreenWidgetsEnabled::`vftable';
  *((_BYTE *)this + 240) = 0;
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)this + 208);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  p_si128 = 0LL;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __m128i *, __m128i **))PolicyManager_GetPolicy)(
              L"NewsAndInterests",
              L"DisableWidgetsOnLockScreen",
              &si128,
              &p_si128) >= 0
    && p_si128->m128i_i32[1] )
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = p_si128[1].m128i_i32[0] == 0;
  }
  else
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsAllowNewsAndInterestsDisabledByGroupPolicy(v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&p_si128);
  v6 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  *((_BYTE *)v6 + 233) = IsAllowNewsAndInterestsDisabledByGroupPolicy;
  si128 = (__m128i)1uLL;
  p_si128 = &si128;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)v6,
    (__int64)&p_si128);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&si128.m128i_i64[1]);
  if ( !IsAllowNewsAndInterestsDisabledByGroupPolicy )
  {
    v8 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v9,
                                     &p_si128);
    if ( RegistrySettingValue[1] )
      v11 = *RegistrySettingValue;
    else
      v11 = 1;
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(v8, v11);
    v12 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    IsPlatformInstalled = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled(v13);
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
      v12,
      IsPlatformInstalled);
  }
  if ( SystemSettings::Personalization::IsInCTARegion(v7) )
  {
    IsCTAPrivacyConsentAccepted = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsCTAPrivacyConsentAccepted(v15);
    v17 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( *((_BYTE *)v17 + 234) != IsCTAPrivacyConsentAccepted )
    {
      *((_BYTE *)v17 + 234) = IsCTAPrivacyConsentAccepted;
      si128 = (__m128i)1uLL;
      p_si128 = &si128;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
        (__int64)v17,
        (__int64)&p_si128);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&si128.m128i_i64[1]);
    }
    IsCTAMeteredConnectionUsageAllowed = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsCTAMeteredConnectionUsageAllowed(v18);
    v20 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( *((_BYTE *)v20 + 235) != IsCTAMeteredConnectionUsageAllowed )
    {
      *((_BYTE *)v20 + 235) = IsCTAMeteredConnectionUsageAllowed;
      si128 = (__m128i)1uLL;
      p_si128 = &si128;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
        (__int64)v20,
        (__int64)&p_si128);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&si128.m128i_i64[1]);
    }
  }
  return this;
}
