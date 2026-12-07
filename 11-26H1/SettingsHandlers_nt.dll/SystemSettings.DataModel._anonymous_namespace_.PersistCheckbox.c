/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox
 * Callers:
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox(
        int a1,
        __int64 a2,
        const WCHAR *a3)
{
  const WCHAR *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[32]; // [rsp+20h] [rbp-38h] BYREF

  SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath((__int64)v9, a2);
  v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v9);
  SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v6, v5, v7, a1);
  SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(a3, a1);
  return std::wstring::_Tidy_deallocate((__int64)v9);
}
