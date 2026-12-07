/*
 * XREFs of ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z
 * Callers:
 *     ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?TextInputCustomThemeResetTouchkeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callees:
 *     <none>
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeKeyboardBackgroundType(
        __int64 a1,
        int a2)
{
  __int64 v2; // rdx
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  v2 = 3LL * a2;
  *((_QWORD *)qword_1803A9F18 + 7) = off_1802C5BD0[v2 + 1];
  *((_BYTE *)qword_1803A9F18 + 156) = 1;
  *((_BYTE *)qword_1803A9F18 + 161) = off_1802C5BD0[v2 + 2];
  result = qword_1803A9F18;
  *((_BYTE *)qword_1803A9F18 + 162) = 1;
  return result;
}
