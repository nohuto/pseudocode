/*
 * XREFs of ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A0D98
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801336B0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A13A4 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A13F4 (-SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A2018 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A21EC (-set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(
        SystemSettings::Personalization::ColorSingleton *this)
{
  if ( qword_1803A8598 )
    *(_BYTE *)(qword_1803A8598 + 16) = 1;
}
