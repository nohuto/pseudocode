/*
 * XREFs of PsmHamTerminateApplication
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvTerminateApplicationForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 */

__int64 __fastcall PsmHamTerminateApplication(void *a1, int a2, char *a3, int a4)
{
  return HamSrvTerminateApplicationForBi((_RTL_SRWLOCK *)RmSvcGlobals + 295, a3, a1, a2, a4);
}
