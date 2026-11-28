/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x180257CB4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x18000A0B0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     ??$?4V_lambda_66e6e812235a6f796abba107dcc20df7_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_66e6e812235a6f796abba107dcc20df7_@@@Z @ 0x18025788C (--$-4V_lambda_66e6e812235a6f796abba107dcc20df7_@@$0A@@-$function@$$A6A_NPEAUIRegistryAccess@Sett.c)
 *     ??$?4V_lambda_ef4b09531d6e186c50704d86f96aec97_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_ef4b09531d6e186c50704d86f96aec97_@@@Z @ 0x1802579D8 (--$-4V_lambda_ef4b09531d6e186c50704d86f96aec97_@@$0A@@-$function@$$A6AXPEAUIRegistryAccess@Setti.c)
 */

WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  char *v5; // rcx
  __int128 v6; // rdi
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = a2;
  v5 = (char *)this + 8;
  *((_QWORD *)&v6 + 1) = a4;
  *(_QWORD *)&v8 = a3;
  *(_QWORD *)&v6 = a3;
  *((_QWORD *)&v8 + 1) = a4;
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::operator=<_lambda_66e6e812235a6f796abba107dcc20df7_,0>(
    (__int64)v5,
    &v8);
  v8 = v6;
  std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::operator=<_lambda_ef4b09531d6e186c50704d86f96aec97_,0>(
    (__int64)this + 72,
    &v8);
  return this;
}
