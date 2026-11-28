/*
 * XREFs of ??_GCBackgroundSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180183B50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x1801839A0 (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CBackgroundSourceManager::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSourceManager::~CBackgroundSourceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
