/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x180259170
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802589D0 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180258AF8 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x180259684 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  int DwordValue; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a2);
  v4 = 2;
  if ( DwordValue != 2 )
  {
    v4 = 1;
    if ( DwordValue != 1 )
    {
      if ( DwordValue )
        return DwordValue;
      v4 = 0;
    }
  }
  v6 = 0;
  LOBYTE(DwordValue) = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                         a1,
                         (__int64)L"Input\\Locales\\loc_0411\\Settings",
                         (__int64)L"12KeyAssistance",
                         (__int64)&v6);
  if ( (_BYTE)DwordValue && v4 != v6 )
    LOBYTE(DwordValue) = WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
                           a1,
                           L"Input\\Locales\\loc_0411\\Settings",
                           L"12KeyAssistance",
                           v4);
  return DwordValue;
}
