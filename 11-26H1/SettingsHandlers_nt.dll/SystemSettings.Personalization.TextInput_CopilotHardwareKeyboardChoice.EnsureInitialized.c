/*
 * XREFs of ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62608654@@@details@wil@@QEAA_NXZ
 *     ?_lambda_invoker_cdecl_@_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?IsActive@Feature_62597497@@YA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::EnsureInitialized(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this)
{
  HKEY *phkResult; // rax
  __int64 v2; // rdx
  CopilotButtonHelpers *v3; // rcx
  HKEY *v4; // rax
  unsigned __int32 Key; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64 *); // rcx
  int v8; // eax
  __int64 v9; // rdx
  BYTE *v10; // rax
  unsigned __int16 *v11; // rdx
  Feature_62597497 *v12; // rcx
  const unsigned __int16 *v13; // rdx
  wchar_t *v14; // rbx
  __int64 **PackagesForUser; // rax
  int v16; // eax
  wchar_t *v17; // r9
  struct IUnknown v19; // [rsp+58h] [rbp-B0h] BYREF
  struct IUnknown v20; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v21; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v24[4]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[16]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-40h]
  __int128 v27; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-20h]
  __int128 v29; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v30; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v21 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v21);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\", 0, 0x20019u, phkResult)
    || (v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v21),
        (Key = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                 0,
                 0LL,
                 0,
                 0xF003Fu,
                 0LL,
                 v4,
                 0LL)) == 0) )
  {
    CopilotButtonHelpers::EnsureBrandedKeyMDMPoliciesApplied(v3, v2);
    CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy((__int64)v25);
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      &v29,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      &v27,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"AppAumid");
    if ( !v30 )
    {
      if ( v28 )
      {
        v17 = (wchar_t *)L"AppEnforcedByPolicy";
        if ( !v26 )
        {
          v17 = (wchar_t *)L"App";
        }
        v8 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"BrandedKeyChoiceType",
               (BYTE *)v17);
        v6 = v8;
        if ( v8 < 0 )
        {
          v9 = 2150LL;
          goto LABEL_9;
        }
      }
      else if ( v26 )
      {
        v8 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"BrandedKeyChoiceType",
               (BYTE *)L"AppEnforcedByPolicy");
        v6 = v8;
        if ( v8 < 0 )
        {
          v9 = 2094LL;
LABEL_9:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v8);
LABEL_10:
          std::wstring::_Tidy_deallocate((__int64)&v27);
          std::wstring::_Tidy_deallocate((__int64)&v29);
          std::wstring::_Tidy_deallocate((__int64)v25);
          goto LABEL_29;
        }
        v10 = (BYTE *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v25);
        v8 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\", L"AppAumid", v10);
        v6 = v8;
        if ( v8 < 0 )
        {
          v9 = 2096LL;
          goto LABEL_9;
        }
      }
      else
      {
        if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>(v7) )
        {
          winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v20);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62608654>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62608654>::GetImpl'::`2'::impl)
            && Feature_62597497::IsActive(v12, v11) )
          {
            v13 = L"Microsoft.MicrosoftOfficeHub_8wekyb3d8bbwe";
            v14 = (wchar_t *)L"Microsoft.MicrosoftOfficeHub_8wekyb3d8bbwe!Microsoft.MicrosoftOfficeHub";
          }
          else
          {
            v13 = L"Microsoft.Copilot_8wekyb3d8bbwe";
            v14 = L"Microsoft.Copilot_8wekyb3d8bbwe!App";
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v23, v13);
          v24[0] = 0LL;
          PackagesForUser = (__int64 **)winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                                          (__int64 **)&v20,
                                          &v22,
                                          v24,
                                          v23);
          winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
            PackagesForUser,
            &v19);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v22);
          if ( _lambda_4e5520e07e2a58037a4a6cdfef71092b_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 *)&v19) )
          {
            v16 = SHRegSetString(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                    L"AppAumid",
                    (BYTE *)v14);
            v6 = v16;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2132LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                (const char *)(unsigned int)v16);
              _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v19);
              _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v20);
              goto LABEL_10;
            }
          }
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v19);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v20);
        }
        v8 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"BrandedKeyChoiceType",
               (BYTE *)L"App");
        v6 = v8;
        if ( v8 < 0 )
        {
          v9 = 2138LL;
          goto LABEL_9;
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)&v27);
    std::wstring::_Tidy_deallocate((__int64)&v29);
    std::wstring::_Tidy_deallocate((__int64)v25);
    v6 = 0;
    goto LABEL_29;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         2078LL,
         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
         (const char *)Key);
LABEL_29:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v21);
  return v6;
}
