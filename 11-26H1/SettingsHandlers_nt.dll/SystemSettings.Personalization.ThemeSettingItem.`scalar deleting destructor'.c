/*
 * XREFs of ??_GThemeSettingItem@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile int **__fastcall SystemSettings::Personalization::ThemeSettingItem::`scalar deleting destructor'(
        volatile int **this,
        char a2)
{
  SystemSettings::Personalization::ThemeSettingItem::~ThemeSettingItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
