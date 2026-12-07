/*
 * XREFs of ?Release@CPeopleBarJumpViewExperienceManager@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTaskContinuityActivitiesExperienceManager@@UEAAKXZ
 */

__int64 __fastcall CPeopleBarJumpViewExperienceManager::Release(__int64 a1)
{
  return CTaskContinuityActivitiesExperienceManager::Release(a1 - 24);
}
