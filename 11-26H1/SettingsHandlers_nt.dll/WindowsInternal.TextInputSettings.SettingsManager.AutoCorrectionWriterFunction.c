/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction(
        WindowsInternal::TextInputSettings *this,
        const WCHAR *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v3; // rbx
  unsigned int v5; // ebx
  wchar_t v6[8]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+28h] BYREF

  v7 = 0;
  v3 = a3;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(a2, (wchar_t *)&v7, (unsigned int *)a3) >= 0 )
  {
    *(_DWORD *)v6 = 0;
    v5 = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(v3) != 0;
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
           (__int64)L"AutoCorrection",
           v6)
      && *(_DWORD *)v6 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
        (__int64)L"AutoCorrection",
        (const wchar_t *)v5);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
           (__int64)L"AutoApostrophe",
           v6)
      && *(_DWORD *)v6 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
        (__int64)L"AutoApostrophe",
        (const wchar_t *)v5);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
           (__int64)L"HTREnabled",
           v6)
      && *(_DWORD *)v6 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
        (__int64)L"HTREnabled",
        (const wchar_t *)v5);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
           (__int64)L"AutoAccent",
           v6)
      && *(_DWORD *)v6 != v5 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v7,
        (__int64)L"AutoAccent",
        (const wchar_t *)v5);
    }
  }
}
