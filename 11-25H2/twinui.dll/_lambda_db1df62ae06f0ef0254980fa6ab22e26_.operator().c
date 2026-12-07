/*
 * XREFs of _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()
 * Callers:
 *     ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  WNF_USER_SUBSCRIPTION ***v2; // rax
  Concurrency::details::_RefCounter *v4; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v6[13]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v7; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v1 = *a1;
  v6[0] = off_1803D1920;
  v6[1] = v1;
  v7 = v6;
  v2 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (WNF_USER_SUBSCRIPTION ***)&v4,
         &WNF_EDP_DIALOG_CANCEL,
         (__int64)v5,
         0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)(v1 + 144),
    (Concurrency::details::_RefCounter **)v2);
  if ( v4 )
  {
    Concurrency::details::_RefCounter::_Destroy(v4);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v7 + 24LL))(v7);
  }
  if ( *(_QWORD *)(v1 + 144) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    438LL,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
