/*
 * XREFs of ??_ECPenWorkspaceExperienceManager@@UEAAPEAXI@Z @ 0x1801ECCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801EB968 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 */

CPenWorkspaceExperienceManager *__fastcall CPenWorkspaceExperienceManager::`vector deleting destructor'(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  CPenWorkspaceExperienceManager::~CPenWorkspaceExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2A8);
  return this;
}
