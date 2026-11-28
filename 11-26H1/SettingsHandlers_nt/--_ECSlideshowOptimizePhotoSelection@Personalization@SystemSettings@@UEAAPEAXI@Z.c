/*
 * XREFs of ??_ECSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180145290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAA@XZ @ 0x180144D0C (--1CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::~CSlideshowOptimizePhotoSelection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
