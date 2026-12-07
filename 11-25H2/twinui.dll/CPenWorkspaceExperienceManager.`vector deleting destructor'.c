/*
 * XREFs of ??_ECPenWorkspaceExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPenWorkspaceExperienceManager *__fastcall CPenWorkspaceExperienceManager::`vector deleting destructor'(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  CPenWorkspaceExperienceManager::~CPenWorkspaceExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2A8);
  }
  return this;
}
