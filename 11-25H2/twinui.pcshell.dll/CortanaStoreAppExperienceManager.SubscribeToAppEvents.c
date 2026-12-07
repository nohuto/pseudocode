/*
 * XREFs of ?SubscribeToAppEvents@CortanaStoreAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?SubscribeToServicesInternal@CortanaStoreAppExperienceManager@@AEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaStoreAppExperienceManager::SubscribeToAppEvents(Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter **v2; // rax
  Concurrency::details::_RefCounter **v3; // rax
  Concurrency::details::_RefCounter *v5; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-31h] BYREF
  __int64 (__fastcall **v7)(); // [rsp+30h] [rbp-29h] BYREF
  Concurrency::details::_RefCounter **v8; // [rsp+38h] [rbp-21h]
  __int64 (__fastcall ***v9)(); // [rsp+98h] [rbp+3Fh]

  v7 = off_1807A49A0;
  v8 = this;
  v9 = &v7;
  v2 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v5,
                                               (const WNF_STATE_NAME *)&WNF_AI_USER_PACKAGEINSTALL,
                                               (__int64)v6,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 46,
    v2);
  if ( v5 )
  {
    Concurrency::details::_RefCounter::_Destroy(v5);
  }
  if ( v9 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v9)[3])(v9);
  }
  v7 = off_1807A49C8;
  v8 = this;
  v9 = &v7;
  v3 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v5,
                                               &WNF_AI_USER_PACKAGEUNINSTALL,
                                               (__int64)v6,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 47,
    v3);
  if ( v5 )
  {
    Concurrency::details::_RefCounter::_Destroy(v5);
  }
  if ( v9 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v9)[3])(v9);
  }
  return 0LL;
}
