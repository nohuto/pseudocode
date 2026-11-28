/*
 * XREFs of ?TouchKeyboardCustomThemeSaveButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB878
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018EF40 (-Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801AB22C (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardCustomThemeSaveButtonPressed(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]

  v2 = HIDWORD(this);
  v1 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    (__int64)this,
    &v1);
}
