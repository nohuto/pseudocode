/*
 * XREFs of ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC268
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1401AC284 (EdpCleanupAuditWorkQueue.c)
 *     EdpProcessAppWork @ 0x1401AC408 (EdpProcessAppWork.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1401AC63C (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401AC730 (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     EdpAuditFree @ 0x1400992B4 (EdpAuditFree.c)
 */

void __fastcall EdppFreeAuditWorkItem(void *a1)
{
  if ( a1 )
    EdpAuditFree(a1);
}
