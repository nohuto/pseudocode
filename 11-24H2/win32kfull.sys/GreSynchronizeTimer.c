/*
 * XREFs of ?GreSynchronizeTimer@@YAXPEAXI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vSynchronizeDriver@@YAXK@Z
 */

void __fastcall GreSynchronizeTimer(void *a1, int a2)
{
  vSynchronizeDriver(128, a2);
}
