/*
 * XREFs of ?RegisterForEnergySaverStateChange@AcrylicPolicyManager@@AEAAJXZ
 * Callers:
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$Initialize@UIBatterySaverStateChangedHandler@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIBatterySaverStateChangedHandler@@@WRL@Microsoft@@@Z
 *     ??$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@01@@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::__function::__func__lambda_6aa3c142c77daea813d1cc0884a3b3db__void___cdecl(_SEB_EVENT_HEADER_const_&)_::__func__lambda_6aa3c142c77daea813d1cc0884a3b3db__void___cdecl(_SEB_EVENT_HEADER_const_&)_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AcrylicPolicyManager::RegisterForEnergySaverStateChange(Concurrency::details::_RefCounter **this)
{
  IUnknown *v2; // rbx
  unsigned int v3; // edi
  int v4; // eax
  unsigned int v5; // esi
  __int64 v7; // rcx
  ULONG v8; // r8d
  int wnf_subscription; // eax
  Concurrency::details::_RefCounter *v10; // rcx
  Concurrency::details::_RefCounter *v11; // [rsp+20h] [rbp-59h] BYREF
  IAgileReference *v12; // [rsp+28h] [rbp-51h] BYREF
  IUnknown *v13; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v15[13]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD *v16; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = (IUnknown *)((unsigned __int64)(this + 17) & -(__int64)(this != 0LL));
  v13 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(unsigned __int64))v2->lpVtbl->AddRef)((unsigned __int64)(this + 17) & -(__int64)(this != 0LL));
  }
  v3 = 0;
  v12 = 0LL;
  v4 = AgileGitPtr::Initialize<IBatterySaverStateChangedHandler>(&v12, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = (Concurrency::details::_RefCounter *)v12;
    if ( v12 )
    {
      ((void (__fastcall *)(IAgileReference *))v12->lpVtbl->AddRef)(v12);
    }
    v16 = 0LL;
    v16 = wistd::__function::__func__lambda_6aa3c142c77daea813d1cc0884a3b3db__void___cdecl__SEB_EVENT_HEADER_const____::__func__lambda_6aa3c142c77daea813d1cc0884a3b3db__void___cdecl__SEB_EVENT_HEADER_const____(
            v15,
            &v11);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v11);
    v11 = 0LL;
    wnf_subscription = wil::details::make_wnf_subscription_state<_SEB_EVENT_HEADER>(
                         v7,
                         (__int64)v14,
                         v8,
                         (WNF_USER_SUBSCRIPTION ***)&v11);
    v10 = 0LL;
    if ( wnf_subscription >= 0 )
    {
      v10 = v11;
    }
    v11 = v10;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      this + 42,
      &v11);
    if ( v11 )
    {
      Concurrency::details::_RefCounter::_Destroy(v11);
    }
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v14);
    if ( !this[42] )
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        176LL,
        (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
        (const char *)0x8007000ELL);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      164LL,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( v2 )
    {
      ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
    }
    return v5;
  }
}
