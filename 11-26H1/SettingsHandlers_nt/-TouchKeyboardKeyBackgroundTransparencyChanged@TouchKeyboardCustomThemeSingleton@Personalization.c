/*
 * XREFs of ?TouchKeyboardKeyBackgroundTransparencyChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB8A0
 * Callers:
 *     ?SetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAJK@Z @ 0x180190C50 (-SetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSe.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801AB22C (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardKeyBackgroundTransparencyChanged(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]

  v2 = HIDWORD(this);
  v1 = 17;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    (__int64)this,
    &v1);
}
