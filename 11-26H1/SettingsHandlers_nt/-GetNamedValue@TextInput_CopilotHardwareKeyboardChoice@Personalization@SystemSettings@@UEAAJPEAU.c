/*
 * XREFs of ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017EF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021610 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@@12@XZ @ 0x180179774 (--$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z @ 0x18017AC6C (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801A990C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HSTRING v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  __int64 Instance; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64 *); // rcx
  bool v20; // bl
  const unsigned __int16 *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rbx
  const unsigned __int16 *v24; // r8
  HSTRING *v25; // r8
  int ResourceStringById; // eax
  unsigned int v27; // esi
  HSTRING v28; // rbx
  __int64 v29; // rdx
  HSTRING string; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v31; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]

  v6 = 0;
  LODWORD(string) = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318C70, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
    if ( Boolean >= 0 )
      return (unsigned int)Boolean;
    v9 = 1592LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)Boolean);
    return (unsigned int)Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318C00, v7) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker,>((__int64 *)&string);
    v12 = string;
    if ( !string )
    {
      Boolean = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)0x8007000ELL);
      return (unsigned int)Boolean;
    }
    v13 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
            string,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v13);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
      return v14;
    }
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318CA8, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 281), a3);
    if ( Boolean >= 0 )
      return (unsigned int)Boolean;
    v9 = 1602LL;
    goto LABEL_4;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318C40, v15) )
  {
    Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&string);
    v18 = (__int64)(*(_QWORD *)(*(_QWORD *)Instance + 248LL) - *(_QWORD *)(*(_QWORD *)Instance + 240LL)) >> 3;
    v19 = (__int64 (__fastcall *)(__int64 *))v31;
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    if ( v18 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSelect",
                  a3);
      if ( Boolean < 0 )
      {
        v9 = 1609LL;
        goto LABEL_4;
      }
    }
    else
    {
      v20 = 0;
      if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>(v19) )
      {
        v6 = 1;
        if ( *(_BYTE *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&string) + 264LL) )
          v20 = 1;
      }
      if ( (v6 & 1) != 0 )
      {
        if ( v31 )
          std::_Ref_count_base::_Decref(v31);
      }
      if ( v20 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerStore",
                    a3);
        if ( Boolean < 0 )
        {
          v9 = 1615LL;
          goto LABEL_4;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSearch",
                    a3);
        if ( Boolean < 0 )
        {
          v9 = 1619LL;
          goto LABEL_4;
        }
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318BB0, v16) )
  {
    v22 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&string);
    v23 = (__int64)(*(_QWORD *)(*(_QWORD *)v22 + 248LL) - *(_QWORD *)(*(_QWORD *)v22 + 240LL)) >> 3;
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    if ( v23 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"PersonalizeDialogLauncherDialogTemplate",
                  a3);
      if ( Boolean < 0 )
      {
        v9 = 1628LL;
        goto LABEL_4;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"PersonalizeDialogLauncherDialogNoAppsContentTemplate",
                  a3);
      if ( Boolean < 0 )
      {
        v9 = 1632LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9388, v21) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoice",
                           &string,
                           v25);
    v27 = ResourceStringById;
    v28 = string;
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v27 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        WindowsDeleteString(v28);
        return 0LL;
      }
      v29 = 1658LL;
    }
    else
    {
      v29 = 1656LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v28);
    return v27;
  }
  SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319F30, v24);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
