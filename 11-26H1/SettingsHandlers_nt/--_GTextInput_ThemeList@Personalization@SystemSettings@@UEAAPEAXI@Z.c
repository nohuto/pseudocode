/*
 * XREFs of ??_GTextInput_ThemeList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017D04C
 * Callers:
 *     ??_ETextInput_ThemeList@Personalization@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18017CE40 (--_ETextInput_ThemeList@Personalization@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ @ 0x18017C998 (--1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_ThemeList *__fastcall SystemSettings::Personalization::TextInput_ThemeList::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_ThemeList *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_ThemeList::~TextInput_ThemeList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
