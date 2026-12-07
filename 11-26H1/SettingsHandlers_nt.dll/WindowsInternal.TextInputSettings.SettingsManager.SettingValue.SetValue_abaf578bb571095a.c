/*
 * XREFs of ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEB_W@Z
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z
 *     ??R_lambda_66e6e812235a6f796abba107dcc20df7_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this,
        const wchar_t *a2)
{
  unsigned __int64 v3; // rax
  const void *v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)this == 3 )
  {
    *(_DWORD *)this = 2;
  }
  else if ( *(_DWORD *)this != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      80LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v5);
  }
  v3 = std::_WChar_traits<wchar_t>::length((__int64)a2);
  std::wstring::assign((__int64)this + 8, v4, v3);
  *((_BYTE *)this + 40) = 1;
}
