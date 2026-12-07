/*
 * XREFs of ?EdppFreeAuditWorkItem@@YAXPEAX@Z
 * Callers:
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z
 *     EdpCleanupAuditWorkQueue
 *     EdpProcessAppWork
 * Callees:
 *     EdpAuditFree
 */

void __fastcall EdppFreeAuditWorkItem(void *a1)
{
  if ( a1 )
  {
    EdpAuditFree(a1);
  }
}
