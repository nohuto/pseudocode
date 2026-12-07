/*
 * XREFs of ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$AsWeak@VCActionCenterExperienceManager@@@WRL@Microsoft@@YAJPEAVCActionCenterExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$Initialize@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::SubscribeToShellReadyWnf(Concurrency::details::_RefCounter **this)
{
  IUnknown *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void (*v10)(void); // rax
  int v11; // eax
  Concurrency::details::_RefCounter *v12; // rcx
  Microsoft::WRL::Details *v13; // rcx
  Microsoft::WRL::Details *v14; // [rsp+28h] [rbp-59h] BYREF
  Concurrency::details::_RefCounter *v15; // [rsp+30h] [rbp-51h] BYREF
  Microsoft::WRL::Details *v16; // [rsp+38h] [rbp-49h] BYREF
  IAgileReference *v17; // [rsp+40h] [rbp-41h] BYREF
  IUnknown *v18; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v19[8]; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v20[13]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD *v21; // [rsp+C0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = (IUnknown *)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL));
  v18 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(unsigned __int64))v2->lpVtbl->AddRef)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL));
  }
  v17 = 0LL;
  v3 = AgileGitPtr::Initialize<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(&v17, &v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1142LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( v2 )
    {
      ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
    }
    return v4;
  }
  v14 = 0LL;
  v15 = (Concurrency::details::_RefCounter *)&v14;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v15);
  v7 = Microsoft::WRL::AsWeak<CActionCenterExperienceManager>(
         (CActionCenterExperienceManager *)this,
         (Microsoft::WRL::Details **)v6);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 1145LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return v4;
  }
  v15 = (Concurrency::details::_RefCounter *)this;
  v16 = v14;
  if ( v14 )
  {
    v10 = *(void (**)(void))(*(_QWORD *)v14 + 8LL);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        v14,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      v10();
    }
  }
  v21 = 0LL;
  v21 = wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl_void__::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl_void__(
          v20,
          (__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v15 = 0LL;
  v11 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
          &WNF_SHEL_SESSION_LOGON_COMPLETE,
          (__int64)v19,
          0,
          (WNF_USER_SUBSCRIPTION ***)&v15);
  v12 = 0LL;
  if ( v11 >= 0 )
  {
    v12 = v15;
  }
  v15 = v12;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 48,
    &v15);
  if ( v15 )
  {
    Concurrency::details::_RefCounter::_Destroy(v15);
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v21 + 24LL))(v21);
  }
  if ( !this[48] )
  {
    v4 = -2147467259;
    v8 = 2147500037LL;
    v9 = 1153LL;
    goto LABEL_21;
  }
  v13 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( v2 )
  {
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
  return 0LL;
}
