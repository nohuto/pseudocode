/*
 * XREFs of ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??0FocusHoldingTank@@QEAA@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?AutomaticInvokeSkipped_LogonCompletedAlready@StartWindowTelemetry@@SAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?DesktopSwitchHappenedBeforeInitialization@StartWindowTelemetry@@SAXXZ
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ
 *     ?reset@?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAXPEAVFocusHoldingTank@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     wistd::__function::__func__lambda_23edac781dbea4786424c1abb3d2ec94__void___cdecl(void)_::__func__lambda_23edac781dbea4786424c1abb3d2ec94__void___cdecl(void)_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlLauncher::InitializeAutomaticInvokeTrackingInformation(IUnknown *pUnk)
{
  bool *v2; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v3; // r9
  IUnknownVtbl *lpVtbl; // rbx
  Concurrency::details::_RefCounter *v5; // rax
  int is_published_nothrow; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 *v10; // rbx
  HRESULT AgileReference; // eax
  Concurrency::details::_RefCounter **v12; // rax
  struct _WNF_STATE_NAME v13; // [rsp+20h] [rbp-49h] BYREF
  __int64 **v14; // [rsp+28h] [rbp-41h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-39h] BYREF
  Concurrency::details::_RefCounter *v16; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v18[13]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v19; // [rsp+B0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( BYTE4(pUnk[44].lpVtbl)
    && !PerSessionState::HasLoginCompleted((PerSessionState *)pUnk)
    && PerSessionState::IsCurrentThreadOnInputDesktop((PerSessionState *)pUnk) )
  {
    StartWindowTelemetry::DesktopSwitchHappenedBeforeInitialization((__int64)pUnk);
    BYTE5(pUnk[44].lpVtbl) = 1;
  }
  if ( BYTE4(pUnk[44].lpVtbl) )
  {
    if ( !PerSessionState::IsCurrentThreadOnInputDesktop((PerSessionState *)pUnk) )
    {
      lpVtbl = pUnk[22].lpVtbl;
      v5 = (Concurrency::details::_RefCounter *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v5;
      if ( v5 )
      {
        v5 = FocusHoldingTank::FocusHoldingTank(
               (LONG_PTR)v5,
               (struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *)lpVtbl);
      }
      v14 = (__int64 **)v5;
      wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::operator=(
        (FocusHoldingTank **)&pUnk[19],
        (FocusHoldingTank **)&v14);
      wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::reset((FocusHoldingTank **)&v14, 0LL);
    }
    LOBYTE(v13.Value) = 0;
    is_published_nothrow = wil::wnf_is_published_nothrow(&WNF_SHEL_SESSION_LOGON_COMPLETE, &v13, v2, v3);
    v8 = is_published_nothrow;
    if ( is_published_nothrow < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        926LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)is_published_nothrow);
      return v8;
    }
    if ( LOBYTE(v13.Value) )
    {
      StartWindowTelemetry::AutomaticInvokeSkipped_LogonCompletedAlready(v7);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                    (volatile signed __int32 **)&pUnk[16],
                    (volatile signed __int32 **)&v14)
      + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>((volatile signed __int32 **)&v14);
      tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((__int64 *)&pUnk[16]);
    }
    else
    {
      v15 = 0LL;
      v14 = &v15;
      v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         pUnk,
                         (IAgileReference **)v10);
      v8 = AgileReference;
      if ( AgileReference < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          944LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)AgileReference);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        return v8;
      }
      v14 = (__int64 **)v15;
      v15 = 0LL;
      v19 = 0LL;
      v19 = wistd::__function::__func__lambda_23edac781dbea4786424c1abb3d2ec94__void___cdecl_void__::__func__lambda_23edac781dbea4786424c1abb3d2ec94__void___cdecl_void__(
              v18,
              &v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v12 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                                    &v16,
                                                    &WNF_SHEL_SESSION_LOGON_COMPLETE,
                                                    (__int64)v17,
                                                    0);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        (Concurrency::details::_RefCounter **)&pUnk[20],
        v12);
      if ( v16 )
      {
        Concurrency::details::_RefCounter::_Destroy(v16);
      }
      wistd::function<bool (long)>::~function<bool (long)>((__int64)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  return 0LL;
}
