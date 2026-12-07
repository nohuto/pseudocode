/*
 * XREFs of ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@@12@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetNamedValue(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // r14
  const unsigned __int16 *v7; // r8
  int Boolean; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  PVOID Reserved1; // rbx
  int v13; // eax
  unsigned int v14; // edi
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  RTL_SRWLOCK *Instance; // rax
  __int64 v18; // rbx
  bool v19; // bl
  const unsigned __int16 *v20; // r8
  RTL_SRWLOCK *v21; // rax
  __int64 v22; // rbx
  const unsigned __int16 *v23; // r8
  const wchar_t *v24; // rcx
  HSTRING *v25; // r8
  int ResourceStringById; // eax
  unsigned int v27; // esi
  __int64 v28; // rdx
  const wchar_t *v29; // rcx
  HSTRING *v30; // r8
  HSTRING *v31; // r8
  HSTRING v32; // rbx
  int v33; // eax
  HSTRING *v34; // r8
  int v35; // eax
  const unsigned __int16 *v36; // r8
  const wchar_t *v37; // rcx
  const wchar_t *v38; // rcx
  int v39; // eax
  HSTRING *v40; // r8
  int v41; // eax
  __int64 v42; // rdx
  const wchar_t *v43; // rcx
  wchar_t *v44; // rbx
  const wchar_t *v45; // rcx
  HSTRING *v46; // r8
  int v47; // eax
  HSTRING_HEADER string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v49; // [rsp+38h] [rbp-38h]
  wchar_t *String1[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v51; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v6 = 0;
  LODWORD(string.Reserved.Reserved1) = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803973F0, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
    if ( Boolean >= 0 )
    {
      return (unsigned int)Boolean;
    }
    v9 = 1786LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)Boolean);
    return (unsigned int)Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397380, v7) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker,>(&string);
    Reserved1 = string.Reserved.Reserved1;
    if ( !string.Reserved.Reserved1 )
    {
      Boolean = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1791LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)0x8007000ELL);
      return (unsigned int)Boolean;
    }
    v13 = (**(__int64 (__fastcall ***)(PVOID, GUID *, struct IInspectable **))string.Reserved.Reserved1)(
            string.Reserved.Reserved1,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1792LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v13);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
      return v14;
    }
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397428, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 281), a3);
    if ( Boolean >= 0 )
    {
      return (unsigned int)Boolean;
    }
    v9 = 1796LL;
    goto LABEL_4;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803973C0, v15) )
  {
    Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance((RTL_SRWLOCK *)&string);
    v18 = (__int64)(*((_QWORD *)Instance->Ptr + 31) - *((_QWORD *)Instance->Ptr + 30)) >> 3;
    if ( *(_QWORD *)&string.Reserved.Reserved2[8] )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&string.Reserved.Reserved2[8]);
    }
    if ( v18 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSelect",
                  a3);
      if ( Boolean < 0 )
      {
        v9 = 1803LL;
        goto LABEL_4;
      }
    }
    else
    {
      v19 = 0;
      if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
      {
        v6 = 1;
        if ( *((_BYTE *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance((RTL_SRWLOCK *)&string)->Ptr
             + 264) )
        {
          v19 = 1;
        }
      }
      if ( (v6 & 1) != 0 )
      {
        if ( *(_QWORD *)&string.Reserved.Reserved2[8] )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&string.Reserved.Reserved2[8]);
        }
      }
      if ( v19 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerStore",
                    a3);
        if ( Boolean < 0 )
        {
          v9 = 1809LL;
          goto LABEL_4;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSearch",
                    a3);
        if ( Boolean < 0 )
        {
          v9 = 1813LL;
          goto LABEL_4;
        }
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397330, v16) )
  {
    v21 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance((RTL_SRWLOCK *)&string);
    v22 = (__int64)(*((_QWORD *)v21->Ptr + 31) - *((_QWORD *)v21->Ptr + 30)) >> 3;
    if ( *(_QWORD *)&string.Reserved.Reserved2[8] )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&string.Reserved.Reserved2[8]);
    }
    if ( v22 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"PersonalizeDialogLauncherDialogTemplate", a3);
      if ( Boolean < 0 )
      {
        v9 = 1822LL;
        goto LABEL_4;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  L"PersonalizeDialogLauncherDialogNoAppsContentTemplate",
                  a3);
      if ( Boolean < 0 )
      {
        v9 = 1826LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364DC8, v20) )
  {
    string.Reserved.Reserved1 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
    {
      SystemSettings::Personalization::GetRegistryKeyStringValue(
        String1,
        L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
        L"BrandedKeyChoiceType");
      v24 = (const wchar_t *)String1;
      if ( v51 > 7 )
      {
        v24 = String1[0];
      }
      if ( !wcscmp_0(v24, L"RightControl") )
      {
        WindowsDeleteString(0LL);
        string.Reserved.Reserved1 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_RightControlSubtext",
                               (HSTRING *)&string,
                               v25);
        v27 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v28 = 1837LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v28,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)ResourceStringById);
          std::wstring::_Tidy_deallocate((void **)String1);
LABEL_62:
          v32 = (HSTRING)string.Reserved.Reserved1;
          goto LABEL_59;
        }
      }
      else
      {
        v29 = (const wchar_t *)String1;
        if ( v51 > 7 )
        {
          v29 = String1[0];
        }
        if ( !wcscmp_0(v29, L"ContextMenu") )
        {
          WindowsDeleteString(0LL);
          string.Reserved.Reserved1 = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_Co"
                                                               "ntextMenuSubtext",
                                 (HSTRING *)&string,
                                 v30);
          v27 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v28 = 1841LL;
            goto LABEL_55;
          }
        }
        else
        {
          WindowsDeleteString(0LL);
          string.Reserved.Reserved1 = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoice",
                                 (HSTRING *)&string,
                                 v31);
          v27 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v28 = 1845LL;
            goto LABEL_55;
          }
        }
      }
      std::wstring::_Tidy_deallocate((void **)String1);
    }
    else
    {
      WindowsDeleteString(0LL);
      string.Reserved.Reserved1 = 0LL;
      v35 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoice",
              (HSTRING *)&string,
              v34);
      v27 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1850LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v35);
        goto LABEL_62;
      }
    }
    v32 = (HSTRING)string.Reserved.Reserved1;
    v33 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)string.Reserved.Reserved1, a3);
    v27 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1852LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v33);
LABEL_59:
      WindowsDeleteString(v32);
      return v27;
    }
    WindowsDeleteString(v32);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398898, v23) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
    {
      SystemSettings::Personalization::GetRegistryKeyStringValue(
        String1,
        L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
        L"BrandedKeyChoiceType");
      v37 = (const wchar_t *)String1;
      if ( v51 > 7 )
      {
        v37 = String1[0];
      }
      if ( wcscmp_0(v37, L"ContextMenu") )
      {
        v38 = (const wchar_t *)String1;
        if ( v51 > 7 )
        {
          v38 = String1[0];
        }
        if ( wcscmp_0(v38, L"RightControl") )
        {
          v49 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, &LocaleName, 1u, 0);
          v39 = SystemSettings::DataModel::PropValueHelper::CreateString(v49, a3);
          Boolean = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1869LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
              (const char *)(unsigned int)v39);
LABEL_99:
            std::wstring::_Tidy_deallocate((void **)String1);
            return (unsigned int)Boolean;
          }
LABEL_100:
          std::wstring::_Tidy_deallocate((void **)String1);
          return 0LL;
        }
      }
      WindowsDeleteString(0LL);
      string.Reserved.Reserved1 = 0LL;
      v41 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_LearnMore",
              (HSTRING *)&string,
              v40);
      Boolean = v41;
      if ( v41 >= 0 )
      {
        v41 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)string.Reserved.Reserved1, a3);
        Boolean = v41;
        if ( v41 >= 0 )
        {
          Boolean = 0;
          goto LABEL_81;
        }
        v42 = 1866LL;
      }
      else
      {
        v42 = 1865LL;
      }
LABEL_79:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v41);
LABEL_81:
      WindowsDeleteString((HSTRING)string.Reserved.Reserved1);
      goto LABEL_99;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803987D8, v36)
         && wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      String1,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    v43 = (const wchar_t *)String1;
    if ( v51 > 7 )
    {
      v43 = String1[0];
    }
    if ( !wcscmp_0(v43, L"ContextMenu") )
    {
      v44 = L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_LearnMoreContextMenuAccessibleName";
    }
    else
    {
      v45 = (const wchar_t *)String1;
      if ( v51 > 7 )
      {
        v45 = String1[0];
      }
      if ( wcscmp_0(v45, L"RightControl") )
      {
        v49 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, &LocaleName, 1u, 0);
        v47 = SystemSettings::DataModel::PropValueHelper::CreateString(v49, a3);
        Boolean = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1897LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v47);
          goto LABEL_99;
        }
        goto LABEL_100;
      }
      v44 = L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_LearnMoreRightControlAccessibleName";
    }
    WindowsDeleteString(0LL);
    string.Reserved.Reserved1 = 0LL;
    v41 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v44, (HSTRING *)&string, v46);
    Boolean = v41;
    if ( v41 >= 0 )
    {
      v41 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)string.Reserved.Reserved1, a3);
      Boolean = v41;
      if ( v41 >= 0 )
      {
        Boolean = 0;
        goto LABEL_81;
      }
      v42 = 1894LL;
    }
    else
    {
      v42 = 1893LL;
    }
    goto LABEL_79;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           a3);
}
