/*
 * XREFs of ?get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801EC990
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1802075BC (-IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@System.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove::get_IsApplicable(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(this);
  return 0LL;
}
