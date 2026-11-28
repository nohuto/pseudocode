/*
 * XREFs of ?SetCurrentSelectingCustomThemeCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AB3F0
 * Callers:
 *     ?SetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180190A10 (-SetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003003C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMETextSizeType(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  std::wstring::operator=((__int64)&xmmword_1803AA050, a2);
  *((_QWORD *)qword_1803A9F18 + 22) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803AA050);
  result = qword_1803A9F18;
  *((_BYTE *)qword_1803A9F18 + 210) = 1;
  return result;
}
