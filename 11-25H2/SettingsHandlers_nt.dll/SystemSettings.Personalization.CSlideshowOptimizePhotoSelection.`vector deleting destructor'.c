/*
 * XREFs of ??_ECSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::~CSlideshowOptimizePhotoSelection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
