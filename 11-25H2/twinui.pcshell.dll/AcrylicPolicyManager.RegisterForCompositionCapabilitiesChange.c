/*
 * XREFs of ?RegisterForCompositionCapabilitiesChange@AcrylicPolicyManager@@AEAAJXZ
 * Callers:
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::__function::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl(void)_::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl(void)_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AcrylicPolicyManager::RegisterForCompositionCapabilitiesChange(
        Concurrency::details::_RefCounter **this)
{
  IUnknown *v2; // rbx
  IAgileReference *v3; // rcx
  unsigned __int32 AgileReference; // edi
  int v6; // eax
  Concurrency::details::_RefCounter *v7; // rcx
  Concurrency::details::_RefCounter *v8; // [rsp+28h] [rbp-49h] BYREF
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *v10; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v12[13]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD *v13; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = (IUnknown *)((unsigned __int64)(this + 18) & -(__int64)(this != 0LL));
  v10 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(unsigned __int64))v2->lpVtbl->AddRef)((unsigned __int64)(this + 18) & -(__int64)(this != 0LL));
  }
  v3 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_e44a983b_30a7_416c_b8a5_04d032bd352d,
                       v2,
                       &ppAgileReference);
    v3 = ppAgileReference;
  }
  ppAgileReference = v3;
  if ( (AgileReference & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      189LL,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)AgileReference);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    if ( v2 )
    {
      ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
    }
    return AgileReference;
  }
  v8 = (Concurrency::details::_RefCounter *)v3;
  if ( v3 )
  {
    ((void (__fastcall *)(IAgileReference *))v3->lpVtbl->AddRef)(v3);
  }
  v13 = 0LL;
  v13 = wistd::__function::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl_void__::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl_void__(
          v12,
          &v8);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v8);
  v8 = 0LL;
  v6 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         &WNF_DWM_COMPOSITIONCAPABILITIES,
         (__int64)v11,
         0,
         (WNF_USER_SUBSCRIPTION ***)&v8);
  v7 = 0LL;
  if ( v6 >= 0 )
  {
    v7 = v8;
  }
  v8 = v7;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 43,
    &v8);
  if ( v8 )
  {
    Concurrency::details::_RefCounter::_Destroy(v8);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v13 + 24LL))(v13);
  }
  if ( !this[43] )
  {
    AgileReference = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      200LL,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    if ( v2 )
    {
      ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
    }
    return AgileReference;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&ppAgileReference);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
