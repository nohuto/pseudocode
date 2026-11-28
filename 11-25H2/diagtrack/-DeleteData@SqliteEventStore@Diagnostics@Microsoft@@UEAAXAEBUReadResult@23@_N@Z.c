/*
 * XREFs of ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x180017370
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180017880 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180017994 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC82C (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3)
{
  char v3; // si
  Microsoft::Diagnostics::SqliteEventStore *v5; // rdi
  struct _Mtx_internal_imp_t *v6; // rbx
  const struct wil::ResultException *v7; // rbx
  wil::ResultException *v8; // [rsp+30h] [rbp-38h] BYREF
  struct _Mtx_internal_imp_t *v14; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v5 = this;
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v14 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  Microsoft::Diagnostics::BlackBox::LogEvent(
    &xmmword_180472BC0,
    1LL,
    0LL,
    *((unsigned int *)a2 + 28),
    *((unsigned int *)a2 + 29));
  try
  {
    Microsoft::Diagnostics::SqliteTable::DeleteTableData(
      *((Microsoft::Diagnostics::SqliteTable **)v5 + 7),
      *((_DWORD *)a2 + 28));
  }
  catch ( wil::ResultException *v8 )
  {
    v7 = v8;
    Microsoft::Diagnostics::BlackBox::LogEvent(
      &xmmword_180472BC0,
      11LL,
      0LL,
      *((unsigned int *)a2 + 28),
      *((int *)v8 + 8));
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v7);
    v5 = this;
    v3 = a3;
    v6 = v14;
  }
  if ( v3 )
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v5 + 6));
  _Mtx_unlock(v6);
}
