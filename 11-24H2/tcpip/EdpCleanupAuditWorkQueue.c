/*
 * XREFs of EdpCleanupAuditWorkQueue @ 0x1401AC284
 * Callers:
 *     WfpAleInitializeIo @ 0x140133728 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x14016C344 (WfpAleShutdownIo.c)
 * Callees:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC268 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401AC730 (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

void EdpCleanupAuditWorkQueue()
{
  struct _LIST_ENTRY *v0; // rcx
  KIRQL v1; // al
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v3; // rcx

  if ( g_WorkQueueInitialized )
  {
    if ( g_hEdpPurgeWnfEvtHandle )
      ExUnsubscribeWnfStateChange();
    byte_14022D214 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_14022D214);
    v1 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    Flink = g_AuditAppWork.Flink;
    OldIrql = v1;
    while ( Flink != &g_AuditAppWork )
    {
      v3 = Flink - 1;
      Flink = Flink->Flink;
      EdppFreeAuditWorkItem(v3);
    }
    g_AuditAppWorkItem = 0;
    qword_14022D238 = (__int64)&g_AuditAppWork;
    g_AuditAppWork.Flink = &g_AuditAppWork;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    g_WorkQueueInitialized = 0;
  }
}
