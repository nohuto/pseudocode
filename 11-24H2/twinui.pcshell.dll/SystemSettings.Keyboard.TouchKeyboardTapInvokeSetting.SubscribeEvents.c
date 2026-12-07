/*
 * XREFs of ?SubscribeEvents@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::SubscribeEvents(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *this)
{
  __int64 v2; // rax
  int v3; // eax
  Concurrency::details::_RefCounter *v4; // rcx
  __int64 v5; // rax
  int wnf_subscription; // eax
  Concurrency::details::_RefCounter *v7; // rcx
  Concurrency::details::_RefCounter *v8; // [rsp+20h] [rbp-39h] BYREF
  __int64 v9; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-29h] BYREF
  void **v11; // [rsp+38h] [rbp-21h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h]
  void ***v13; // [rsp+A0h] [rbp+47h]

  winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
    (volatile signed __int64 *)this,
    &v9);
  v2 = v9;
  v9 = 0LL;
  v11 = &wistd::__function::__func<_lambda_27e2a3ac73e95be6f7403a2f326512f5_,void (void)>::`vftable';
  v8 = 0LL;
  v12 = v2;
  v13 = &v11;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  v8 = 0LL;
  v3 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         &WNF_ENTR_ENABLETOUCHKEYBOARDAUTOINVOKE_POLICY_VALUE_CHANGED,
         (__int64)v10,
         0,
         (WNF_USER_SUBSCRIPTION ***)&v8);
  v4 = 0LL;
  if ( v3 >= 0 )
  {
    v4 = v8;
  }
  v8 = v4;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)this + 14,
    &v8);
  if ( v8 )
  {
    Concurrency::details::_RefCounter::_Destroy(v8);
  }
  if ( v13 )
  {
    ((void (__fastcall *)(void ***))(*v13)[3])(v13);
  }
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
  }
  winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
    (volatile signed __int64 *)this,
    &v9);
  v5 = v9;
  v9 = 0LL;
  v11 = &wistd::__function::__func<_lambda_919ed0165ca58c719ea15f04406310d9_,void (unsigned long const &)>::`vftable';
  v8 = 0LL;
  v12 = v5;
  v13 = &v11;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  v8 = 0LL;
  wnf_subscription = wil::details::make_wnf_subscription_state<unsigned long>(
                       &WNF_TKBN_DESKTOP_MODE_AUTO_IHM,
                       (__int64)v10,
                       0,
                       (WNF_USER_SUBSCRIPTION ***)&v8);
  v7 = 0LL;
  if ( wnf_subscription >= 0 )
  {
    v7 = v8;
  }
  v8 = v7;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)this + 15,
    &v8);
  if ( v8 )
  {
    Concurrency::details::_RefCounter::_Destroy(v8);
  }
  if ( v13 )
  {
    ((void (__fastcall *)(void ***))(*v13)[3])(v13);
  }
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
  }
}
