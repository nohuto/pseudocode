/*
 * XREFs of ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(
        SystemSettings::Personalization::ColorSingleton *this)
{
  if ( qword_1803A8598[0] )
  {
    *(_BYTE *)(qword_1803A8598[0] + 16) = 1;
  }
}
