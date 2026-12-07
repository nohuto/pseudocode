/*
 * XREFs of ?RegisterAppDeploymentListeners@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@9@3V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@9@@Z
 * Callees:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::RegisterAppDeploymentListeners(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter **v2; // rax
  Concurrency::details::_RefCounter **v3; // rax
  Concurrency::details::_RefCounter *v4; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-31h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+30h] [rbp-29h] BYREF
  Concurrency::details::_RefCounter **v7; // [rsp+38h] [rbp-21h]
  __int64 (__fastcall ***v8)(); // [rsp+98h] [rbp+3Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
  v6 = off_18079D198;
  v7 = this;
  v8 = &v6;
  v2 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v4,
                                               &WNF_AI_PACKAGEINSTALL,
                                               (__int64)v5,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 115,
    v2);
  if ( v4 )
  {
    Concurrency::details::_RefCounter::_Destroy(v4);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v5);
  v6 = off_18079D198;
  v7 = this;
  v8 = &v6;
  v3 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v4,
                                               &WNF_AI_PACKAGEUNINSTALL,
                                               (__int64)v5,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 116,
    v3);
  if ( v4 )
  {
    Concurrency::details::_RefCounter::_Destroy(v4);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v5);
}
