/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox
 * Callers:
 *     ?GetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadDword
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox(_WORD *a1, LPCWSTR lpValueName)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdx
  int Legacy; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  const WCHAR *v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  void *Src[3]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-10h]

  SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(Src, a1);
  v3 = 0;
  LODWORD(v12) = 0;
  v4 = (const WCHAR *)Src;
  if ( v14 > 7 )
  {
    v4 = (const WCHAR *)Src[0];
  }
  if ( SystemSettings::DataModel::_anonymous_namespace_::ReadDword(HKEY_LOCAL_MACHINE, v4, L"State", &v12, v12) )
  {
    LOBYTE(v3) = (_DWORD)v12 != 0;
    LODWORD(v12) = v3;
    Legacy = SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(lpValueName, v3);
    v6 = v12;
    if ( Legacy != (_DWORD)v12 )
    {
      SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(lpValueName, v12);
      v6 = v12;
    }
  }
  else
  {
    v7 = SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(lpValueName, 1u);
    v6 = v7;
    v10 = (const WCHAR *)Src;
    if ( v14 > 7 )
    {
      v10 = (const WCHAR *)Src[0];
    }
    SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v8, v10, v9, v7);
  }
  std::wstring::_Tidy_deallocate(Src);
  return v6;
}
