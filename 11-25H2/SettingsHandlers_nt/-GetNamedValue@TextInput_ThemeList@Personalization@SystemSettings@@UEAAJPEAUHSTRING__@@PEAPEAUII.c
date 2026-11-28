/*
 * XREFs of ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D9980
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B6F4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005C8BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C180 (-GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x1800949D0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x1801CEEFC (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z @ 0x1801D2A04 (--$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ @ 0x1801E0FAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemD_ea_1801E0FAC.c)
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x180201CB0 (-GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1802022F0 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::GetNamedValue(
        SystemSettings::Personalization::TextInput_ThemeList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::Personalization *v6; // rcx
  const unsigned __int16 *v7; // r8
  bool v8; // zf
  char *v9; // rax
  char *v10; // rcx
  int v11; // eax
  int Double; // ebx
  HKEY v13; // rcx
  HKEY v15; // rcx
  const unsigned __int16 *v16; // r8
  HKEY *phkResult; // rax
  LSTATUS v18; // eax
  int Boolean; // eax
  SystemSettings::Personalization *v20; // rcx
  const unsigned __int16 *v21; // r8
  double v22; // xmm0_8
  __int64 v23; // rdx
  const unsigned __int16 *v24; // r8
  unsigned int v25; // ebx
  _DWORD *v26; // rax
  unsigned int v27; // ebx
  unsigned int *v28; // rax
  unsigned int v29; // ebx
  _OWORD v30[9]; // [rsp+30h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 (__fastcall ***v32)(_QWORD, _QWORD, _QWORD); // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)L"CustomTheme", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397630, v7) )
    {
      v32 = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&v32);
      v18 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              0,
              0x20019u,
              phkResult);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v18 == 0, a3);
      Double = Boolean;
      if ( Boolean >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v32);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v32);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803975F8, v16) )
      {
        if ( SystemSettings::Personalization::GetIsHighContrast(v20) )
          v22 = DOUBLE_0_35;
        else
          v22 = DOUBLE_1_0;
        Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v22, a3);
        if ( Double >= 0 )
          return 0LL;
        v23 = 470LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803975D8, v21) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
        {
          v25 = 0;
          if ( byte_1804201DC )
          {
            v26 = (_DWORD *)std::optional<unsigned long>::value((__int64)&dword_1804201D8);
            if ( *v26 >= (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex )
              v25 = -1;
            else
              v25 = *v26 + 1;
          }
          Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v25, a3);
          if ( Double >= 0 )
            return 0LL;
          v23 = 491LL;
        }
        else
        {
          v27 = -1;
          if ( byte_1804201DC )
          {
            v28 = (unsigned int *)std::optional<unsigned long>::value((__int64)&dword_1804201D8);
            if ( *v28 < (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex )
              v27 = *v28;
          }
          Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v27, a3);
          if ( Double >= 0 )
            return 0LL;
          v23 = 506LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803975A0, v24) )
      {
        v29 = -1;
        if ( byte_1804201DC
          && *(_DWORD *)std::optional<unsigned long>::value((__int64)&dword_1804201D8) == (_DWORD)SystemSettings::Personalization::c_textinputCustomThemeIndex )
        {
          v29 = 0;
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v29, a3);
        if ( Double >= 0 )
          return 0LL;
        v23 = 521LL;
      }
      else
      {
        Double = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
        if ( Double >= 0 )
          return 0LL;
        v23 = 525LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Double);
    }
    return (unsigned int)Double;
  }
  v8 = !SystemSettings::Personalization::IsAppLightTheme(v6);
  v9 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( v8 )
    v9 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v10 = &v9[144 * (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex];
  v30[0] = *(_OWORD *)v10;
  v30[1] = *((_OWORD *)v10 + 1);
  v30[2] = *((_OWORD *)v10 + 2);
  v30[3] = *((_OWORD *)v10 + 3);
  v30[4] = *((_OWORD *)v10 + 4);
  v30[5] = *((_OWORD *)v10 + 5);
  v30[6] = *((_OWORD *)v10 + 6);
  v30[7] = *((_OWORD *)v10 + 7);
  v30[8] = *((_OWORD *)v10 + 8);
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
    (__int64 *)&v32,
    (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v30);
  v11 = (**v32)(v32, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
  Double = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v11);
    v13 = (HKEY)v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)Double;
  }
  v15 = (HKEY)v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
