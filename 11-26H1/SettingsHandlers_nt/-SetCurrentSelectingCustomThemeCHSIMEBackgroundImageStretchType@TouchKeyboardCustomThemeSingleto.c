/*
 * XREFs of ?SetCurrentSelectingCustomThemeCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4ImgStretchType@23@@Z @ 0x1801AB378
 * Callers:
 *     ?SetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801906E0 (-SetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     <none>
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMEBackgroundImageStretchType(
        __int64 a1,
        int a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  *((_DWORD *)qword_1803A9F18 + 47) = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                                      + 6 * a2);
  result = qword_1803A9F18;
  *((_BYTE *)qword_1803A9F18 + 212) = 1;
  return result;
}
