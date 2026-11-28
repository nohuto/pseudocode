/*
 * XREFs of ??_GTouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017D150
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18017CB38 (--1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *__fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::~TouchKeyboard_Enable_KeyBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
