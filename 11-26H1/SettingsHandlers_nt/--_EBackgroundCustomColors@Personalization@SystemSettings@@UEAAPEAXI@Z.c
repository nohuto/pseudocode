/*
 * XREFs of ??_EBackgroundCustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A698 (--1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundCustomColors *__fastcall SystemSettings::Personalization::BackgroundCustomColors::`vector deleting destructor'(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundCustomColors::~BackgroundCustomColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
