/*
 * XREFs of _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress @ 0x1800F3394
 * Callers:
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x1800F2B18 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x18003F254 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180058574 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009276C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800F1E44 (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff4040.c)
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::query_ICbsUIHandler_ @ 0x1800F1FCC (wil--com_ptr_t__anonymous_namespace_--FodProgressHandler_wil--err_exception_policy_--query_ICbsU.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800F2480 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall anonymous_namespace_::FodInstaller::StartFodInstallWithProgress(__int64 *a1, __int64 a2)
{
  HWND ForegroundWindow; // rax
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8
  HRESULT v7; // eax
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, _BYTE *); // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  _BYTE *v12; // rbx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, const wchar_t *, _QWORD, const wchar_t *); // rdi
  int v15; // eax
  int v17; // [rsp+20h] [rbp-39h]
  _BYTE *v18; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v19[56]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v20; // [rsp+98h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  void *v22; // [rsp+D0h] [rbp+77h] BYREF
  void *v23; // [rsp+D8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  v22 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v7 = CoCreateInstanceAsAdmin(ForegroundWindow, v5, v6, &v22);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      376LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v7,
      v17);
  *a1 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_(a1);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      379LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v8,
      v17);
  v9 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 56);
  if ( v9 )
  {
    v10 = *a1;
    v18 = v19;
    v20 = 0LL;
    v20 = (**v9)(v9, v19);
    v18 = v19;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    v12 = (_BYTE *)(v10 + 104);
    if ( v12 != v19 )
    {
      std::_Func_class<void,>::~_Func_class<void,>((__int64)v12, v11);
      std::_Func_class<long,>::_Reset_move((__int64)v12, (__int64)v19);
    }
    std::_Func_class<void,>::~_Func_class<void,>((__int64)v19, v11);
  }
  wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::query_ICbsUIHandler_(a1, &v18);
  v23 = 0LL;
  dword_18042CFC8 = 0;
  v13 = v22;
  v14 = *(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, const wchar_t *))(*(_QWORD *)v22 + 40LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v23);
  v15 = v14(v13, L"Settings.Narrator", 0LL, L"Accessibility.Braille");
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      391LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v15,
      1);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v18);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v22);
  return a1;
}
