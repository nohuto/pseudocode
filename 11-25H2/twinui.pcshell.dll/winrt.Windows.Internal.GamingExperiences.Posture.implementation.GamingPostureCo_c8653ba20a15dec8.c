/*
 * XREFs of ?StartDeviceLockTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61780595@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StartDeviceLockTracking(
        Concurrency::details::_RefCounter **this)
{
  __int64 v2; // rbx
  Concurrency::details::_RefCounter **v3; // rax
  Concurrency::details::_RefCounter **v4; // rax
  __int64 v5; // [rsp+20h] [rbp-49h] BYREF
  Concurrency::details::_RefCounter *v6; // [rsp+28h] [rbp-41h] BYREF
  __int64 v7; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-31h] BYREF
  __int64 (__fastcall **v9)(void *); // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h]
  __int64 (__fastcall ***v11)(void *); // [rsp+A8h] [rbp+3Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61780595>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61780595>::GetImpl'::`2'::impl);
  winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
    (__int64)this,
    &v7);
  v2 = v7;
  v5 = v7;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v5);
  v10 = v2;
  v9 = &off_1807A8200;
  v11 = &v9;
  v3 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                               &v6,
                                               &WNF_SHEL_DEVICE_UNLOCKED,
                                               (__int64)v8,
                                               0xFFFFFFFF);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 22,
    v3);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v8);
  v5 = v2;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v5);
  v10 = v2;
  v9 = &off_1807A81D8;
  v11 = &v9;
  v4 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                               &v6,
                                               &WNF_SHEL_DEVICE_LOCKED,
                                               (__int64)v8,
                                               0xFFFFFFFF);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 23,
    v4);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v8);
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v7);
  }
}
