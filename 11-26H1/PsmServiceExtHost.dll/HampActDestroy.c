/*
 * XREFs of ?HampActDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampActCleanup@@YAXPEAU_HAM_ACTIVITY@@@Z
 */

void __fastcall HampActDestroy(_RTL_BALANCED_NODE *a1)
{
  HampActCleanup(a1);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
