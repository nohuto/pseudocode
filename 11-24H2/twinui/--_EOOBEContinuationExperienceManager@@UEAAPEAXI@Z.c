/*
 * XREFs of ??_EOOBEContinuationExperienceManager@@UEAAPEAXI@Z @ 0x1800D777C
 * Callers:
 *     ??_EOOBEContinuationExperienceManager@@WDA@EAAPEAXI@Z @ 0x18027BC30 (--_EOOBEContinuationExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1OOBEExperienceManager@@UEAA@XZ @ 0x18010D788 (--1OOBEExperienceManager@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

OOBEContinuationExperienceManager *__fastcall OOBEContinuationExperienceManager::`vector deleting destructor'(
        OOBEContinuationExperienceManager *this,
        char a2)
{
  OOBEExperienceManager::~OOBEExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x190);
  return this;
}
