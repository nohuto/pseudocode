/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox @ 0x1800BB1F0
 * Callers:
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BBFE0 (-SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC090 (-SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath @ 0x1800B7F2C (SystemSettings--DataModel--_anonymous_namespace_--BuildHKLMSettingPath.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword @ 0x1800BC764 (SystemSettings--DataModel--_anonymous_namespace_--WriteDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy @ 0x1800BC7F8 (SystemSettings--DataModel--_anonymous_namespace_--WriteLegacy.c)
 */

void __fastcall SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox(
        unsigned int a1,
        _WORD *a2,
        const WCHAR *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  void **v7; // rdx
  void *Src[4]; // [rsp+20h] [rbp-38h] BYREF

  SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(Src, a2);
  v7 = Src;
  if ( Src[3] > (void *)7 )
    v7 = (void **)Src[0];
  SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v5, v7, v6, a1);
  SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(a3);
  std::wstring::_Tidy_deallocate(Src);
}
