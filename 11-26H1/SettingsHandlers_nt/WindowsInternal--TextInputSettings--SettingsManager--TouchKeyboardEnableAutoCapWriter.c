/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter @ 0x180259B00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x180258438 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180258AF8 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x180259504 (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18025A2D8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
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
  unsigned int v7; // r8d
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int DwordValue; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a2);
  hKey = 0LL;
  v2 = (wchar_t *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&hKey);
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
              (WCHAR *)L"Software\\Microsoft\\TabletTip\\1.7",
              v2,
              v3) >= 0 )
  {
    v6 = RegHelpers::RegSetKeyValueW(hKey, v4, L"EnableAutoShiftEngage", v5, &DwordValue);
    if ( v6 )
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x373, v7, (const char *)v6, v9);
  }
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
