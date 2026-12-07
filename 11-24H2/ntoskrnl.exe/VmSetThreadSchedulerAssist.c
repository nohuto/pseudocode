/*
 * XREFs of VmSetThreadSchedulerAssist
 * Callers:
 *     <none>
 * Callees:
 *     KeSetThreadSchedulerAssist
 */

void __fastcall VmSetThreadSchedulerAssist(_KTHREAD *a1, void *a2, int a3)
{
  KeSetThreadSchedulerAssist(a1, a2, a3);
}
