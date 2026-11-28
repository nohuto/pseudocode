/*
 * XREFs of ?OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1801F0790
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F3858 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismissRequested(CPenWorkspaceExperienceManager *this)
{
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 80));
}
