/*
 * XREFs of ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CredentialResetExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CredentialResetExperienceManager *__fastcall CredentialResetExperienceManager::`scalar deleting destructor'(
        CredentialResetExperienceManager *this,
        char a2)
{
  CredentialResetExperienceManager::~CredentialResetExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x180);
  }
  return this;
}
