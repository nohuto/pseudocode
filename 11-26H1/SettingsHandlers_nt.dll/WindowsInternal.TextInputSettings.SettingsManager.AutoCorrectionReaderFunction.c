/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        const WCHAR *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v3; // rsi
  int v5; // ebx
  int v6; // eax
  int v7; // ecx
  _DWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+28h] BYREF

  v3 = a3;
  v5 = 0;
  LOBYTE(a3) = 1;
  v11 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(a2, (wchar_t *)&v11, (unsigned int *)a3) < 0 )
  {
    return 0;
  }
  v10[1] = 0;
  v10[0] = 0;
  v9[0] = 0;
  v9[1] = 0;
  if ( !WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v11,
          (__int64)L"AutoCorrection",
          (const wchar_t *)&v10[1]) )
  {
    wcscpy((wchar_t *)&v10[1], L"\x03");
  }
  if ( !WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v11,
          (__int64)L"AutoApostrophe",
          (const wchar_t *)v10) )
  {
    wcscpy((wchar_t *)v10, L"\x03");
  }
  if ( !WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v11,
          (__int64)L"HTREnabled",
          (const wchar_t *)&v9[1]) )
  {
    wcscpy((wchar_t *)&v9[1], L"\x03");
  }
  if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v11,
         (__int64)L"AutoAccent",
         (const wchar_t *)v9) )
  {
    v6 = v9[0];
  }
  else
  {
    v6 = 3;
    wcscpy((wchar_t *)v9, L"\x03");
  }
  v7 = v10[1] & v10[0] & v6 & v9[1];
  if ( v7 == 3 )
  {
    return 0;
  }
  LOBYTE(v5) = v7 != 0;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(v3, v5);
  return 1;
}
