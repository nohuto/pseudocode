/*
 * XREFs of ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x180156054
 * Callers:
 *     ??_GLockScreenWidgetSetting@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157AE0 (--_GLockScreenWidgetSetting@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800237DC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180109228 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180155128 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180155148 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@U.c)
 *     ??1?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@impl@winrt@@QEAA@XZ @ 0x1801552B8 (--1-$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@-$a_ea_1801552B8.c)
 *     ??1?$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BHA@AA@impl@winrt@@QEAA@XZ @ 0x180155314 (--1-$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@-$abi@U.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180173450 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::~LockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetSetting *this)
{
  unsigned __int64 v2; // rbx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::LockScreenWidgetSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::LockScreenWidgetSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::LockScreenWidgetSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (unsigned __int64)this + 216;
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::LockScreenWidgetSetting::`vftable';
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    (__int64)Instance,
    (RTL_SRWLOCK *)(v2 & -(__int64)(this != 0LL)));
  if ( *((_QWORD *)this + 62) )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref((char *)this + 496);
  if ( *((_QWORD *)this + 59) )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref((char *)this + 472);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)this + 57);
  __1__event_revoker_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BOA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 55);
  __1__event_revoker_UIWidgetRendererExtension_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetRendererExtension_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BHA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 53);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((SystemSettings::Personalization::LockScreenWidgetSetting *)((char *)this + 416));
  wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>((void **)this + 50);
  wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>((void **)this + 49);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((SystemSettings::Personalization::LockScreenWidgetSetting *)((char *)this + 384));
  std::wstring::_Tidy_deallocate((__int64)this + 352);
  std::wstring::_Tidy_deallocate((__int64)this + 320);
  std::wstring::_Tidy_deallocate((__int64)this + 288);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((SystemSettings::Personalization::LockScreenWidgetSetting *)((char *)this + 280));
  std::wstring::_Tidy_deallocate((__int64)this + 248);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
