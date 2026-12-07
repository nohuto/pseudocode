/*
 * XREFs of ?vDisableSynchronizeNKAPC@@YAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vDisableTimers@@YAXK@Z
 */

void __fastcall vDisableSynchronizeNKAPC(void *a1, void *a2, void *a3)
{
  int v3; // ebx
  int v4; // edx

  v3 = (int)a1;
  UserEnterUserCritSec(a1, a2, a3);
  vDisableTimers(v3, v4);
  UserLeaveUserCritSec();
}
