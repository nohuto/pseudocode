/*
 * XREFs of ?Initialize@ConnectedStandbyHelper@@QEAAJPEAUIWindowDispatcherConnectedStandby@@@Z
 * Callers:
 *     ?SubscribeToServices@UwpWindowEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@WindowEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_wnf_subscription@E@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBE@Z@wistd@@K@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?shared_from_this@?$enable_shared_from_this@VConnectedStandbyHelper@@@std@@QEAA?AV?$shared_ptr@VConnectedStandbyHelper@@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall ConnectedStandbyHelper::Initialize(
        ConnectedStandbyHelper *this,
        struct IWindowDispatcherConnectedStandby *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  Concurrency::details::_RefCounter **wnf; // rax
  Concurrency::details::_RefCounter *v8; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+28h] [rbp-A0h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-98h]
  _BYTE v11[8]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v12[14]; // [rsp+40h] [rbp-88h] BYREF

  *((_QWORD *)this + 3) = a2;
  v3 = std::enable_shared_from_this<ConnectedStandbyHelper>::shared_from_this((__int64)this, &v9);
  v4 = *v3;
  v5 = v3[1];
  *v3 = 0LL;
  v3[1] = 0LL;
  v12[0] = &off_1807B5DF0;
  v12[1] = v4;
  v12[2] = v5;
  v12[13] = v12;
  wnf = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned char>(&v8, v4, (__int64)v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)this + 5,
    wnf);
  if ( v8 )
  {
    Concurrency::details::_RefCounter::_Destroy(v8);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v11);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  return 0LL;
}
