/*
 * XREFs of ??_GBackground_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180172454 (--1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::Background_SuggestedColors *__fastcall SystemSettings::Personalization::Background_SuggestedColors::`scalar deleting destructor'(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        char a2)
{
  SystemSettings::Personalization::Background_SuggestedColors::~Background_SuggestedColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
