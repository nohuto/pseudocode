/*
 * XREFs of ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@9@3V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@9@@Z
 * Callers:
 *     ??$MakeAndInitialize@VUndockedSearchAppExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@@impl@winrt@@YA?A_P$$QEAV_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@@Z
 *     ??$make_unique_nothrow@VCUndockedSearchAppExperienceManagerConfig@@AEBK@wil@@YA?AV?$unique_ptr@VCUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VCUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@AEBK@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56950078@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62353331@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62762248@@@details@wil@@QEAA_NXZ
 *     ?CreateSearchAppPositioner@@YA?AV?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@PEAUIServiceProvider@@@Z
 *     ?DeferAuditWebSearchExtensions@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Feature_K2_WSB_Parent_Triggered@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?Feature_RefinedUxWave1_Triggered@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterAppDeploymentListeners@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?RegisterTouchKeyboardEventHandlers@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?RegisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?reset@?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@QEAAXPEAVCThreadRefHost@@@Z
 *     ?reset@?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@QEAAXPEAVIUndockedSearchAppExperienceManagerConfig@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?UndockedSearchAppExperienceManager_RuntimeClassInitialize@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     _anonymous_namespace_::IsCurrentProcessExplorer
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UndockedSearchAppExperienceManager::RuntimeClassInitialize(
        UndockedSearchAppExperienceManager *this,
        __int64 a2,
        winrt::Windows::Foundation::IUnknown *a3,
        __int64 (__fastcall ****a4)(_QWORD, __int64),
        void (__fastcall ****a5)(_QWORD, __int64),
        __int64 (__fastcall ****a6)(_QWORD, __int64),
        __int64 (__fastcall ****a7)(_QWORD, __int64))
{
  __int64 (__fastcall ****v7)(_QWORD, __int64); // r12
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *unique; // rax
  __int64 (__fastcall ***v14)(_QWORD, __int64); // rdx
  void (__fastcall ***v15)(PSID, __int64); // rcx
  __int64 (__fastcall ***v16)(_QWORD, __int64); // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  void (__fastcall ****v19)(_QWORD, __int64); // rbx
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  __int64 (__fastcall ****v23)(_QWORD, __int64); // r13
  __int64 (__fastcall ***v24)(_QWORD, __int64); // rdx
  __int64 v25; // rsi
  __int64 (__fastcall *v26)(__int64, SID *, GUID *, char *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // r9d
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+50h] [rbp-48h] BYREF
  HANDLE NewTokenHandle; // [rsp+58h] [rbp-40h] BYREF
  _SID_AND_ATTRIBUTES SidsToRestrict; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  PSID Sid; // [rsp+A0h] [rbp+8h] BYREF
  __int64 (__fastcall ****v37)(_QWORD, __int64); // [rsp+B8h] [rbp+20h]

  v37 = a4;
  v7 = a4;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_RuntimeClassInitialize((__int64)this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62353331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62353331>::GetImpl'::`2'::impl) )
  {
    SearchAppExperienceManagerTelemetry::Feature_K2_WSB_Parent_Triggered(v11);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62762248>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62762248>::GetImpl'::`2'::impl) )
  {
    SearchAppExperienceManagerTelemetry::Feature_RefinedUxWave1_Triggered(v12);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 6, a2);
  winrt::Windows::Foundation::IUnknown::operator=((UndockedSearchAppExperienceManager *)((char *)this + 296), a3);
  if ( !*v7 )
  {
    unique = wil::make_unique_nothrow<CUndockedSearchAppExperienceManagerConfig,unsigned long const &>(
               &Sid,
               (int *)this + 40);
    v14 = (__int64 (__fastcall ***)(_QWORD, __int64))*unique;
    *unique = 0LL;
    wistd::unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>::reset(
      v7,
      v14);
    v15 = (void (__fastcall ***)(PSID, __int64))Sid;
    Sid = 0LL;
    if ( v15 )
    {
      (**v15)(v15, 1LL);
    }
  }
  v16 = *v7;
  *v7 = 0LL;
  wistd::unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))this + 12,
    v16);
  v19 = a5;
  if ( !*a5 )
  {
    v20 = CreateSearchAppPositioner(&Sid, a2, v17, v18);
    wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
      v19,
      v20);
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))&Sid,
      0LL);
  }
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
    (void (__fastcall ****)(_QWORD, __int64))this + 13,
    v19);
  v21 = UndockedSearchAppExperienceManager::RegisterViewEventDispatcherHandler(this);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      905LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
    v23 = a7;
    goto LABEL_32;
  }
  v23 = a7;
  v24 = *a7;
  if ( *a7 )
  {
    *a7 = 0LL;
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))this + 15,
      v24);
  }
  v25 = *((_QWORD *)this + 6);
  v26 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v25 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v27 = v26(v25, &SID_InputHostLayout, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25, (char *)this + 80);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 914LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_32;
  }
  v27 = UndockedSearchAppExperienceManager::RegisterTouchKeyboardEventHandlers(this);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 915LL;
    goto LABEL_16;
  }
  LODWORD(Sid) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
              L"ExplicitDismissEnabled",
              v29,
              (int *)&Sid) >= 0 )
  {
    *((_BYTE *)this + 808) = (_DWORD)Sid != 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl)
    && winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics,_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_>() )
  {
    *((_DWORD *)this + 41) = SHTaskPoolGetUniqueContext();
    UndockedSearchAppExperienceManager::DeferAuditWebSearchExtensions(this);
    UndockedSearchAppExperienceManager::RegisterAppDeploymentListeners((Concurrency::details::_RefCounter **)this);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56950078>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56950078>::GetImpl'::`2'::impl) )
  {
    try
    {
      if ( anonymous_namespace_::IsCurrentProcessExplorer() )
      {
        TokenHandle = 0LL;
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &TokenHandle,
          0LL);
        CurrentProcess = GetCurrentProcess();
        if ( OpenProcessToken(CurrentProcess, 0x8Bu, &TokenHandle) )
        {
          Sid = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            &Sid,
            0LL);
          ConvertStringSidToSidW(L"S-1-5-12", &Sid);
          SidsToRestrict.Sid = Sid;
          SidsToRestrict.Attributes = 0;
          NewTokenHandle = 0LL;
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            &NewTokenHandle,
            0LL);
          CreateRestrictedToken(TokenHandle, 1u, 0, 0LL, 0, 0LL, 1u, &SidsToRestrict, &NewTokenHandle);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&NewTokenHandle);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Sid);
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      }
    }
    catch ( ... )
    {
      v23 = a7;
      v7 = v37;
    }
  }
  v22 = 0;
LABEL_32:
  wistd::unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>::reset(
    v7,
    0LL);
  wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))a5,
    0LL);
  wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(a6, 0LL);
  wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(v23, 0LL);
  return v22;
}
