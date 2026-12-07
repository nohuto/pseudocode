/*
 * XREFs of ?HampHostIdStoreSessionDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CemRcObjectCleanup
 */

void __fastcall HampHostIdStoreSessionDestroy(_RTL_BALANCED_NODE *a1)
{
  CemRcObjectCleanup(a1);
  HampFreeHeap(a1);
}
