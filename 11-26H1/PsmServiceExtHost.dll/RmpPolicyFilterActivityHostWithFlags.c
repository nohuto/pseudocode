/*
 * XREFs of ?RmpPolicyFilterActivityHostWithFlags@@YAEPEAU_RM_ACTIVITY_HOST@@PEAX@Z
 * Callers:
 *     ?RmpMemoryMonitorRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@_K@Z
 * Callees:
 *     ?RmpActivityHostHasPpleResourceSet@@YAEPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostIsRevocable@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpPolicyActivityHostIsValidEmptyTarget@@YAEPEAU_RM_ACTIVITY_HOST@@@Z
 */

bool __fastcall RmpPolicyFilterActivityHostWithFlags(struct _RM_ACTIVITY_HOST *a1, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  if ( ((unsigned __int8)a2 & 1) != 0 && !(unsigned int)RmpActivityHostIsRevocable(a1)
    || (v2 & 2) != 0 && RmpActivityHostHasPpleResourceSet(a1) )
  {
    return 0;
  }
  if ( (v2 & 4) != 0 )
  {
    return RmpPolicyActivityHostIsValidEmptyTarget(a1);
  }
  return 1;
}
