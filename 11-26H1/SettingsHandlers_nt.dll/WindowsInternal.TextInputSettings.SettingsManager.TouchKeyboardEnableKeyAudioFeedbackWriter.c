/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  char result; // al
  wchar_t *v4; // rax
  HKEY *v5; // r8
  HKEY v6; // rdx
  const wchar_t *v7; // r9
  unsigned __int32 v8; // eax
  __int64 v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-28h]
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+60h] [rbp+18h] BYREF
  unsigned int DwordValue; // [rsp+68h] [rbp+20h] BYREF

  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a2);
  v13 = 0;
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             (__int64)L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
             (__int64)&v13);
  if ( result )
  {
    hKey[0] = 0LL;
    v4 = (wchar_t *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
    if ( (int)WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                L"Software\\Microsoft\\TabletTip\\1.7",
                v4,
                v5) >= 0 )
    {
      v8 = RegHelpers::RegSetKeyValueW(hKey[0], v6, L"EnableKeyAudioFeedback", v7, &DwordValue);
      if ( v8 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, 828LL, v9, (const char *)v8, v10);
      }
    }
    return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  }
  return result;
}
