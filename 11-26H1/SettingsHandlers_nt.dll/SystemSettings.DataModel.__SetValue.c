/*
 * XREFs of SystemSettings::DataModel::__SetValue
 * Callers:
 *     ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z
 *     ?get@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAAPEAVKeyboardSettingsTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::__SetValue(unsigned __int8 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v3; // esi
  wchar_t *v6; // rax
  HKEY *v7; // r8
  LSTATUS AppContainerAccessibleRegistryKey; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  KeyboardSettingsTelemetry *v15; // rcx
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int Data; // [rsp+68h] [rbp+20h] BYREF

  v3 = a1;
  hKey[0] = 0LL;
  v6 = (wchar_t *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        a3,
                                        v6,
                                        v7);
  v9 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v10 = 154LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
    goto LABEL_9;
  }
  Data = v3;
  AppContainerAccessibleRegistryKey = RegSetValueExW(hKey[0], a2, 0, 4u, (const BYTE *)&Data, 4u);
  v9 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v10 = 158LL;
    goto LABEL_5;
  }
  v12 = wil::details::static_lazy<KeyboardSettingsTelemetry>::get(
          v11,
          (void (__cdecl *)())_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v12, 0, v13) )
  {
    wil::details::static_lazy<KeyboardSettingsTelemetry>::get(
      v14,
      (void (__cdecl *)())_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    KeyboardSettingsTelemetry::SettingChanged_(v15, a2, v3);
  }
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
  v9 = 0;
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  return v9;
}
