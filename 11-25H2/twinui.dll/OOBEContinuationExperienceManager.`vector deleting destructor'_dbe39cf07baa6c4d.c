/*
 * XREFs of ??_EOOBEContinuationExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EOOBEContinuationExperienceManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1OOBEExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

OOBEContinuationExperienceManager *__fastcall OOBEContinuationExperienceManager::`vector deleting destructor'(
        OOBEContinuationExperienceManager *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  OOBEExperienceManager::~OOBEExperienceManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x190);
  }
  return this;
}
