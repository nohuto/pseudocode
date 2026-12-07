/*
 * XREFs of ??_ECImagePicker@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImagePicker@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::CImagePicker *__fastcall SystemSettings::Personalization::CImagePicker::`vector deleting destructor'(
        SystemSettings::Personalization::CImagePicker *this,
        char a2)
{
  SystemSettings::Personalization::CImagePicker::~CImagePicker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
