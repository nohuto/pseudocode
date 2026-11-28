/*
 * XREFs of ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z @ 0x18027D620
 * Callers:
 *     ??_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z @ 0x18027D610 (--_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CredentialResetExperienceManager@@UEAA@XZ @ 0x18027D45C (--1CredentialResetExperienceManager@@UEAA@XZ.c)
 */

CredentialResetExperienceManager *__fastcall CredentialResetExperienceManager::`scalar deleting destructor'(
        CredentialResetExperienceManager *this,
        char a2)
{
  CredentialResetExperienceManager::~CredentialResetExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x180);
  return this;
}
