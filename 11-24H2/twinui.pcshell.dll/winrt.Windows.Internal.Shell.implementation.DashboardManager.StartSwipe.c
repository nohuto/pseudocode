/*
 * XREFs of ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Destroy@?$_Ref_count_obj2@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TryUpdatePrelaunchSettingsAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_39ffdcd5c30244534c5c8b82baa8c787_::_lambda_39ffdcd5c30244534c5c8b82baa8c787_
 *     std::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)_::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)___lambda_39ffdcd5c30244534c5c8b82baa8c787__0_
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::StartSwipe(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        __int64 a2,
        struct tagPOINT a3)
{
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v3; // rsi
  volatile signed __int32 **v4; // rax
  const char *v5; // r9
  __int64 v6; // rdi
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v7; // r14
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  void **DashboardPackageName; // rax
  volatile signed __int32 *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // r15d
  _BYTE *v14; // rdx
  char v15; // si
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rdi
  char IsDashboardVisible; // [rsp+30h] [rbp-1D8h] BYREF
  char v21; // [rsp+31h] [rbp-1D7h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v22; // [rsp+38h] [rbp-1D0h]
  volatile signed __int32 *v23; // [rsp+40h] [rbp-1C8h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v24; // [rsp+48h] [rbp-1C0h] BYREF
  winrt::impl::implements_delegate_base *v25; // [rsp+50h] [rbp-1B8h] BYREF
  volatile signed __int32 *v26; // [rsp+58h] [rbp-1B0h] BYREF
  struct tagPOINT v27; // [rsp+60h] [rbp-1A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-1A0h] BYREF
  volatile signed __int32 *v29; // [rsp+70h] [rbp-198h] BYREF
  volatile signed __int32 *v30; // [rsp+78h] [rbp-190h] BYREF
  __int128 v31; // [rsp+80h] [rbp-188h]
  __int128 v32; // [rsp+90h] [rbp-178h] BYREF
  _BYTE v33[8]; // [rsp+A0h] [rbp-168h] BYREF
  _BYTE v34[24]; // [rsp+A8h] [rbp-160h] BYREF
  int v35; // [rsp+C0h] [rbp-148h]
  volatile signed __int32 *v36; // [rsp+D8h] [rbp-130h]
  _OWORD v37[5]; // [rsp+E0h] [rbp-128h] BYREF
  _OWORD v38[2]; // [rsp+130h] [rbp-D8h] BYREF
  _BYTE v39[56]; // [rsp+150h] [rbp-B8h] BYREF
  _BYTE *v40; // [rsp+188h] [rbp-80h]
  void *v41[4]; // [rsp+190h] [rbp-78h] BYREF
  _BYTE v42[56]; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v3 = this;
  v24 = this;
  v27 = a3;
  v23 = 0LL;
  v4 = tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::ensure_data(&v23);
  tip2::details::shared_data<1,0,0>::start((__int64)(*v4 + 2), v37);
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64 *)&v23);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>,wil::err_returncode_policy>(&v23);
  try
  {
    v6 = (__int64)v3 - 8;
    v22 = (winrt::Windows::Internal::Shell::implementation::DashboardManager *)((char *)v3 - 8);
    v7 = (winrt::Windows::Internal::Shell::implementation::DashboardManager *)((char *)v3 - 8);
    IsDashboardVisible = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible((winrt::Windows::Internal::Shell::implementation::DashboardManager *)((char *)v3 - 8));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47D,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v5);
    v6 = (__int64)v22;
    v3 = v24;
    v7 = v22;
  }
  v38[0] = 0LL;
  v38[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v38[0]) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                              v6,
                              &v25);
    DashboardPackageName = anonymous_namespace_::TryGetDashboardPackageName(
                             v41,
                             (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)DashboardAppExtension);
    std::wstring::operator=((__int64)v38, (__int64)DashboardPackageName);
    std::wstring::_Tidy_deallocate(v41);
  }
  else
  {
    anonymous_namespace_::TryGetDashboardPackageName_0(v38);
  }
  v10 = v36;
  v24 = (winrt::Windows::Internal::Shell::implementation::DashboardManager *)v36;
  if ( v36 )
  {
    _InterlockedIncrement(v36 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
  std::wstring::operator=((char *)v10 + 288, (char *)v38, v11);
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((volatile signed __int32 **)&v24);
  *(_QWORD *)&v31 = L"StartSwipe";
  *((_QWORD *)&v31 + 1) = 10LL;
  v12 = lambda_39ffdcd5c30244534c5c8b82baa8c787_::_lambda_39ffdcd5c30244534c5c8b82baa8c787_(
          (__int64)v42,
          (__int64)v7,
          (__int64 *)&v27,
          (__int64)v38,
          &IsDashboardVisible);
  std::function_void___cdecl_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension__::function_void___cdecl_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension____lambda_39ffdcd5c30244534c5c8b82baa8c787__0_(
    (__int64)v39,
    v12);
  v32 = v31;
  v13 = winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
          v7,
          (__int64)v39,
          (__int64)&v32,
          0x1F40u);
  if ( v40 )
  {
    v14 = v39;
    LOBYTE(v14) = v40 != v39;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v40 + 32LL))(v40, v14);
    v40 = 0LL;
  }
  std::_Ref_count_obj2<std::wstring>::_Destroy((__int64)v42);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1190LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v13);
  }
  v28 = 0LL;
  v15 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v3 + 18, &v28);
  v16 = v36;
  v29 = v36;
  if ( v36 )
  {
    _InterlockedIncrement(v36 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
  *((_BYTE *)v16 + 275) = v15;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v29);
  v17 = v36;
  v30 = v36;
  if ( v36 )
  {
    _InterlockedIncrement(v36 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v17 + 2));
  *((_BYTE *)v17 + 273) = IsDashboardVisible;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v30);
  v18 = v36;
  v26 = v36;
  if ( v36 )
  {
    _InterlockedIncrement(v36 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v18 + 2));
  *((_BYTE *)v18 + 274) = IsDashboardVisible == 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v26);
  if ( v35 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  }
  winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettingsAsync((__int64)v7, &v21);
  std::wstring::_Tidy_deallocate((void **)v38);
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((__int64)v33);
  return (unsigned int)v13;
}
