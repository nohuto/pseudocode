/*
 * XREFs of ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18032EBD8
 * Callers:
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18032CF10 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x18010838C (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118EF8 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180172394 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(Microsoft::Diagnostics::SqliteTable *this)
{
  int *v2; // rbx
  __int64 v3; // rbx
  __int64 *v4; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // rax
  __int64 **v6; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD v9[3]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (int *)*((_QWORD *)this + 9);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v2, 1LL, 0LL);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v2, 2LL, 0LL);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v9,
    *(struct sqlite3_stmt **)v2,
    v2[10]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v9, (__int64)v10);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v10);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v9);
  v3 = *((_QWORD *)this + 1);
  *(double *)(v3 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v3)
                       * 100.0
                       / (double)*(int *)(v3 + 8);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 144LL))(*(_QWORD *)this);
  v4 = (__int64 *)**((_QWORD **)this + 2);
  while ( !*((_BYTE *)v4 + 25) )
  {
    PreCompressBuffer = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                                                                       (__int64)this,
                                                                       0,
                                                                       0,
                                                                       *((_BYTE *)v4 + 32));
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
    v6 = (__int64 **)v4[2];
    if ( *((_BYTE *)v6 + 25) )
    {
      for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v4 = i;
      v4 = i;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      for ( j = *v6; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v4 = j;
    }
  }
}
