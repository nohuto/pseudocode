/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800665A8
 * Callers:
 *     ?GetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180065610 (-GetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180065660 (-GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath @ 0x180063D74 (SystemSettings--DataModel--_anonymous_namespace_--BuildHKLMSettingPath.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadDword @ 0x18006627C (SystemSettings--DataModel--_anonymous_namespace_--ReadDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy @ 0x1800662DC (SystemSettings--DataModel--_anonymous_namespace_--ReadLegacy.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword @ 0x18006740C (SystemSettings--DataModel--_anonymous_namespace_--WriteDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy @ 0x1800674AC (SystemSettings--DataModel--_anonymous_namespace_--WriteLegacy.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rax
  int Legacy; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v11; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[32]; // [rsp+28h] [rbp-30h] BYREF

  SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath((__int64)v12, a1);
  v3 = 0;
  v11 = 0;
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
  if ( SystemSettings::DataModel::_anonymous_namespace_::ReadDword(HKEY_LOCAL_MACHINE, v4, L"State", &v11) )
  {
    LOBYTE(v3) = v11 != 0;
    v11 = v3;
    Legacy = SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(a2, v3);
    v6 = v11;
    if ( Legacy != v11 )
    {
      SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(a2);
      v6 = v11;
    }
  }
  else
  {
    v6 = SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(a2, 1u);
    v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v8, v7, v9, v6);
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v6;
}
