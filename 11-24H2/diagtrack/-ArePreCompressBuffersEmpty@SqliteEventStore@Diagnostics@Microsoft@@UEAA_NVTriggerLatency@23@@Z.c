/*
 * XREFs of ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x180016D40
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x180016D94 (-CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::SqliteEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  __int64 v4; // rdx
  char v5; // bl

  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  LOBYTE(v4) = a2;
  v5 = Microsoft::Diagnostics::SqliteTable::CheckIfPreCompressBuffersAreEmpty(*(_QWORD *)(a1 + 56), v4);
  _Mtx_unlock((_Mtx_t)(a1 + 8));
  return v5;
}
