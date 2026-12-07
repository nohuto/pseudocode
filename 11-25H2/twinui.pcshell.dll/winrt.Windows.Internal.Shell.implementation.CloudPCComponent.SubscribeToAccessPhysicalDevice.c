/*
 * XREFs of ?SubscribeToAccessPhysicalDevice@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     __security_check_cookie
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_46f662423d615d458013e7e2defc47f3__void_
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToAccessPhysicalDevice(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter **v2; // rax
  const char *v3; // r9
  Concurrency::details::_RefCounter *v4; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v5[120]; // [rsp+28h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_46f662423d615d458013e7e2defc47f3__void_(
    (__int64)v5,
    0LL);
  try
  {
    v2 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                                 &v4,
                                                 &WNF_SHEL_B2C_ACCESS_PHYSICAL_DEVICE,
                                                 (__int64)v5,
                                                 0);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      this + 18,
      v2);
    if ( v4 )
    {
      Concurrency::details::_RefCounter::_Destroy(v4);
    }
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v5);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x188,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      v3);
  }
}
