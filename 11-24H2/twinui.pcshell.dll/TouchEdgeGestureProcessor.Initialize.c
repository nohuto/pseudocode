/*
 * XREFs of ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 * Callers:
 *     ?DelayInitialize@TouchEdgeGestureManager@@QEAAXXZ
 * Callees:
 *     ??$make_wnf_subscription@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$function@$$A6A_NXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?GetForInputSite@InputGestureManager@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 *     ?IsTouchEdgeGestureAllowed@TouchEdgeGestureProcessor@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall TouchEdgeGestureProcessor::Initialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rdx
  TouchEdgeGestureProcessor *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rax
  struct IUnknown *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  _DWORD *v17; // rax
  __int64 v18; // rcx
  signed int v19; // eax
  __int64 v20; // r8
  Concurrency::details::_RefCounter **wnf; // rax
  _DWORD *v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  Concurrency::details::_RefCounter *v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C0h]
  _BYTE v27[80]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v29[13]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v30; // [rsp+110h] [rbp+10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v8 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
         v7,
         (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v27,
    (struct wil::details::IFailureCallback *)v8,
    "TouchEdgeGestureProcessor::Initialize");
  if ( *(_QWORD *)a1 != a2 )
  {
    if ( *(_QWORD *)a1 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1);
    }
    *(_QWORD *)a1 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  if ( TouchEdgeGestureProcessor::IsTouchEdgeGestureAllowed(v10, v9, v11, v12) )
  {
    std::function<bool (void)>::operator=(a1 + 24, a3);
    v13 = winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(&v23);
    v14 = (struct IUnknown *)winrt::Windows::UI::Internal::Input::InputGestureManager::GetForInputSite(
                               (const struct winrt::Windows::UI::Internal::Input::InputSite *)&v22,
                               v13);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(a1 + 104), v14);
    if ( v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    }
    if ( v23 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
    }
    TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration(a1, *(_DWORD *)(a1 + 92), v15, v16);
    v17 = operator new(24LL);
    v17[2] = 1;
    *((_QWORD *)v17 + 2) = a1;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v17 = off_1807782A8;
    v22 = v17;
    v23 = 0LL;
    v18 = *(_QWORD *)(a1 + 104);
    v25 = 0;
    v26 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, v17, &v23);
    if ( v19 < 0 )
    {
      winrt::throw_hresult(v19, &v25, v20);
    }
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    v29[0] = off_18078A048;
    v29[1] = a1;
    v30 = v29;
    wnf = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned long>(
                                                  &v24,
                                                  &WNF_SHEL_LOCKSCREEN_ACTIVE,
                                                  (__int64)v28,
                                                  0);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (Concurrency::details::_RefCounter **)(a1 + 16),
      wnf);
    if ( v24 )
    {
      Concurrency::details::_RefCounter::_Destroy(v24);
    }
    if ( v30 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v30 + 24LL))(v30);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v27);
}
