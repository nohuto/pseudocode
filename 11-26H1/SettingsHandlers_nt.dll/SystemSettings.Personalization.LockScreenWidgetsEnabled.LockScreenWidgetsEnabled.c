/*
 * XREFs of ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ
 *     ?IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 *     ?IsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 *     ?IsCTAPrivacyConsentAccepted@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ
 *     ?IsPlatformInstalled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  char *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v3; // rcx
  bool IsAllowNewsAndInterestsDisabledByGroupPolicy; // bl
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v5; // rax
  SystemSettings::Personalization *v6; // rcx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r9d
  char *RegistrySettingValue; // rax
  char v12; // dl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v13; // rbx
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v14; // rcx
  char IsPlatformInstalled; // al
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v16; // rcx
  char IsCTAPrivacyConsentAccepted; // bl
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v18; // rax
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v19; // rcx
  char IsCTAMeteredConnectionUsageAllowed; // bl
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v21; // rax
  __m128i si128; // [rsp+20h] [rbp-10h] BYREF
  __m128i *p_si128; // [rsp+48h] [rbp+18h] BYREF

  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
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
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"NewsAndInterests",
              (__int64)L"DisableWidgetsOnLockScreen",
              (__int64)&si128,
              (__int64)&p_si128) >= 0
    && p_si128->m128i_i32[1] )
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = p_si128[1].m128i_i32[0] == 0;
  }
  else
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsAllowNewsAndInterestsDisabledByGroupPolicy(v3);
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&p_si128);
  v5 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  *((_BYTE *)v5 + 233) = IsAllowNewsAndInterestsDisabledByGroupPolicy;
  si128 = (__m128i)1uLL;
  p_si128 = &si128;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)v5,
    (int **)&p_si128);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&si128.m128i_i64[1]);
  if ( !IsAllowNewsAndInterestsDisabledByGroupPolicy )
  {
    v7 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v8,
                                     (__int64)&p_si128,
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
    IsPlatformInstalled = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled(v14);
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
      v13,
      IsPlatformInstalled);
  }
  if ( SystemSettings::Personalization::IsInCTARegion(v6) )
  {
    IsCTAPrivacyConsentAccepted = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsCTAPrivacyConsentAccepted(v16);
    v18 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( *((_BYTE *)v18 + 234) != IsCTAPrivacyConsentAccepted )
    {
      *((_BYTE *)v18 + 234) = IsCTAPrivacyConsentAccepted;
      si128 = (__m128i)1uLL;
      p_si128 = &si128;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
        (__int64)v18,
        (int **)&p_si128);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&si128.m128i_i64[1]);
    }
    IsCTAMeteredConnectionUsageAllowed = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsCTAMeteredConnectionUsageAllowed(v19);
    v21 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( *((_BYTE *)v21 + 235) != IsCTAMeteredConnectionUsageAllowed )
    {
      *((_BYTE *)v21 + 235) = IsCTAMeteredConnectionUsageAllowed;
      si128 = (__m128i)1uLL;
      p_si128 = &si128;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
        (__int64)v21,
        (int **)&p_si128);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&si128.m128i_i64[1]);
    }
  }
  return this;
}
