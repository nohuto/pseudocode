/*
 * XREFs of ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D140
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E930 (-SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800615BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??$ScreenTintCustomColorChanged@AEAI@ScreenTintSettingsTelemetry@@SAXAEAI@Z @ 0x18008A640 (--$ScreenTintCustomColorChanged@AEAI@ScreenTintSettingsTelemetry@@SAXAEAI@Z.c)
 *     ?SaveCustomTintColor@ScreenTintCustomTintSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18008D4E8 (-SaveCustomTintColor@ScreenTintCustomTintSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAA_NXZ @ 0x18008D978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@Q.c)
 *     ?ScreenTintSetTransferStateTintType@@YAJI@Z @ 0x18023D160 (-ScreenTintSetTransferStateTintType@@YAJI@Z.c)
 *     ?ScreenTintSettingsChanged@@YAJXZ @ 0x18023D198 (-ScreenTintSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsCustomColor@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x180244640 (-UpdateTransferSettingsCustomColor@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::Invoke(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        HWND a2)
{
  int *v3; // rbx
  HKEY *phkResult; // rax
  LSTATUS v5; // eax
  bool v6; // sf
  __int64 v7; // r8
  SystemSettings::DataModel::ScreenTintSettingState *v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  unsigned int *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+38h] BYREF

  v3 = (int *)(this + 33);
  if ( *((_DWORD *)this + 66) != 195948557 )
  {
    Data = 0;
    hKey = 0LL;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&hKey);
    v5 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 0, 0x20019u, phkResult);
    v6 = v5 < 0;
    if ( v5 > 0 )
      v6 = 1;
    if ( !v6 )
    {
      cbData = 4;
      RegQueryValueExW(hKey, L"CustomTintColor", 0LL, 0LL, (LPBYTE)&Data, &cbData);
    }
    if ( Data != *v3 )
    {
      ScreenTintSettingsTelemetry::ScreenTintCustomColorChanged<unsigned int &>(v3);
      SystemSettings::DataModel::ScreenTintCustomTintSetting::SaveCustomTintColor((SystemSettings::DataModel::ScreenTintCustomTintSetting *)this);
      v8 = this[31];
      if ( *((_DWORD *)v8 + 59) == 7 )
      {
        cbData = 1;
        v12[0] = &cbData;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (__int64)v8,
          v12,
          v7);
      }
      else
      {
        SystemSettings::DataModel::ScreenTintSettingState::SetSelectedTintType(v8, 7, v7);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint_Fixes>::GetImpl'::`2'::impl) )
      {
        cbData = 3;
        v12[0] = &cbData;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (__int64)this[31],
          v12,
          v9);
      }
      ScreenTintSetTransferStateTintType(7u);
      v10 = *v3;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
        ScreenTint::ScreenTintHelper::UpdateTransferSettingsCustomColor(v10);
      ScreenTintSettingsChanged();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  return 0LL;
}
