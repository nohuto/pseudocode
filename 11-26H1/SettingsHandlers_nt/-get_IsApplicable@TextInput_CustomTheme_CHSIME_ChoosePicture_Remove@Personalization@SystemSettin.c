/*
 * XREFs of ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801918C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801AB140 (-IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Remove::get_IsApplicable(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Remove *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(this);
  return 0LL;
}
