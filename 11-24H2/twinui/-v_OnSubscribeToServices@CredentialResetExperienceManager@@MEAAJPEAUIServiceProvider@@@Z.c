/*
 * XREFs of ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180045D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180045E5C (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1800466D4 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800468D4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CredentialResetExperienceManager::v_OnSubscribeToServices(
        CredentialResetExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rax
  __int64 wnf_subscription; // rax
  Concurrency::details::_RefCounter *v6; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v8[13]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v9; // [rsp+98h] [rbp+3Fh]

  v8[0] = off_1803D3868;
  v9 = v8;
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         &v6,
         &WNF_NGC_LAUNCH_PIN_RESET_SCENARIO,
         v7,
         0xFFFFFFFFLL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 360,
    v3);
  if ( v6 )
    Concurrency::details::_RefCounter::_Destroy(v6);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 24LL))(v9);
  v8[1] = (char *)this - 8;
  v8[0] = off_1803C93E8;
  v9 = v8;
  wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>(
                       &v6,
                       &WNF_SHEL_LOCKSCREEN_ACTIVE,
                       v7,
                       0xFFFFFFFFLL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 368,
    wnf_subscription);
  if ( v6 )
    Concurrency::details::_RefCounter::_Destroy(v6);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 24LL))(v9);
  return 0LL;
}
