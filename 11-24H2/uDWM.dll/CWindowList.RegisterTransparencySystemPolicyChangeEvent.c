/*
 * XREFs of ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     ??1?$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?replace@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 *     __security_check_cookie
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_9b475b3e6e9d35aaca7c2c0f5c03e48c__void_
 */

__int64 __fastcall CWindowList::RegisterTransparencySystemPolicyChangeEvent(wil::details **this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  wil::details *v7; // [rsp+20h] [rbp-98h] BYREF
  __int64 v8; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v9[120]; // [rsp+30h] [rbp-88h] BYREF

  v2 = winrt::impl::wrap_as_result<IDXGISurface,0>(&v8, (__int64)this);
  wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_9b475b3e6e9d35aaca7c2c0f5c03e48c__void_(
    (CFadeOut *)v9,
    *v2);
  wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<int>(
                                        &v7,
                                        v3,
                                        (const struct std::nothrow_t *)v9);
  if ( this + 82 != wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::replace(
      this + 82,
      wnf_subscription);
  }
  if ( v7 )
  {
    wil::details::delete_wnf_subscription_state(v7, v5);
  }
  wistd::function<void (int const &)>::~function<void (int const &)>((__int64)v9);
  return 0LL;
}
