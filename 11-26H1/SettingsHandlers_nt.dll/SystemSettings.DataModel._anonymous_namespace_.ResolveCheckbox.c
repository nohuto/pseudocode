/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox
 * Callers:
 *     ?GetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadDword
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rax
  int Legacy; // eax
  unsigned int v6; // ebx
  const WCHAR *v7; // rax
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
      SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(a2, v11);
      v6 = v11;
    }
  }
  else
  {
    v6 = SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(a2, 1u);
    v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v8, v7, v9, v6);
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v6;
}
