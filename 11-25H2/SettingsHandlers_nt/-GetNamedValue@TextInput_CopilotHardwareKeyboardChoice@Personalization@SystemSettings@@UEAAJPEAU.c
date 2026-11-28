/*
 * XREFs of ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D84E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180041930 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@@12@XZ @ 0x1801D2604 (--$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z @ 0x1801D3BB0 (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ @ 0x1801E0E24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibil_ea_1801E0E24.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x180202200 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x18020626C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     wcscmp_0 @ 0x1802C7D54 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 Instance; // rax
  unsigned int v18; // r8d
  __int64 v19; // rbx
  unsigned int v20; // r8d
  bool v21; // bl
  const unsigned __int16 *v22; // r8
  __int64 v23; // rax
  unsigned int v24; // r8d
  __int64 v25; // rbx
  const unsigned __int16 *v26; // r8
  const wchar_t *v27; // rcx
  HSTRING *v28; // r8
  int ResourceStringById; // eax
  unsigned int v30; // esi
  __int64 v31; // rdx
  const wchar_t *v32; // rcx
  HSTRING *v33; // r8
  HSTRING *v34; // r8
  HSTRING v35; // rbx
  int v36; // eax
  HSTRING *v37; // r8
  int v38; // eax
  const unsigned __int16 *v39; // r8
  const wchar_t *v40; // rcx
  const wchar_t *v41; // rcx
  int v42; // eax
  HSTRING *v43; // r8
  int v44; // eax
  __int64 v45; // rdx
  const wchar_t *v46; // rcx
  wchar_t *v47; // rbx
  const wchar_t *v48; // rcx
  HSTRING *v49; // r8
  int v50; // eax
  HSTRING_HEADER string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v52; // [rsp+38h] [rbp-38h]
  wchar_t *String1[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v54; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v6 = 0;
  LODWORD(string.Reserved.Reserved1) = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803973F0, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
    if ( Boolean >= 0 )
      return (unsigned int)Boolean;
    v9 = 1786LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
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
        (void *)0x6FF,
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
        (void *)0x700,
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
      return (unsigned int)Boolean;
    v9 = 1796LL;
    goto LABEL_4;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803973C0, v15) )
  {
    Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&string);
    v19 = (__int64)(*(_QWORD *)(*(_QWORD *)Instance + 248LL) - *(_QWORD *)(*(_QWORD *)Instance + 240LL)) >> 3;
    if ( *(_QWORD *)&string.Reserved.Reserved2[8] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&string.Reserved.Reserved2[8]);
    if ( v19 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSelect",
                  a3,
                  v18);
      if ( Boolean < 0 )
      {
        v9 = 1803LL;
        goto LABEL_4;
      }
    }
    else
    {
      v21 = 0;
      if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
      {
        v6 = 1;
        if ( *(_BYTE *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&string) + 264LL) )
          v21 = 1;
      }
      if ( (v6 & 1) != 0 )
      {
        if ( *(_QWORD *)&string.Reserved.Reserved2[8] )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&string.Reserved.Reserved2[8]);
      }
      if ( v21 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerStore",
                    a3,
                    v20);
        if ( Boolean < 0 )
        {
          v9 = 1809LL;
          goto LABEL_4;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSearch",
                    a3,
                    v20);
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
    v23 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&string);
    v25 = (__int64)(*(_QWORD *)(*(_QWORD *)v23 + 248LL) - *(_QWORD *)(*(_QWORD *)v23 + 240LL)) >> 3;
    if ( *(_QWORD *)&string.Reserved.Reserved2[8] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&string.Reserved.Reserved2[8]);
    if ( v25 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"PersonalizeDialogLauncherDialogTemplate",
                  a3,
                  v24);
      if ( Boolean < 0 )
      {
        v9 = 1822LL;
        goto LABEL_4;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"PersonalizeDialogLauncherDialogNoAppsContentTemplate",
                  a3,
                  v24);
      if ( Boolean < 0 )
      {
        v9 = 1826LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364DC8, v22) )
  {
    string.Reserved.Reserved1 = 0LL;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
    {
      SystemSettings::Personalization::GetRegistryKeyStringValue(
        String1,
        L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
        L"BrandedKeyChoiceType");
      v27 = (const wchar_t *)String1;
      if ( v54 > 7 )
        v27 = String1[0];
      if ( !wcscmp_0(v27, L"RightControl") )
      {
        WindowsDeleteString(0LL);
        string.Reserved.Reserved1 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_RightControlSubtext",
                               (HSTRING *)&string,
                               v28);
        v30 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v31 = 1837LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)ResourceStringById);
          std::wstring::_Tidy_deallocate((void **)String1);
LABEL_62:
          v35 = (HSTRING)string.Reserved.Reserved1;
          goto LABEL_59;
        }
      }
      else
      {
        v32 = (const wchar_t *)String1;
        if ( v54 > 7 )
          v32 = String1[0];
        if ( !wcscmp_0(v32, L"ContextMenu") )
        {
          WindowsDeleteString(0LL);
          string.Reserved.Reserved1 = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_Co"
                                                               "ntextMenuSubtext",
                                 (HSTRING *)&string,
                                 v33);
          v30 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v31 = 1841LL;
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
                                 v34);
          v30 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v31 = 1845LL;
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
      v38 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoice",
              (HSTRING *)&string,
              v37);
      v30 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x73A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v38);
        goto LABEL_62;
      }
    }
    v35 = (HSTRING)string.Reserved.Reserved1;
    v36 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)string.Reserved.Reserved1, a3);
    v30 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v36);
LABEL_59:
      WindowsDeleteString(v35);
      return v30;
    }
    WindowsDeleteString(v35);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398898, v26) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
    {
      SystemSettings::Personalization::GetRegistryKeyStringValue(
        String1,
        L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
        L"BrandedKeyChoiceType");
      v40 = (const wchar_t *)String1;
      if ( v54 > 7 )
        v40 = String1[0];
      if ( wcscmp_0(v40, L"ContextMenu") )
      {
        v41 = (const wchar_t *)String1;
        if ( v54 > 7 )
          v41 = String1[0];
        if ( wcscmp_0(v41, L"RightControl") )
        {
          v52 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, &LocaleName, 1u, 0);
          v42 = SystemSettings::DataModel::PropValueHelper::CreateString(v52, a3);
          Boolean = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x74D,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
              (const char *)(unsigned int)v42);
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
      v44 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_LearnMore",
              (HSTRING *)&string,
              v43);
      Boolean = v44;
      if ( v44 >= 0 )
      {
        v44 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)string.Reserved.Reserved1, a3);
        Boolean = v44;
        if ( v44 >= 0 )
        {
          Boolean = 0;
          goto LABEL_81;
        }
        v45 = 1866LL;
      }
      else
      {
        v45 = 1865LL;
      }
LABEL_79:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v45,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v44);
LABEL_81:
      WindowsDeleteString((HSTRING)string.Reserved.Reserved1);
      goto LABEL_99;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803987D8, v39)
         && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      String1,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    v46 = (const wchar_t *)String1;
    if ( v54 > 7 )
      v46 = String1[0];
    if ( !wcscmp_0(v46, L"ContextMenu") )
    {
      v47 = L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_LearnMoreContextMenuAccessibleName";
    }
    else
    {
      v48 = (const wchar_t *)String1;
      if ( v54 > 7 )
        v48 = String1[0];
      if ( wcscmp_0(v48, L"RightControl") )
      {
        v52 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, &LocaleName, 1u, 0);
        v50 = SystemSettings::DataModel::PropValueHelper::CreateString(v52, a3);
        Boolean = v50;
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x769,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v50);
          goto LABEL_99;
        }
        goto LABEL_100;
      }
      v47 = L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_LearnMoreRightControlAccessibleName";
    }
    WindowsDeleteString(0LL);
    string.Reserved.Reserved1 = 0LL;
    v44 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v47, (HSTRING *)&string, v49);
    Boolean = v44;
    if ( v44 >= 0 )
    {
      v44 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)string.Reserved.Reserved1, a3);
      Boolean = v44;
      if ( v44 >= 0 )
      {
        Boolean = 0;
        goto LABEL_81;
      }
      v45 = 1894LL;
    }
    else
    {
      v45 = 1893LL;
    }
    goto LABEL_79;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           a3);
}
