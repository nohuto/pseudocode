/*
 * XREFs of ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62608654@@@details@wil@@QEAA_NXZ
 *     ?_lambda_invoker_cdecl_@_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetPath@Feature_62597497@@YAJPEAGK@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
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
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 **v9; // r9
  unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const wchar_t *v12; // rbx
  __int64 **PackagesForUser; // rax
  int v14; // eax
  const wchar_t *v15; // r9
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  struct IUnknown v18; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v22[4]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v23[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v25; // [rsp+D0h] [rbp-38h]
  void *v26[4]; // [rsp+D8h] [rbp-30h] BYREF
  void *v27[4]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR FileName[264]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v19 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v19);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\", 0, 0x20019u, phkResult)
    || (v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v19),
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
    CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy(v23);
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      v27,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      v26,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"AppAumid");
    if ( !v27[2] )
    {
      if ( v26[2] )
      {
        v15 = L"AppEnforcedByPolicy";
        if ( !v24 )
        {
          v15 = L"App";
        }
        v7 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"BrandedKeyChoiceType",
               (const BYTE *)v15);
        v6 = v7;
        if ( v7 < 0 )
        {
          v8 = 2327LL;
          goto LABEL_9;
        }
      }
      else if ( v24 )
      {
        v7 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"BrandedKeyChoiceType",
               (const BYTE *)L"AppEnforcedByPolicy");
        v6 = v7;
        if ( v7 < 0 )
        {
          v8 = 2271LL;
LABEL_9:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v8,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v7);
LABEL_10:
          std::wstring::_Tidy_deallocate(v26);
          std::wstring::_Tidy_deallocate(v27);
          std::wstring::_Tidy_deallocate((void **)v23);
          goto LABEL_35;
        }
        v9 = v23;
        if ( v25 > 7 )
        {
          v9 = (unsigned __int16 **)v23[0];
        }
        v7 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"AppAumid",
               (const BYTE *)v9);
        v6 = v7;
        if ( v7 < 0 )
        {
          v8 = 2273LL;
          goto LABEL_9;
        }
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl) )
      {
        v7 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"BrandedKeyChoiceType",
               (const BYTE *)L"App");
        v6 = v7;
        if ( v7 < 0 )
        {
          v8 = 2282LL;
          goto LABEL_9;
        }
      }
      else
      {
        if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
        {
          winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v18);
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62608654>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62608654>::GetImpl'::`2'::impl)
            || Feature_62597497::GetPath((Feature_62597497 *)FileName, v10) < 0
            || GetFileAttributesW(FileName) == -1 )
          {
            v11 = L"Microsoft.Copilot_8wekyb3d8bbwe";
            v12 = L"Microsoft.Copilot_8wekyb3d8bbwe!App";
          }
          else
          {
            v11 = L"Microsoft.MicrosoftOfficeHub_8wekyb3d8bbwe";
            v12 = L"Microsoft.MicrosoftOfficeHub_8wekyb3d8bbwe!Microsoft.MicrosoftOfficeHub";
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v21, v11);
          v22[0] = 0LL;
          PackagesForUser = (__int64 **)winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                                          (__int64 **)&v18,
                                          &v20,
                                          v22,
                                          v21);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
            PackagesForUser,
            &v17);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v20);
          if ( _lambda_4e5520e07e2a58037a4a6cdfef71092b_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 *)&v17) )
          {
            v14 = SHRegSetString(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                    L"AppAumid",
                    (const BYTE *)v12);
            v6 = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2309LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                (const char *)(unsigned int)v14);
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v17);
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v18);
              goto LABEL_10;
            }
          }
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v17);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v18);
        }
        v7 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
               L"BrandedKeyChoiceType",
               (const BYTE *)L"App");
        v6 = v7;
        if ( v7 < 0 )
        {
          v8 = 2315LL;
          goto LABEL_9;
        }
      }
    }
    std::wstring::_Tidy_deallocate(v26);
    std::wstring::_Tidy_deallocate(v27);
    std::wstring::_Tidy_deallocate((void **)v23);
    v6 = 0;
    goto LABEL_35;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         2255LL,
         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
         (const char *)Key);
LABEL_35:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
  return v6;
}
