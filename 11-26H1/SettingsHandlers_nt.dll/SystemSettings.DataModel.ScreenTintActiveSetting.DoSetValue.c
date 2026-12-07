/*
 * XREFs of ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScreenTintToggled@AEA_NAEAK@ScreenTintSettingsTelemetry@@SAXAEA_NAEAK@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ScreenTintSettingsChanged@@YAJXZ
 *     ?ScreenTintSetTransferStateActive@@YAJ_N@Z
 *     ?ScreenTintSetTransferStateIntensity@@YAJI@Z
 *     ?ScreenTintSetTransferStateTintType@@YAJI@Z
 *     ?set_IsScreenTintEnabled@ScreenTintSettingState@DataModel@SystemSettings@@QEAAX_N@Z
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::ScreenTintActiveSetting::DoSetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        char a2)
{
  HKEY *phkResult; // rax
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned __int32 v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // edi
  HKEY v12; // rbx
  HKEY v13; // rbx
  int v14; // ecx
  HKEY *v15; // rax
  LSTATUS Key; // eax
  bool v17; // sf
  HKEY *v18; // rax
  LSTATUS v19; // eax
  bool v20; // sf
  unsigned int v21; // edi
  HKEY v22; // rbx
  int v23; // eax
  __int128 v25; // [rsp+50h] [rbp-29h] BYREF
  void **v26; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v27[48]; // [rsp+68h] [rbp-11h] BYREF
  HKEY v28; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  volatile signed __int32 *Data; // [rsp+E0h] [rbp+67h] BYREF
  int v31; // [rsp+E8h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+F0h] [rbp+77h] BYREF
  HKEY v33; // [rsp+F8h] [rbp+7Fh] BYREF

  LOBYTE(v31) = a2;
  if ( a2 )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v5 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 0, 0x20006u, phkResult);
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      v6 = 1;
    }
    if ( !v6 )
    {
      LODWORD(Data) = 0;
      v7 = RegSetValueExW(hKey, L"Active", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v7 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          533LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
          (const char *)v7);
      }
    }
    ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(0);
    v8 = ColorFilteringSettingsChanged();
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        536LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
        (const char *)(unsigned int)v8);
    }
    v9 = SetInboxATAutoStart(3, 0);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        537LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
        (const char *)(unsigned int)v9);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetImpl'::`2'::impl) )
    {
      v10 = SetRunningState(3, 0, 0LL, 0);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          542LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  Data = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::start(&Data, &v25);
  v26 = &tip2::test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v27,
    (struct wil::details::IFailureCallback *)&v26,
    0LL,
    1);
  v28 = (HKEY)Data;
  if ( Data )
  {
    _InterlockedIncrement(Data + 72);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>,wil::err_returncode_policy>(&Data);
  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(
    (SystemSettings::DataModel::CInBoxATRegBoolSetting *)this,
    a2);
  SystemSettings::DataModel::ScreenTintSettingState::set_IsScreenTintEnabled(this[35], a2);
  v11 = *((_DWORD *)this[35] + 59);
  LODWORD(Data) = v11;
  v12 = v28;
  hKey = v28;
  if ( v28 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v28 + 72);
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v12 + 2));
  *((_BYTE *)v12 + 272) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::~test_data_control<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>((volatile signed __int32 **)&hKey);
  v13 = v28;
  hKey = v28;
  if ( v28 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v28 + 72);
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v13 + 2));
  *((_DWORD *)v13 + 69) = v11;
  tip2::test_data_control<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::~test_data_control<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>((volatile signed __int32 **)&hKey);
  ScreenTintSettingsTelemetry::ScreenTintToggled<bool &,unsigned long &>((char *)&v31, (int *)&Data);
  ScreenTintSetTransferStateActive(a2);
  if ( a2 )
  {
    v14 = *((_DWORD *)this[35] + 59);
    v31 = v14;
    if ( !v14 )
    {
      v31 = 1;
      hKey = 0LL;
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 0, 0LL, 0, 0x20006u, 0LL, v15, 0LL);
      v17 = Key < 0;
      if ( Key > 0 )
      {
        v17 = 1;
      }
      if ( !v17 )
      {
        RegSetValueExW(hKey, L"TintType", 0, 4u, (const BYTE *)&v31, 4u);
      }
      SystemSettings::DataModel::ScreenTintSettingState::SetSelectedTintType(this[35], v31);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v14 = v31;
    }
    ScreenTintSetTransferStateTintType(v14);
    LODWORD(Data) = 50;
    v33 = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v33);
    v19 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 0, 0x20019u, v18);
    v20 = v19 < 0;
    if ( v19 > 0 )
    {
      v20 = 1;
    }
    if ( !v20 )
    {
      LODWORD(hKey) = 4;
      RegQueryValueExW(v33, L"Intensity", 0LL, 0LL, (LPBYTE)&Data, (LPDWORD)&hKey);
    }
    SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], (int)Data);
    ScreenTintSetTransferStateIntensity((int)Data);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v33);
  }
  v21 = ScreenTintSettingsChanged();
  v22 = v28;
  Data = (volatile signed __int32 *)v28;
  if ( v28 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v28 + 72);
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v22 + 2));
  *((_DWORD *)v22 + 70) = v21;
  tip2::test_data_control<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::~test_data_control<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>(&Data);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v28 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::~test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>((__int64)&v26);
  v23 = SetInboxATAutoStart(*(_DWORD *)(*((_QWORD *)this[11] + 4) + 264LL), a2 != 0);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      601LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)(unsigned int)v23);
  }
  return v21;
}
