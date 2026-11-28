/*
 * XREFs of ?get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180191900
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ @ 0x1801AB0A0 (-GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::get_IsEnabled(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        unsigned __int8 *a2)
{
  unsigned __int8 SaveButtonEnabled; // al
  unsigned __int8 *v3; // rdx

  SaveButtonEnabled = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetSaveButtonEnabled(this);
  *v3 = SaveButtonEnabled;
  return 0LL;
}
