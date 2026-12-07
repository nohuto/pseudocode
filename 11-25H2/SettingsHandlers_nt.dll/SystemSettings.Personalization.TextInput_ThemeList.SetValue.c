/*
 * XREFs of ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 *     ?SetSystemDefaultTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAJXZ
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  struct IInspectableVtbl *v8; // rax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // edi
  int v15; // edi
  struct IInspectableVtbl *v16; // rax
  __int64 v17; // rdx
  const unsigned __int16 *v18; // r8
  struct IInspectableVtbl *lpVtbl; // rax
  int v20; // eax
  unsigned int v21; // r14d
  __int64 v22; // rdx
  struct IInspectableVtbl *v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-20h] BYREF
  __int64 v28; // [rsp+28h] [rbp-18h] BYREF
  unsigned int *v29[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v31; // [rsp+78h] [rbp+38h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803975D8, v6) )
    {
      v31 = 0;
      lpVtbl = a3->lpVtbl;
      v28 = 0LL;
      v20 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
              a3,
              &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
              &v28);
      v21 = v20;
      if ( v20 < 0 )
      {
        v22 = 585LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v20);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
        return v21;
      }
      v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 88LL))(v28, &v31);
      v21 = v20;
      if ( v20 < 0 )
      {
        v22 = 586LL;
        goto LABEL_37;
      }
      if ( (v31 & 0x80000000) == 0
        && (int)v31 < (int)SystemSettings::Personalization::c_textinputCustomThemeIndex
        && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
              (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
              v31) )
      {
        SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
          (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
          v31,
          0);
        v27 = 3;
        v29[0] = (unsigned int *)&v27;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
          v29);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803975A0, v18) )
    {
      v31 = 0;
      v23 = a3->lpVtbl;
      v28 = 0LL;
      v24 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))v23->QueryInterface)(
              a3,
              &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
              &v28);
      v25 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 88LL))(v28, &v31);
        v25 = v24;
        if ( v24 >= 0 )
        {
          if ( !v31
            && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
                  (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                  (int)SystemSettings::Personalization::c_textinputCustomThemeIndex) )
          {
            SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
              (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
              (int)SystemSettings::Personalization::c_textinputCustomThemeIndex,
              1);
            v27 = 3;
            v29[0] = (unsigned int *)&v27;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
              (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
              v29);
          }
          goto LABEL_52;
        }
        v26 = 603LL;
      }
      else
      {
        v26 = 602LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v24);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
      return v25;
    }
    v10 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
            this,
            a2,
            (unsigned __int16 *)a3);
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    v17 = 613LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803975D8, v6) )
  {
    v31 = 0;
    v8 = a3->lpVtbl;
    v28 = 0LL;
    v9 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))v8->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v28);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 538LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
      return (unsigned int)v10;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 88LL))(v28, &v31);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 539LL;
      goto LABEL_7;
    }
    if ( v31 )
    {
      if ( (int)v31 <= 0 )
      {
        goto LABEL_52;
      }
      if ( (int)v31 > (int)SystemSettings::Personalization::c_textinputCustomThemeIndex )
      {
        goto LABEL_52;
      }
      v15 = v31 - 1;
      if ( SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
             (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
             v31 - 1) )
      {
        goto LABEL_52;
      }
      SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
        (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
        v15,
        0);
    }
    else
    {
      if ( !byte_1804201DC )
      {
LABEL_52:
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
        return 0LL;
      }
      v12 = SystemSettings::Personalization::TouchKeyboardSingleton::SetSystemDefaultTheme((SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          545LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v12);
        v10 = v13;
        goto LABEL_12;
      }
    }
    v27 = 3;
    v29[0] = (unsigned int *)&v27;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
      v29);
    goto LABEL_52;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803975A0, v7) )
  {
    v31 = 0;
    v16 = a3->lpVtbl;
    v28 = 0LL;
    v9 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))v16->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v28);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 565LL;
      goto LABEL_7;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 88LL))(v28, &v31);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 566LL;
      goto LABEL_7;
    }
    if ( !v31
      && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
            (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
            (int)SystemSettings::Personalization::c_textinputCustomThemeIndex) )
    {
      SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
        (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
        (int)SystemSettings::Personalization::c_textinputCustomThemeIndex,
        1);
      v27 = 3;
      v29[0] = (unsigned int *)&v27;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
        v29);
    }
    goto LABEL_52;
  }
  v10 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
          this,
          a2,
          (unsigned __int16 *)a3);
  if ( v10 < 0 )
  {
    v17 = 576LL;
    goto LABEL_31;
  }
  return 0LL;
}
