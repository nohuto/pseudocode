/*
 * XREFs of _anonymous_namespace_::IsTrustedWindowsPinProcess
 * Callers:
 *     ?CheckForTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG@Z
 *     ??$TaskbarPinTrustedProcessChecked@PEAG_N@PinManagerTelemetry@@SAX$$QEAPEAG$$QEA_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShellHostPinning@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetProcessImagePath@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=3
char __fastcall anonymous_namespace_::IsTrustedWindowsPinProcess(__int64 a1, volatile signed __int32 **a2)
{
  const WCHAR *v3; // rbx
  const WCHAR *FileNameW; // r12
  volatile signed __int32 *v5; // r14
  volatile signed __int32 *v6; // rdi
  char v7; // si
  __int64 *j; // rdi
  void **p_lpString1; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  const WCHAR *v13; // rdi
  __int64 *i; // rdi
  char v16[8]; // [rsp+30h] [rbp-49h] BYREF
  LPCWCH v17; // [rsp+38h] [rbp-41h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-39h] BYREF
  LPCWCH v19; // [rsp+48h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v21[3]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v22[4]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v23; // [rsp+90h] [rbp+17h] BYREF

  pszPath = 0LL;
  TryGetProcessImagePath(&pszPath, a1);
  v3 = pszPath;
  if ( !pszPath )
  {
    goto LABEL_30;
  }
  FileNameW = PathFindFileNameW(pszPath);
  v5 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data(a2);
  v6 = v5;
  lpString1 = (LPCWCH)v5;
  v7 = 1;
  if ( v5 )
  {
    _InterlockedAdd(v5 + 334, 1u);
    v3 = pszPath;
    v6 = (volatile signed __int32 *)lpString1;
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v5 + 2));
  StrCpyNW((PWSTR)v5 + 398, FileNameW, 260);
  if ( v5 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v5 + 2));
    wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&lpString1);
    v6 = (volatile signed __int32 *)lpString1;
  }
  if ( v6 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release(v6);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShellHostPinning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShellHostPinning>::GetImpl'::`2'::impl) )
  {
    if ( dword_18094B078 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_18094B078);
      if ( dword_18094B078 == -1 )
      {
        ::lpString1 = 0LL;
        wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          (LPVOID *)&::lpString1,
          (__int64)L"%windir%\\system32\\ShellHost.exe");
        atexit(_anonymous_namespace_::IsTrustedWindowsPinProcess_::_8_::_dynamic_atexit_destructor_for__expandedShellHostPath__);
        Init_thread_footer(&dword_18094B078);
      }
    }
    if ( CompareStringOrdinal(::lpString1, -1, v3, -1, 1) == 2 )
    {
      v16[0] = 1;
      v17 = v3;
      PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v17, v16);
      goto LABEL_31;
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl) )
  {
    v21[0] = L"%windir%\\explorer.exe";
    v21[1] = L"%windir%\\system32\\RuntimeBroker.exe";
    v21[2] = L"%windir%\\SystemApps\\Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy\\StartMenuExperienceHost.exe";
    for ( i = v21; i != v22; ++i )
    {
      v17 = 0LL;
      wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        (LPVOID *)&v17,
        *i);
      if ( CompareStringOrdinal(v17, -1, v3, -1, 1) == 2 )
      {
        v16[0] = 1;
        v19 = v3;
        PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v19, v16);
        p_lpString1 = (void **)&v17;
        goto LABEL_37;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
    }
    goto LABEL_30;
  }
  v22[0] = L"%windir%\\explorer.exe";
  v22[1] = L"%windir%\\system32\\RuntimeBroker.exe";
  v22[2] = L"%windir%\\SystemApps\\Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy\\StartMenuExperienceHost.exe";
  v22[3] = L"%windir%\\SystemApps\\MicrosoftWindows.Client.CBS_cw5n1h2txyewy\\SearchHost.exe";
  for ( j = v22; j != &v23; ++j )
  {
    lpString1 = 0LL;
    wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
      (LPVOID *)&lpString1,
      *j);
    if ( CompareStringOrdinal(lpString1, -1, v3, -1, 1) == 2 )
    {
      v16[0] = 1;
      v17 = v3;
      PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v17, v16);
      p_lpString1 = (void **)&lpString1;
      goto LABEL_37;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  }
  v19 = 0LL;
  wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
    (LPVOID *)&v19,
    (__int64)L"%localappdata%\\DevelopmentFiles\\MicrosoftWindows.Search");
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v19[v10] );
  v11 = v10 - 1;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( v3[v12] );
  if ( v12 < v11
    || CompareStringOrdinal(v19, v11, v3, v11, 1) != 2
    || (v13 = PathFindFileNameW(v3), CompareStringOrdinal(L"SearchHost.exe", -1, v13, -1, 1) != 2)
    && CompareStringOrdinal(L"Search.TestHost.exe", -1, v13, -1, 1) != 2 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v19);
LABEL_30:
    v16[0] = 0;
    v19 = v3;
    PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v19, v16);
    v7 = 0;
    goto LABEL_31;
  }
  v16[0] = 1;
  v17 = v3;
  PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v17, v16);
  p_lpString1 = (void **)&v19;
LABEL_37:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(p_lpString1);
LABEL_31:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v7;
}
