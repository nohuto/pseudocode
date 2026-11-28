/*
 * XREFs of ?SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z @ 0x18032D650
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E6948 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::SetEventStoreSizeBytes(
        Microsoft::Diagnostics::SqliteEventStore *this,
        int a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi

  v4 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  *((_DWORD *)this + 36) = a2;
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize(this);
  _Mtx_unlock(v4);
}
