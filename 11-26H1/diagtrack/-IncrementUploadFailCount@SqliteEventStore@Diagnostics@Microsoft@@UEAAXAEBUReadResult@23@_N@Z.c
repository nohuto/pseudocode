/*
 * XREFs of ?IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x1801A77D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3)
{
  char v3; // r14
  Microsoft::Diagnostics::SqliteEventStore *v5; // rdi
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // r12
  int *v8; // rsi
  wil::ResultException *v9; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v10[3]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-48h] BYREF
  char v12; // [rsp+58h] [rbp-30h]
  struct _Mtx_internal_imp_t *v15; // [rsp+98h] [rbp+10h]

  v3 = a3;
  v5 = this;
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v15 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  try
  {
    v7 = *((int *)a2 + 28);
    v8 = *(int **)(*((_QWORD *)v5 + 13) + 64LL);
    Microsoft::Diagnostics::SqliteStatement::BindCol(
      (Microsoft::Diagnostics::SqliteStatement *)v8,
      1LL,
      *((_DWORD *)a2 + 33) + 1);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v8, 2LL, v7);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v10,
      *(struct sqlite3_stmt **)v8,
      v8[10]);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v10, (__int64)v11);
    if ( v12 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v10);
  }
  catch ( wil::ResultException *v9 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v9);
    v5 = this;
    v3 = a3;
    v6 = v15;
  }
  if ( v3 )
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v5 + 12));
  _Mtx_unlock(v6);
}
