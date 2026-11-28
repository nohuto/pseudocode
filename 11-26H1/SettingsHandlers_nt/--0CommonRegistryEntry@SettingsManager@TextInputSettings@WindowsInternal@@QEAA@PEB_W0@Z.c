/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W0@Z @ 0x180257BA8
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180009E00 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     ??$?4V_lambda_5077102d9d572d7b1738bc9351b7d376_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_5077102d9d572d7b1738bc9351b7d376_@@@Z @ 0x1802577E8 (--$-4V_lambda_5077102d9d572d7b1738bc9351b7d376_@@$0A@@-$function@$$A6A_NPEAUIRegistryAccess@Sett.c)
 *     ??$?4V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@@Z @ 0x180257934 (--$-4V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@$0A@@-$function@$$A6AXPEAUIRegistryAccess@Setti.c)
 */

WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  char *v4; // rcx
  const wchar_t *v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = a2;
  v4 = (char *)this + 8;
  v7 = a3;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::operator=<_lambda_5077102d9d572d7b1738bc9351b7d376_,0>(
    (__int64)v4,
    &v7);
  v7 = a3;
  std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::operator=<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,0>(
    (__int64)this + 72,
    &v7);
  return this;
}
