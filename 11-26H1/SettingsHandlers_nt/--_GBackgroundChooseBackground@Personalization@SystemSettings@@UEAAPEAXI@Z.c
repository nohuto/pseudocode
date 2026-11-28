/*
 * XREFs of ??_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A394 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundChooseBackground *__fastcall SystemSettings::Personalization::BackgroundChooseBackground::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundChooseBackground::~BackgroundChooseBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
