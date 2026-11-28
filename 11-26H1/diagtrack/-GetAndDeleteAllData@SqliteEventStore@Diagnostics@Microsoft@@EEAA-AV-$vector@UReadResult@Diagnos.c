/*
 * XREFs of ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18032D170
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180107F60 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032D220 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int64 v5; // rdx
  char *v6; // r14

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  Microsoft::Diagnostics::SqlConnection::TryBeginTransaction(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v6 = (char *)&unk_1803B94FC;
  do
  {
    LOBYTE(v5) = *v6;
    Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency(a1, v5, a2);
    ++v6;
  }
  while ( v6 != (char *)&unk_1803B94FF );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  _Mtx_unlock(v4);
  return a2;
}
