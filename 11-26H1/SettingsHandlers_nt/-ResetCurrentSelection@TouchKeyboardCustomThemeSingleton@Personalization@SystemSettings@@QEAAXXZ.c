/*
 * XREFs of ?ResetCurrentSelection@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB320
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018EEA0 (-Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::ResetCurrentSelection(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_1803A9F18);
}
