/*
 * XREFs of ??_GCSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowErrorMessage::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowErrorMessage::~CSlideshowErrorMessage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
