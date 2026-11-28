/*
 * XREFs of ??_ECImagePicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImagePicker@Personalization@SystemSettings@@UEAA@XZ @ 0x18018951C (--1CImagePicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CImagePicker *__fastcall SystemSettings::Personalization::CImagePicker::`vector deleting destructor'(
        SystemSettings::Personalization::CImagePicker *this,
        char a2)
{
  SystemSettings::Personalization::CImagePicker::~CImagePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
