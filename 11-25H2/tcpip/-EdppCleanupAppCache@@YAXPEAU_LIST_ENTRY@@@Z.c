/*
 * XREFs of ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401AC580
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1401AC0D4 (EdpCleanupAuditWorkQueue.c)
 *     EdppAppEventsPurgeCallback @ 0x1401AC430 (EdppAppEventsPurgeCallback.c)
 * Callees:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC0B8 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 */

void __fastcall EdppCleanupAppCache(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY **p_Blink; // rcx

  Flink = g_AppInfoCache.Flink;
  while ( Flink != &g_AppInfoCache )
  {
    p_Blink = &Flink[-3].Blink;
    Flink = Flink->Flink;
    EdppFreeAuditWorkItem(p_Blink);
  }
  qword_14022D488 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
}
