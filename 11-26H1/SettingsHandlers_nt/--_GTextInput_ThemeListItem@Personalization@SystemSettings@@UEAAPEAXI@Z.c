/*
 * XREFs of ??_GTextInput_ThemeListItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017D090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18017CA20 (--1TextInput_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_ThemeListItem *__fastcall SystemSettings::Personalization::TextInput_ThemeListItem::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_ThemeListItem *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_ThemeListItem::~TextInput_ThemeListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
