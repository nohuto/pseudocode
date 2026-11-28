/*
 * XREFs of SystemSettings::DataModel::__SetValue @ 0x180124528
 * Callers:
 *     ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180123D20 (-SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180123DA0 (-SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180123E20 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B6F4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005C8BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x180123F80 (-SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 *     ?get@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAAPEAVKeyboardSettingsTelemetry@@P6AXXZ@Z @ 0x180124630 (-get@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAAPEAVKeyboardSettingsTelemetry@@.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x1802AD7F0 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

__int64 __fastcall SystemSettings::DataModel::__SetValue(unsigned __int8 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v4; // esi
  HKEY *v6; // rax
  HKEY *v7; // r8
  LSTATUS AppContainerAccessibleRegistryKey; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  KeyboardSettingsTelemetry *v13; // rcx
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int Data; // [rsp+68h] [rbp+20h] BYREF

  hKey[0] = 0LL;
  v4 = a1;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        a3,
                                        (const wchar_t *)v6,
                                        v7);
  v9 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v10 = 154LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
    goto LABEL_10;
  }
  Data = v4;
  AppContainerAccessibleRegistryKey = RegSetValueExW(hKey[0], a2, 0, 4u, (const BYTE *)&Data, 4u);
  v9 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v10 = 158LL;
    goto LABEL_5;
  }
  v12 = *(_DWORD **)(wil::details::static_lazy<KeyboardSettingsTelemetry>::get(
                       v11,
                       _lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_)
                   + 8);
  if ( v12 && *v12 )
  {
    wil::details::static_lazy<KeyboardSettingsTelemetry>::get(
      v12,
      _lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    KeyboardSettingsTelemetry::SettingChanged_(v13, a2, v4);
  }
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
  v9 = 0;
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  return v9;
}
