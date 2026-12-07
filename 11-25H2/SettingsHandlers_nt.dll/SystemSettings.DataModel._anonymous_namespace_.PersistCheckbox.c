/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox
 * Callers:
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy
 */

void __fastcall SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox(int a1, _WORD *a2, const WCHAR *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  const WCHAR *v7; // rdx
  void *Src[4]; // [rsp+20h] [rbp-38h] BYREF

  SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(Src, a2);
  v7 = (const WCHAR *)Src;
  if ( Src[3] > (void *)7 )
  {
    v7 = (const WCHAR *)Src[0];
  }
  SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v5, v7, v6, a1);
  SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(a3, a1);
  std::wstring::_Tidy_deallocate(Src);
}
