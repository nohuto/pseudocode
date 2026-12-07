/*
 * XREFs of ??_GThemeSettingItem@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ThemeSettingItem *__fastcall SystemSettings::Personalization::ThemeSettingItem::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeSettingItem *this,
        char a2)
{
  SystemSettings::Personalization::ThemeSettingItem::~ThemeSettingItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
