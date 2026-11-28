/*
 * XREFs of ??_GTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180206850
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
