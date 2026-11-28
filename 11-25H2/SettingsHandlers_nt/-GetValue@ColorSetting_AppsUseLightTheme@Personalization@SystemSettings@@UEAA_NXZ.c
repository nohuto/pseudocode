/*
 * XREFs of ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180189000
 * Callers:
 *     <none>
 * Callees:
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180034DEC (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 */

bool __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this)
{
  return SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
}
