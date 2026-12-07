/*
 * XREFs of ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?perform_delayed_initialization@GamingPosturePositioner@@UEAAXXZ
 *     CAsyncCallbackWithLambda__lambda_68ce8a7621c43a49b891d5d2038b6de8___::Invoke
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$make_wnf_subscription@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$OnGamingPostureChanged@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEA_N@Z
 *     ??$SetFallbackWindowVisibility@AEAPEAUHWND__@@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_N@Z
 *     ??$SetWindowAsFallbackForeground@AEBQEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEBQEAUHWND__@@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59118310@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NXZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateFallbackForeground@GamingPosturePositioner@@AEAAX_N@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GamingPosturePositioner::OnGamingPostureChanged(GamingPosturePositioner *this, int a2)
{
  char v4; // di
  wil::ActivityThreadWatcher *v5; // rax
  int v6; // eax
  __int64 v7; // rsi
  int v8; // edx
  Concurrency::details::_RefCounter *v9; // rdx
  int v10; // eax
  HWINEVENTHOOK v11; // rax
  Concurrency::details::_RefCounter **wnf; // rax
  int v14; // [rsp+28h] [rbp-E0h]
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  HWINEVENTHOOK v16; // [rsp+50h] [rbp-B8h] BYREF
  Concurrency::details::_RefCounter *v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v18[96]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v19[8]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v20[14]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v4 = a2 != 0;
  LOBYTE(v15) = a2 != 0;
  v18[80] = 0;
  v5 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v19,
         "OnGamingPostureChanged");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v18,
    (__int64)v5);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
  GamingPosturePositionerTelemetryProvider::OnGamingPostureChanged<bool &>((char *)&v15);
  if ( *((_QWORD *)this + 112) && *((_BYTE *)this + 792) != v4 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 26) + 56LL))(
           *((_QWORD *)this + 26),
           4LL,
           a2 != 0 ? 4 : 0);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2148LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v6,
        v14);
    }
    v7 = *((_QWORD *)this + 114);
    LOBYTE(v15) = v4;
    if ( v4 )
    {
      v8 = 4;
    }
    else
    {
      v8 = 0;
    }
    ShowWindow(*(HWND *)(v7 + 24), v8);
    GamingPosturePositionerTelemetryProvider::SetFallbackWindowVisibility<HWND__ * &,bool &>(
      (__int64 *)(v7 + 24),
      (char *)&v15);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositioner::UpdateFallbackForeground(this, v4);
    }
    else
    {
      if ( v4 )
      {
        v9 = *(Concurrency::details::_RefCounter **)(*((_QWORD *)this + 114) + 24LL);
      }
      else
      {
        v9 = 0LL;
      }
      v17[0] = v9;
      v10 = (*(__int64 (__fastcall **)(_QWORD, Concurrency::details::_RefCounter *, _QWORD))(**((_QWORD **)this + 29)
                                                                                           + 56LL))(
              *((_QWORD *)this + 29),
              v9,
              0LL);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2160LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v10);
      }
      GamingPosturePositionerTelemetryProvider::SetWindowAsFallbackForeground<HWND__ * const &>((__int64 *)v17);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59118310>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59118310>::GetImpl'::`2'::impl) )
    {
      if ( v4 )
      {
        v11 = SetWinEventHook(
                0x20u,
                0x20u,
                0LL,
                (WINEVENTPROC)lambda_c88cb58fa24aa4889fe57edc22cccea8_::_lambda_invoker_cdecl_,
                0,
                0,
                0);
        v16 = v11;
        if ( (HWINEVENTHOOK *)((char *)this + 176) != &v16 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
            (HWINEVENTHOOK *)this + 22,
            v11);
          v16 = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>(&v16);
        v20[0] = off_1807C87E8;
        v20[13] = v20;
        wnf = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned long>(
                                                      v17,
                                                      &WNF_SHEL_LOCKSCREEN_ACTIVE,
                                                      (__int64)v19,
                                                      0xFFFFFFFF);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          (Concurrency::details::_RefCounter **)this + 21,
          wnf);
        if ( v17[0] )
        {
          Concurrency::details::_RefCounter::_Destroy(v17[0]);
        }
        wistd::function<bool (long)>::~function<bool (long)>((__int64)v19);
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (void (__fastcall ****)(_QWORD, __int64))this + 21,
          0LL);
        wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
          (HWINEVENTHOOK *)this + 22,
          0LL);
      }
    }
    *((_BYTE *)this + 792) = v4;
  }
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v18);
  return 0LL;
}
