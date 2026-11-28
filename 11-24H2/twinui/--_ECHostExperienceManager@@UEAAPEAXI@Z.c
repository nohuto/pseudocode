/*
 * XREFs of ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x1801E98A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHostExperienceManager@@UEAA@XZ @ 0x1801E9838 (--1CHostExperienceManager@@UEAA@XZ.c)
 */

CHostExperienceManager *__fastcall CHostExperienceManager::`vector deleting destructor'(
        CHostExperienceManager *this,
        char a2)
{
  CHostExperienceManager::~CHostExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
