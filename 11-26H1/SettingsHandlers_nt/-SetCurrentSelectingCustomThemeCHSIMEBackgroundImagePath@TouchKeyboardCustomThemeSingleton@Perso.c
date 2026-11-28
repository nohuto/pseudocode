/*
 * XREFs of ?SetCurrentSelectingCustomThemeCHSIMEBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AB334
 * Callers:
 *     ?_SetImage@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180191230 (-_SetImage@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEA.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003003C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMEBackgroundImagePath(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  std::wstring::operator=((__int64)&xmmword_1803AA030, a2);
  *((_QWORD *)qword_1803A9F18 + 24) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803AA030);
  result = qword_1803A9F18;
  *((_BYTE *)qword_1803A9F18 + 213) = 1;
  return result;
}
