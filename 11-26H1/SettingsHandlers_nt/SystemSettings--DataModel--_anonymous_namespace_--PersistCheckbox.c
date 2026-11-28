/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox @ 0x18006620C
 * Callers:
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180066C80 (-SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180066D30 (-SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath @ 0x180063D74 (SystemSettings--DataModel--_anonymous_namespace_--BuildHKLMSettingPath.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword @ 0x18006740C (SystemSettings--DataModel--_anonymous_namespace_--WriteDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy @ 0x1800674AC (SystemSettings--DataModel--_anonymous_namespace_--WriteLegacy.c)
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox(
        unsigned int a1,
        __int64 a2,
        const WCHAR *a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[32]; // [rsp+20h] [rbp-38h] BYREF

  SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath((__int64)v9, a2);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v9);
  SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v6, v5, v7, a1);
  SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(a3);
  return std::wstring::_Tidy_deallocate((__int64)v9);
}
