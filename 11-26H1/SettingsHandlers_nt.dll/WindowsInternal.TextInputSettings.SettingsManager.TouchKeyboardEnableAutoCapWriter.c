/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z
 */

LSTATUS __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  wchar_t *v2; // rax
  HKEY *v3; // r8
  HKEY v4; // rdx
  const wchar_t *v5; // r9
  unsigned __int32 v6; // eax
  __int64 v7; // r8
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int DwordValue; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a2);
  hKey = 0LL;
  v2 = (wchar_t *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
              L"Software\\Microsoft\\TabletTip\\1.7",
              v2,
              v3) >= 0 )
  {
    v6 = RegHelpers::RegSetKeyValueW(hKey, v4, L"EnableAutoShiftEngage", v5, &DwordValue);
    if ( v6 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, 883LL, v7, (const char *)v6, v9);
    }
  }
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
