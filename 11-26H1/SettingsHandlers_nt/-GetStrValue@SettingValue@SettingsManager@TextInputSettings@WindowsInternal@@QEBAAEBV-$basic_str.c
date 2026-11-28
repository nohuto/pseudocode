/*
 * XREFs of ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180258E44
 * Callers:
 *     ??R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z @ 0x18025801C (--R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     ??R_lambda_ef4b09531d6e186c50704d86f96aec97_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z @ 0x180258104 (--R_lambda_ef4b09531d6e186c50704d86f96aec97_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

_DWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(_DWORD *a1)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a1 != 2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      103LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v2);
  return a1 + 2;
}
