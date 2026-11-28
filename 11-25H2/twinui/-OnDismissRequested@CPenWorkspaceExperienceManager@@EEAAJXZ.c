/*
 * XREFs of ?OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1801EFA50
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F29A8 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismissRequested(CPenWorkspaceExperienceManager *this)
{
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 80));
}
