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
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DiscoveryHubPinning@@@details@wil@@QEAA_NXZ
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
  char IsEnabled; // al
  __int64 v9; // r14
  __int64 *v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  const WCHAR *v14; // rdi
  void **p_lpString1; // rcx
  __int64 *v17; // rdi
  char v18[8]; // [rsp+30h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-41h] BYREF
  LPCWCH v20; // [rsp+40h] [rbp-39h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-31h] BYREF
  LPCWCH v22; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v24[4]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v25; // [rsp+90h] [rbp+17h] BYREF

  pszPath = 0LL;
  TryGetProcessImagePath(&pszPath, a1);
  v3 = pszPath;
  if ( !pszPath )
  {
LABEL_33:
    v18[0] = 0;
    lpString1 = v3;
    PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&lpString1, v18);
    v7 = 0;
    goto LABEL_34;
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
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShellHostPinning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShellHostPinning>::GetImpl'::`2'::impl);
  v9 = (unsigned int)tls_index;
  if ( IsEnabled )
  {
    if ( dword_180961358 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180961358);
      if ( dword_180961358 == -1 )
      {
        ::lpString1 = 0LL;
        wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          (LPVOID *)&::lpString1,
          (__int64)L"%windir%\\system32\\ShellHost.exe");
        atexit(_anonymous_namespace_::IsTrustedWindowsPinProcess_::_8_::_dynamic_atexit_destructor_for__expandedShellHostPath__);
        Init_thread_footer(&dword_180961358);
      }
    }
    if ( CompareStringOrdinal(::lpString1, -1, v3, -1, 1) == 2 )
    {
      goto LABEL_13;
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DiscoveryHubPinning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DiscoveryHubPinning>::GetImpl'::`2'::impl) )
  {
    goto LABEL_44;
  }
  if ( dword_180961368 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v9) + 16LL) )
  {
    Init_thread_header(&dword_180961368);
    if ( dword_180961368 == -1 )
    {
      qword_180961370 = 0LL;
      wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        (LPVOID *)&qword_180961370,
        (__int64)L"%windir%\\systemapps\\MicrosoftWindows.Client.CBS_cw5n1h2txyewy\\DiscoveryHubApp.exe");
      atexit(_anonymous_namespace_::IsTrustedWindowsPinProcess_::_14_::_dynamic_atexit_destructor_for__expandedDiscoveryHubPath__);
      Init_thread_footer(&dword_180961368);
    }
  }
  if ( CompareStringOrdinal(qword_180961370, -1, v3, -1, 1) == 2 )
  {
LABEL_13:
    v18[0] = 1;
    v20 = v3;
    PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v20, v18);
  }
  else
  {
LABEL_44:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl) )
    {
      v24[0] = L"%windir%\\explorer.exe";
      v24[1] = L"%windir%\\system32\\RuntimeBroker.exe";
      v24[2] = L"%windir%\\SystemApps\\Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy\\StartMenuExperienceHost.exe";
      v24[3] = L"%windir%\\SystemApps\\MicrosoftWindows.Client.CBS_cw5n1h2txyewy\\SearchHost.exe";
      v10 = v24;
      do
      {
        lpString1 = 0LL;
        wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          (LPVOID *)&lpString1,
          *v10);
        if ( CompareStringOrdinal(lpString1, -1, v3, -1, 1) == 2 )
        {
          v18[0] = 1;
          v20 = v3;
          PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v20, v18);
          p_lpString1 = (void **)&lpString1;
          goto LABEL_41;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
        ++v10;
      }
      while ( v10 != &v25 );
      v22 = 0LL;
      wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        (LPVOID *)&v22,
        (__int64)L"%localappdata%\\DevelopmentFiles\\MicrosoftWindows.Search");
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v22[v11] );
      v12 = v11 - 1;
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v3[v13] );
      if ( v13 >= v12 && CompareStringOrdinal(v22, v12, v3, v12, 1) == 2 )
      {
        v14 = PathFindFileNameW(v3);
        if ( CompareStringOrdinal(L"SearchHost.exe", -1, v14, -1, 1) == 2
          || CompareStringOrdinal(L"Search.TestHost.exe", -1, v14, -1, 1) == 2 )
        {
          v18[0] = 1;
          v20 = v3;
          PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&v20, v18);
          p_lpString1 = (void **)&v22;
          goto LABEL_41;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
      goto LABEL_33;
    }
    v23[0] = L"%windir%\\explorer.exe";
    v23[1] = L"%windir%\\system32\\RuntimeBroker.exe";
    v23[2] = L"%windir%\\SystemApps\\Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy\\StartMenuExperienceHost.exe";
    v17 = v23;
    while ( 1 )
    {
      v20 = 0LL;
      wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        (LPVOID *)&v20,
        *v17);
      if ( CompareStringOrdinal(v20, -1, v3, -1, 1) == 2 )
      {
        break;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
      if ( ++v17 == v24 )
      {
        goto LABEL_33;
      }
    }
    v18[0] = 1;
    lpString1 = v3;
    PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(&lpString1, v18);
    p_lpString1 = (void **)&v20;
LABEL_41:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(p_lpString1);
  }
LABEL_34:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v7;
}
