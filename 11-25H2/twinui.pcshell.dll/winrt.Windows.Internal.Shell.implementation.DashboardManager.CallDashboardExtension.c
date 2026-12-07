/*
 * XREFs of ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::OnTaskbarSettingChanged$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??0_lambda_fbd235ebde5f5aadaadf99d110deb0e1_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@H@ZAEAW42@AEAHAEAJ@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_600963485@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsWidgetDisabledByPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?TryWithRpcDisconnectFallbackAndTimeout@Shell@Internal@Windows@@YAJK$$QEAV?$function@$$A6AJXZ@wistd@@0$$QEAV?$function@$$A6A_NJ@Z@5@@Z
 *     ?WidgetDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetDashboardExtensionName
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_819c36bae16f121f3d3a98e757573177_::operator()
 *     wistd::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_18b0d727f1c0a1f447338bad5fab24cb__void_
 *     wistd::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_8770d16260950634b288092ff77ab8e6__void_
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *a1,
        __int64 a2,
        __int64 a3,
        DWORD a4)
{
  __int64 v8; // rcx
  volatile signed __int32 *v10; // rdi
  signed int v11; // eax
  _QWORD *v12; // r14
  volatile signed __int32 *v13; // rdi
  __int64 *DashboardExtensionName; // rax
  _QWORD *v15; // r14
  volatile signed __int32 *v16; // rdi
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  void **DashboardPackageName; // r14
  volatile signed __int32 *v19; // rdi
  _OWORD *v20; // rax
  __int64 v21; // r9
  _OWORD *v22; // rax
  int v23; // edi
  volatile signed __int32 *v24; // rbx
  bool v25; // di
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 **v27; // rcx
  unsigned int v28; // ebx
  char *v29; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v30; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v31; // [rsp+40h] [rbp-C0h] BYREF
  winrt::impl::implements_delegate_base *v32; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v33; // [rsp+50h] [rbp-B0h] BYREF
  signed int v34; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v35; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v36; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v37; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v38; // [rsp+78h] [rbp-88h] BYREF
  winrt::impl::implements_delegate_base *v39; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v40; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v41; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v42; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v43[56]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v44; // [rsp+D8h] [rbp-28h]
  unsigned int v45; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v46; // [rsp+E8h] [rbp-18h]
  _OWORD v47[2]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v48[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v49[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v50[4]; // [rsp+160h] [rbp+60h] BYREF
  void *v51[4]; // [rsp+180h] [rbp+80h] BYREF
  void *v52[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v53[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v54[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v55[14]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v56[120]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v57[120]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  if ( winrt::Windows::Internal::Shell::implementation::DashboardManager::IsWidgetDisabledByPolicy(a1) )
  {
    DashboardManagerTelemetry::WidgetDisabledByPolicy(v8);
    return 0LL;
  }
  else
  {
    lambda_819c36bae16f121f3d3a98e757573177_::operator()(v8, (struct wil::details::IFailureCallback *)v43);
    v10 = v44;
    v35 = v44;
    if ( v44 )
    {
      _InterlockedIncrement(v44 + 94);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
    std::wstring::assign((void **)v10 + 39, *(void **)a3, *(_QWORD *)(a3 + 8));
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v35);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension((__int64)a1, &v32);
      if ( v32 )
      {
        v30 = 0LL;
        v45 = 0;
        v46 = 0LL;
        v11 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, volatile signed __int32 **))(*(_QWORD *)v32 + 48LL))(
                v32,
                &v30);
        winrt::check_hresult(&v34, v11, &v45);
        v31 = v30;
        v12 = std::wstring::wstring(v51, (__int64 *)&v31);
        v13 = v44;
        v36 = v44;
        if ( v44 )
        {
          _InterlockedIncrement(v44 + 94);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
        std::wstring::operator=((__int64)(v13 + 86), (__int64)v12);
        tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v36);
        std::wstring::_Tidy_deallocate(v51);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
    }
    else
    {
      DashboardExtensionName = (__int64 *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v38);
      v15 = std::wstring::wstring(v52, DashboardExtensionName);
      v16 = v44;
      v37 = v44;
      if ( v44 )
      {
        _InterlockedIncrement(v44 + 94);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
      std::wstring::operator=((__int64)(v16 + 86), (__int64)v15);
      tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v37);
      std::wstring::_Tidy_deallocate(v52);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                (__int64)a1,
                                &v39);
      DashboardPackageName = anonymous_namespace_::TryGetDashboardPackageName(
                               v53,
                               (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)DashboardAppExtension);
      v19 = v44;
      v33 = v44;
      if ( v44 )
      {
        _InterlockedIncrement(v44 + 94);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v19 + 2));
      std::wstring::operator=((__int64)(v19 + 70), (__int64)DashboardPackageName);
      tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v33);
      std::wstring::_Tidy_deallocate(v53);
    }
    v55[0] = &wistd::__function::__func<bool (*)(long),bool (long)>::`vftable';
    v55[1] = anonymous_namespace_::IsRetriableRpcError;
    v55[13] = v55;
    v20 = _lambda_fbd235ebde5f5aadaadf99d110deb0e1_::_lambda_fbd235ebde5f5aadaadf99d110deb0e1_(
            v49,
            (__int64)a1,
            (__int64)v43,
            a2,
            (__int64)&v29);
    v47[0] = *v20;
    v47[1] = v20[1];
    wistd::function_long___cdecl_void__::function_long___cdecl_void____lambda_8770d16260950634b288092ff77ab8e6__void_(
      (__int64)v57,
      v47);
    v22 = _lambda_fbd235ebde5f5aadaadf99d110deb0e1_::_lambda_fbd235ebde5f5aadaadf99d110deb0e1_(
            v50,
            (__int64)v43,
            (__int64)a1,
            v21,
            (__int64)&v29);
    v48[0] = *v22;
    v48[1] = v22[1];
    wistd::function_long___cdecl_void__::function_long___cdecl_void____lambda_18b0d727f1c0a1f447338bad5fab24cb__void_(
      (__int64)v56,
      v48);
    LODWORD(v29) = Windows::Internal::Shell::TryWithRpcDisconnectFallbackAndTimeout(
                     a4,
                     (__int64)v56,
                     (__int64)v57,
                     (__int64)v54);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v56);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v57);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v54);
    v23 = (int)v29;
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2804LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v29);
      v23 = (int)v29;
    }
    v24 = v44;
    v40 = v44;
    if ( v44 )
    {
      _InterlockedIncrement(v44 + 94);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v24 + 2));
    *((_DWORD *)v24 + 69) = v23;
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v40);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_600963485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_600963485>::GetImpl'::`2'::impl) )
    {
      v25 = (int)v29 >= 0;
      v26 = v44;
      v41 = v44;
      if ( v44 )
      {
        _InterlockedIncrement(v44 + 94);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v26 + 2));
      v27 = &v41;
    }
    else
    {
      v25 = (int)((_DWORD)v29 + 0x80000000) < 0 || (_DWORD)v29 == -2147418110;
      v26 = v44;
      v42 = v44;
      if ( v44 )
      {
        _InterlockedIncrement(v44 + 94);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v26 + 2));
      v27 = &v42;
    }
    *((_BYTE *)v26 + 274) = v25;
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(v27);
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v44 + 2));
    v28 = (unsigned int)v29;
    tip2::test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((__int64)v43);
    return v28;
  }
}
