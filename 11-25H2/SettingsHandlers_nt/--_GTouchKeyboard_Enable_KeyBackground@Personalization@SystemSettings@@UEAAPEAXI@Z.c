/*
 * XREFs of ??_GTouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801D5D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D5738 (--1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ.c)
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
