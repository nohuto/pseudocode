/*
 * XREFs of ??_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18019B8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x18019B458 (--1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowSourceManager::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSourceManager::~CSlideshowSourceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
