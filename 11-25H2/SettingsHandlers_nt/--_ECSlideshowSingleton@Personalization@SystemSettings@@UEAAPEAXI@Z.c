/*
 * XREFs of ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD100
 * Callers:
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@WOI@EAAPEAXI@Z @ 0x1801FD0E0 (--_ECSlideshowSingleton@Personalization@SystemSettings@@WOI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180030924 (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::CSlideshowSingleton *__fastcall SystemSettings::Personalization::CSlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
