/*
 * XREFs of ??_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180145250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAA@XZ @ 0x180144C8C (--1CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowIncludeCameraRoll::~CSlideshowIncludeCameraRoll(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
