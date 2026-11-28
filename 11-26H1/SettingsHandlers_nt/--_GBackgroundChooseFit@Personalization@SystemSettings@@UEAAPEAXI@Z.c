/*
 * XREFs of ??_GBackgroundChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A524 (--1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundChooseFit *__fastcall SystemSettings::Personalization::BackgroundChooseFit::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundChooseFit::~BackgroundChooseFit(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
