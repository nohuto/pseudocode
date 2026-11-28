/*
 * XREFs of ??_GThemeSettingItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180168220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180167F34 (--1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeSettingItem *__fastcall SystemSettings::Personalization::ThemeSettingItem::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeSettingItem *this,
        char a2)
{
  SystemSettings::Personalization::ThemeSettingItem::~ThemeSettingItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
