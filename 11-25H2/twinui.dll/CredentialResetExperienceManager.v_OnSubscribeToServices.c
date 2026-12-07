/*
 * XREFs of ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CredentialResetExperienceManager::v_OnSubscribeToServices(
        Concurrency::details::_RefCounter **this,
        struct IServiceProvider *a2)
{
  WNF_USER_SUBSCRIPTION ***v3; // rax
  WNF_USER_SUBSCRIPTION ***wnf_subscription; // rax
  Concurrency::details::_RefCounter *v6; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v8[13]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v9; // [rsp+98h] [rbp+3Fh]

  v8[0] = off_1803D3868;
  v9 = v8;
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (WNF_USER_SUBSCRIPTION ***)&v6,
         (WNF_STATE_NAME *)&WNF_NGC_LAUNCH_PIN_RESET_SCENARIO,
         (__int64)v7,
         0xFFFFFFFF);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 45,
    (Concurrency::details::_RefCounter **)v3);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v9 + 24LL))(v9);
  }
  v8[1] = this - 1;
  v8[0] = off_1803C93E8;
  v9 = v8;
  wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>(
                       (WNF_USER_SUBSCRIPTION ***)&v6,
                       (WNF_STATE_NAME *)&WNF_SHEL_LOCKSCREEN_ACTIVE,
                       (__int64)v7,
                       0xFFFFFFFF);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 46,
    (Concurrency::details::_RefCounter **)wnf_subscription);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v9 + 24LL))(v9);
  }
  return 0LL;
}
