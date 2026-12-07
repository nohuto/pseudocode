/*
 * XREFs of ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??$PhysicalDeviceAccessed@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?IsSignOutConfiguredForPhysicalDeviceAccess@CloudPCHelpers@@YA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?SubscribeToAccessPhysicalDevice@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::HandlePhysicalDeviceAccess(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  CloudPCHelpers *v2; // rcx
  HKEY *phkResult; // rax
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  bool IsPhysicalDeviceAccessConfigured; // al
  const char *v8; // r9
  const unsigned __int16 *v9; // r8
  unsigned __int32 Key; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rdi
  HKEY *v14; // rax
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rdi
  BYTE Data[8]; // [rsp+50h] [rbp-2B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-2B0h] BYREF
  HKEY v19; // [rsp+60h] [rbp-2A8h] BYREF
  volatile signed __int32 *v20; // [rsp+68h] [rbp-2A0h] BYREF
  volatile signed __int32 *v21; // [rsp+70h] [rbp-298h] BYREF
  volatile signed __int32 *v22; // [rsp+78h] [rbp-290h] BYREF
  volatile signed __int32 *v23; // [rsp+80h] [rbp-288h] BYREF
  void **v24; // [rsp+90h] [rbp-278h] BYREF
  _BYTE v25[48]; // [rsp+98h] [rbp-270h] BYREF
  volatile signed __int32 *v26; // [rsp+C8h] [rbp-240h]
  __int128 v27; // [rsp+D0h] [rbp-238h] BYREF
  WCHAR pvData[264]; // [rsp+E0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  if ( CloudPCHelpers::IsSignOutConfiguredForPhysicalDeviceAccess(this) )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v4 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
           0,
           2u,
           phkResult);
    if ( v4 != 2 )
    {
      v5 = retaddr;
      if ( v4 )
      {
        v6 = 412LL;
      }
      else
      {
        v4 = RegDeleteValueW(hKey, L"SignOutConfiguredForPhysicalDeviceAccess");
        v5 = retaddr;
        if ( !v4 )
        {
          ExitWindowsEx(4u, 0x80000000);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return;
        }
        v6 = 414LL;
      }
      wil::details::in1diag3::_Log_Win32(
        v5,
        v6,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
        (const char *)v4);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  IsPhysicalDeviceAccessConfigured = CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v2);
  try
  {
    if ( !IsPhysicalDeviceAccessConfigured )
    {
      if ( *((_DWORD *)this + 30) == 1 )
      {
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToAccessPhysicalDevice((Concurrency::details::_RefCounter **)this);
      }
      return;
    }
    v20 = 0LL;
    tip2::tip_test<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::start(
      &v20,
      &v27);
    v24 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v25,
      (struct wil::details::IFailureCallback *)&v24,
      0LL,
      1);
    v26 = v20;
    if ( v20 )
    {
      _InterlockedIncrement(v20 + 70);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>,wil::err_returncode_policy>(&v20);
    *(_DWORD *)Data = 1;
    v19 = 0LL;
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v9);
    CloudPCTelemetryCore::PhysicalDeviceAccessed<unsigned short (&)[260]>(pvData);
    Key = RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess", 0, 0);
    v11 = retaddr;
    if ( Key )
    {
      v12 = 433LL;
    }
    else
    {
      v13 = v26;
      v21 = v26;
      if ( v26 )
      {
        _InterlockedIncrement(v26 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
      *((_BYTE *)v13 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>(&v21);
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v19);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
              0,
              0LL,
              1u,
              0x20006u,
              0LL,
              v14,
              0LL);
      v11 = retaddr;
      if ( Key )
      {
        v12 = 436LL;
      }
      else
      {
        v15 = v26;
        v22 = v26;
        if ( v26 )
        {
          _InterlockedIncrement(v26 + 70);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
        *((_BYTE *)v15 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>(&v22);
        Key = RegSetValueExW(v19, L"PhysicalDeviceAccessConfigured", 0, 4u, Data, 4u);
        v11 = retaddr;
        if ( Key )
        {
          v12 = 439LL;
        }
        else
        {
          Key = RegSetValueExW(v19, L"PhysicalDeviceAccessed", 0, 4u, Data, 4u);
          v11 = retaddr;
          if ( !Key )
          {
            v16 = v26;
            v23 = v26;
            if ( v26 )
            {
              _InterlockedIncrement(v26 + 70);
            }
            tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
            *((_BYTE *)v16 + 274) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>(&v23);
            goto LABEL_30;
          }
          v12 = 441LL;
        }
      }
    }
    wil::details::in1diag3::_Log_Win32(
      v11,
      v12,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      (const char *)Key);
LABEL_30:
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v26 + 2));
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
    tip2::test_watcher<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_watcher<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>((__int64)&v24);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1CA,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      v8);
  }
}
