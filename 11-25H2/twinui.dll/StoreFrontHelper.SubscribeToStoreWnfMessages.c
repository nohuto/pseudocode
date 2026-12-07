/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StoreFrontHelper::SubscribeToStoreWnfMessages(Concurrency::details::_RefCounter **this)
{
  WNF_USER_SUBSCRIPTION ***v2; // rax
  WNF_USER_SUBSCRIPTION ***v4; // rax
  Concurrency::details::_RefCounter *v5; // [rsp+20h] [rbp-49h] BYREF
  Concurrency::details::_RefCounter **v6; // [rsp+28h] [rbp-41h] BYREF
  Concurrency::details::_RefCounter **v7; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v9[13]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD *v10; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  StoreFrontHelperTelemetry::TraceLoggingInfo("Subscribing to WNF_LM_APP_LICENSE_EVENT.");
  if ( this )
  {
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 1))(this);
  }
  v6 = this;
  v7 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
  v10 = 0LL;
  v10 = wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__(
          v9,
          (__int64 *)&v6);
  if ( v7 )
  {
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*v7 + 2))(v7);
  }
  v2 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (WNF_USER_SUBSCRIPTION ***)&v5,
         (WNF_STATE_NAME *)&WNF_LM_APP_LICENSE_EVENT,
         (__int64)v8,
         0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 13,
    (Concurrency::details::_RefCounter **)v2);
  if ( v5 )
  {
    Concurrency::details::_RefCounter::_Destroy(v5);
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v10 + 24LL))(v10);
  }
  if ( !this[13] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 2))(this);
    return 2147942414LL;
  }
  v6 = this;
  v7 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
  v9[0] = &off_1803D0B50;
  v9[1] = this;
  v9[2] = this;
  v10 = v9;
  v4 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (WNF_USER_SUBSCRIPTION ***)&v5,
         (WNF_STATE_NAME *)&WNF_LM_PACKAGE_SUSPEND_REQUIRED,
         (__int64)v8,
         0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 14,
    (Concurrency::details::_RefCounter **)v4);
  if ( v5 )
  {
    Concurrency::details::_RefCounter::_Destroy(v5);
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v10 + 24LL))(v10);
  }
  if ( !this[14] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 2))(this);
    return 2147942414LL;
  }
  (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 2))(this);
  return 0LL;
}
