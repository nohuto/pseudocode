/*
 * XREFs of ??_GSttExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESttExperienceManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1SttExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SttExperienceManager *__fastcall SttExperienceManager::`scalar deleting destructor'(
        SttExperienceManager *this,
        char a2)
{
  SttExperienceManager::~SttExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  }
  return this;
}
