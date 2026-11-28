/*
 * XREFs of ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC0B8
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1401AC0D4 (EdpCleanupAuditWorkQueue.c)
 *     EdpProcessAppWork @ 0x1401AC258 (EdpProcessAppWork.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1401AC48C (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401AC580 (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     EdpAuditFree @ 0x140099674 (EdpAuditFree.c)
 */

void __fastcall EdppFreeAuditWorkItem(void *a1)
{
  if ( a1 )
    EdpAuditFree(a1);
}
