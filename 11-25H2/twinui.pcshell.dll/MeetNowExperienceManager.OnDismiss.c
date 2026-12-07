/*
 * XREFs of ?OnDismiss@MeetNowExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 */

__int64 __fastcall MeetNowExperienceManager::OnDismiss(MeetNowExperienceManager *this)
{
  CSingleViewShellExperience::DestroyView((MeetNowExperienceManager *)((char *)this + 168));
  return 0LL;
}
