/*
 * XREFs of ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18005C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180047484 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800615BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ @ 0x180061614 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@w.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180062224 (-set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180091AF0 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x18023C258 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?ScreenTintSetTransferStateActive@@YAJ_N@Z @ 0x18023D0F0 (-ScreenTintSetTransferStateActive@@YAJ_N@Z.c)
 *     ?ScreenTintSettingsChanged@@YAJXZ @ 0x18023D198 (-ScreenTintSettingsChanged@@YAJXZ.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18023D1C8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18023D3BC (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z @ 0x1802432A0 (-UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::DoSetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        bool a2)
{
  HKEY *phkResult; // rax
  int v5; // eax
  unsigned __int32 v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(
    (SystemSettings::DataModel::CInBoxATRegBoolSetting *)this,
    a2);
  SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(this[35], a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl)
    && a2 )
  {
    hKey = 0LL;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v5 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 0, 0x20006u, phkResult);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 >= 0 )
    {
      Data = 0;
      v6 = RegSetValueExW(hKey, L"Active", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v6 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          141LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
          (const char *)v6);
    }
    v7 = ScreenTintSetTransferStateActive(0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)(unsigned int)v7);
    v8 = ScreenTintSettingsChanged();
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x90,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)(unsigned int)v8);
    v9 = SetInboxATAutoStart(8LL);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)(unsigned int)v9);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetImpl'::`2'::impl) )
    {
      v10 = SetRunningState(8LL, 0LL, 0LL, 0LL);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x98,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
          (const char *)(unsigned int)v10);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(a2);
  ColorFilteringSettingsChanged();
  return SetInboxATAutoStart(*(unsigned int *)(*((_QWORD *)this[11] + 4) + 264LL));
}
