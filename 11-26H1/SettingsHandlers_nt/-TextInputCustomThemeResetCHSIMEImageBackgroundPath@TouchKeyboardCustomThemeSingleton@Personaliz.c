/*
 * XREFs of ?TextInputCustomThemeResetCHSIMEImageBackgroundPath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB7BC
 * Callers:
 *     ?Invoke@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018EBD0 (-Invoke@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJP.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801AB22C (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeResetCHSIMEImageBackgroundPath(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 v1; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  *((_BYTE *)qword_1803A9F18 + 213) = 1;
  std::wstring::assign((__int64)&xmmword_1803A9FA0, (__int64)&LocaleName);
  LODWORD(v2) = 11;
  *((_QWORD *)qword_1803A9F18 + 24) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v1,
    (unsigned int *)&v2);
}
