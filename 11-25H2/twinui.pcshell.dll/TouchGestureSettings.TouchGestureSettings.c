/*
 * XREFs of ??0TouchGestureSettings@@QEAA@XZ
 * Callers:
 *     ??0TouchGestureComponent@@QEAA@XZ
 * Callees:
 *     ??$make_wnf_subscription@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??0?$producers_base@VVirtualDestopSwitcherViewChangeNotificationProxy@@V?$tuple@UIMultitaskingViewVisibilityNotification@@@std@@@impl@winrt@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
TouchGestureSettings *__fastcall TouchGestureSettings::TouchGestureSettings(TouchGestureSettings *this)
{
  __int64 v2; // rcx
  Concurrency::details::_RefCounter **wnf; // rax
  Concurrency::details::_RefCounter *v5[2]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v7[13]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD *v8; // [rsp+A8h] [rbp-20h]

  v5[1] = this;
  winrt::impl::producers_base<VirtualDestopSwitcherViewChangeNotificationProxy,std::tuple<IMultitaskingViewVisibilityNotification>>::producers_base<VirtualDestopSwitcherViewChangeNotificationProxy,std::tuple<IMultitaskingViewVisibilityNotification>>(this);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v2 + 16) = 1LL;
  *(_QWORD *)v2 = &winrt::impl::heap_implements<TouchGestureSettings>::`vftable'{for `winrt::impl::producers_base<TouchGestureSettings,std::tuple<ITouchGestureSettings>>'};
  *(_QWORD *)(v2 + 8) = &TouchGestureSettings::`vftable'{for `winrt::impl::root_implements<TouchGestureSettings,ITouchGestureSettings>'};
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_DWORD *)(v2 + 32) = 7;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_DWORD *)(v2 + 112) = 0;
  *(_DWORD *)(v2 + 116) = 0;
  v7[0] = off_1807A02C8;
  v7[1] = v2;
  v8 = v7;
  wnf = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned long>(
                                                v5,
                                                &WNF_SHEL_LOCKSCREEN_ACTIVE,
                                                (__int64)v6,
                                                0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)this + 13,
    wnf);
  if ( v5[0] )
  {
    Concurrency::details::_RefCounter::_Destroy(v5[0]);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v8 + 24LL))(v8);
  }
  return this;
}
