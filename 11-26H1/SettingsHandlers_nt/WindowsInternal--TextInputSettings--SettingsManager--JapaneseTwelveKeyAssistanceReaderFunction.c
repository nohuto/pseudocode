/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x1802590B0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802589D0 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180259714 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int v4; // edx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         (__int64)L"TabletTip\\1.7",
         (__int64)L"EnableMultiTap",
         (__int64)&v6) )
  {
    v4 = 2 - (v6 != 0);
    goto LABEL_3;
  }
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         (__int64)L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"12KeyAssistance",
         (__int64)&v6) )
  {
    if ( (unsigned int)v6 < 2 )
    {
      if ( v6 <= 0 )
      {
        v4 = 0;
        goto LABEL_3;
      }
      if ( v6 == 1 )
      {
        v4 = 1;
        goto LABEL_3;
      }
      if ( v6 != 2 )
        return 1;
    }
    v4 = 2;
LABEL_3:
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v4);
    return 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, 1u);
  return 0;
}
