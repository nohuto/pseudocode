/*
 * XREFs of ?get_IsEnabled@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180186980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x180142DFC (-GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::get_IsEnabled(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        bool *a2)
{
  *a2 = !SystemSettings::Personalization::GetIsHighContrast(this);
  return 0LL;
}
