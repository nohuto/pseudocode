/*
 * XREFs of ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1802AB8A4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802ADD5C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x1802AE220 (WindowsInternal--TextInputSettings--SettingsManager--GetStringFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x1802AEAD8 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry @ 0x1802AEC10 (WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x1802AED94 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableReader.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802C7724 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802C7954 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     ??$_Construct@$00PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1802AB414 (--$_Construct@$00PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, _WORD *a2)
{
  unsigned __int64 v3; // r8

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  std::wstring::_Construct<1,wchar_t const *>(a1, a2, v3);
  return a1;
}
