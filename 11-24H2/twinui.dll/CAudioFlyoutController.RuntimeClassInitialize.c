/*
 * XREFs of ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z
 *     ??$make_wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUMicrophoneMuteWNFData@udk@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@01@@Z
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::RuntimeClassInitialize(Concurrency::details::_RefCounter **pv)
{
  int v2; // eax
  unsigned int v3; // ebx
  void (__fastcall *v4)(Concurrency::details::_RefCounter **, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  enum AgileReferenceOptions v6; // edx
  int Error; // eax
  __int64 v8; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  WNF_USER_SUBSCRIPTION ***wnf_subscription; // rax
  ULONG v11; // r8d
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  Concurrency::details::_RefCounter *v14; // rcx
  ULONG v15; // r8d
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  Concurrency::details::_RefCounter *v18; // rcx
  WNF_USER_SUBSCRIPTION ***v19; // rax
  WNF_USER_SUBSCRIPTION ***v20; // rax
  Concurrency::details::_RefCounter *v22; // [rsp+20h] [rbp-39h] BYREF
  struct IUnknown *v23; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v24[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall **v25)(); // [rsp+38h] [rbp-21h] BYREF
  Concurrency::details::_RefCounter **v26; // [rsp+40h] [rbp-19h]
  __int64 (__fastcall ***v27)(); // [rsp+A0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(pv + 3),
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v23 = 0LL;
    v4 = *(void (__fastcall **)(Concurrency::details::_RefCounter **, GUID *, __int64 *))*pv;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v23);
    v4(pv, &GUID_00000000_0000_0000_c000_000000000046, v5);
    Error = AgileGitPtr::Initialize((AgileGitPtr *)(pv + 18), v6, &GUID_00000000_0000_0000_c000_000000000046, v23);
    v3 = Error;
    if ( Error >= 0 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(CAudioFlyoutController::s_TimerCallback, pv, 0LL);
      pv[33] = ThreadpoolTimer;
      if ( ThreadpoolTimer || (Error = ResultFromKnownLastError(), v3 = Error, Error >= 0) )
      {
        v25 = off_1803D0970;
        v26 = pv;
        v27 = &v25;
        wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>(
                             (WNF_USER_SUBSCRIPTION ***)&v22,
                             &WNF_KSV_CAMERAPRIVACY,
                             (__int64)v24,
                             0);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 25,
          (Concurrency::details::_RefCounter **)wnf_subscription);
        if ( v22 )
        {
          Concurrency::details::_RefCounter::_Destroy(v22);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        v12 = retaddr;
        if ( !pv[25] )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            58LL,
            (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x80004005LL);
        }
        v25 = off_1803D6D68;
        v26 = pv;
        v27 = &v25;
        v22 = 0LL;
        v13 = wil::details::make_wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
                (__int64)v12,
                (__int64)v24,
                v11,
                &v22);
        v14 = 0LL;
        if ( v13 >= 0 )
        {
          v14 = v22;
        }
        v22 = v14;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 24,
          &v22);
        if ( v22 )
        {
          Concurrency::details::_RefCounter::_Destroy(v22);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        v16 = retaddr;
        if ( !pv[24] )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            77LL,
            (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x80004005LL);
        }
        v25 = off_180401048;
        v26 = pv;
        v27 = &v25;
        v22 = 0LL;
        v17 = wil::details::make_wnf_subscription_state<udk::MicrophoneMuteWNFData>(
                (__int64)v16,
                (__int64)v24,
                v15,
                &v22);
        v18 = 0LL;
        if ( v17 >= 0 )
        {
          v18 = v22;
        }
        v22 = v18;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 26,
          &v22);
        if ( v22 )
        {
          Concurrency::details::_RefCounter::_Destroy(v22);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        if ( !pv[26] )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            93LL,
            (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x80004005LL);
        }
        v25 = off_180401020;
        v26 = pv;
        v27 = &v25;
        v19 = wil::make_wnf_subscription_nothrow<unsigned long>(
                (WNF_USER_SUBSCRIPTION ***)&v22,
                (WNF_STATE_NAME *)&WNF_SHEL_LOCKSCREEN_ACTIVE,
                (__int64)v24,
                0xFFFFFFFF);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 27,
          (Concurrency::details::_RefCounter **)v19);
        if ( v22 )
        {
          Concurrency::details::_RefCounter::_Destroy(v22);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        if ( !pv[27] )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            106LL,
            (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x8000FFFFLL);
        }
        v25 = off_180400FF8;
        v26 = pv;
        v27 = &v25;
        v20 = wil::make_wnf_subscription_nothrow<unsigned long>(
                (WNF_USER_SUBSCRIPTION ***)&v22,
                &WNF_LGHT_KEYBOARD_BACKLIGHT_BRIGHTNESS,
                (__int64)v24,
                0xFFFFFFFF);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
          pv + 28,
          (Concurrency::details::_RefCounter **)v20);
        if ( v22 )
        {
          Concurrency::details::_RefCounter::_Destroy(v22);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v24);
        if ( !pv[28] )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            118LL,
            (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
            (const char *)0x8000FFFFLL);
        }
        v3 = 0;
        goto LABEL_34;
      }
      v8 = 43LL;
    }
    else
    {
      v8 = 39LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)Error);
LABEL_34:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    35LL,
    (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
