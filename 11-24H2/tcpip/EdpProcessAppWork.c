/*
 * XREFs of EdpProcessAppWork @ 0x1401AC408
 * Callers:
 *     EdpAuditNetworkAppEvtCallBack @ 0x1401AC530 (EdpAuditNetworkAppEvtCallBack.c)
 * Callees:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1401AC030 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC268 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 */

__int64 EdpProcessAppWork()
{
  KIRQL i; // al
  __int64 v1; // rbx
  _QWORD *v2; // rax

  for ( i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock); ; i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock) )
  {
    OldIrql = i;
    if ( g_AuditAppWork.Flink == &g_AuditAppWork )
      break;
    v1 = qword_14022D238;
    if ( *(struct _LIST_ENTRY **)qword_14022D238 != &g_AuditAppWork
      || (v2 = *(_QWORD **)(qword_14022D238 + 8), *v2 != qword_14022D238) )
    {
      __fastfail(3u);
    }
    --g_AuditAppWorkItem;
    qword_14022D238 = (__int64)v2;
    *v2 = &g_AuditAppWork;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    EdpWriteLogAndCacheAppInfo(*(_QWORD *)(v1 - 16), *(_DWORD *)(v1 - 4), *(_DWORD *)(v1 - 8) == 6);
    EdppFreeAuditWorkItem((void *)(v1 - 16));
  }
  ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, i);
  return 0LL;
}
