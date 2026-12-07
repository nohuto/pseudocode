/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(
        LPCWSTR lpValue,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this)
{
  const WCHAR *v4; // rax
  const wchar_t *v5; // r9
  LSTATUS ValueW; // eax
  int v7; // edx
  unsigned int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+40h] [rbp-38h] BYREF
  DWORD v11; // [rsp+44h] [rbp-34h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v12, (__int64)L"Software\\Microsoft\\");
  std::wstring::append((__int64)v12, (__int64)L"TabletTip\\1.7");
  v10 = 0;
  v11 = 4;
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
  ValueW = RegHelpers::RegGetValueW(HKEY_CURRENT_USER, v4, lpValue, v5, v9, &v10, &v11);
  v7 = v10;
  if ( ValueW )
  {
    v7 = 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(this, v7);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return 1;
}
