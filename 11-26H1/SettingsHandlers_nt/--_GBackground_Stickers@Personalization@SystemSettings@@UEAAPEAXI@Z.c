/*
 * XREFs of ??_GBackground_Stickers@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A91C (--1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::Background_Stickers *__fastcall SystemSettings::Personalization::Background_Stickers::`scalar deleting destructor'(
        SystemSettings::Personalization::Background_Stickers *this,
        char a2)
{
  SystemSettings::Personalization::Background_Stickers::~Background_Stickers(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
