/*
 * XREFs of ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x1803106F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180017880 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC82C (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180312B3C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  Microsoft::Diagnostics::SqliteEventStore *v1; // rdi
  struct _Mtx_internal_imp_t *v2; // rbx
  wil::ResultException *v3; // [rsp+30h] [rbp-18h] BYREF
  struct _Mtx_internal_imp_t *v6; // [rsp+58h] [rbp+10h]

  v1 = this;
  v2 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180472BC0, 3, 0, 0LL, 0LL);
  try
  {
    Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(*((Microsoft::Diagnostics::SqliteTable **)v1 + 7));
  }
  catch ( wil::ResultException *v3 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v3);
    v1 = this;
    v2 = v6;
  }
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v1 + 6));
  _Mtx_unlock(v2);
}
