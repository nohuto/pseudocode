/*
 * XREFs of ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18032EAA0
 * Callers:
 *     ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18032CEA0 (-ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118EF8 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18015F488 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180172394 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearAll(Microsoft::Diagnostics::SqliteTable *this)
{
  Microsoft::Diagnostics::SqliteBoundStatement *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 *v5; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v6; // rsi
  Microsoft::Diagnostics::AsimovEventBuffer *i; // rdi
  __int64 **v8; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx
  _QWORD v11[3]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = Microsoft::Diagnostics::SqliteStatement::Bind<>(
         *((_QWORD *)this + 10),
         (Microsoft::Diagnostics::SqliteBoundStatement *)v11);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v2, (__int64)v12);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v12);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
  if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_1804255DF);
  v4 = *((_QWORD *)this + 1);
  *(double *)(v4 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v4)
                       * 100.0
                       / (double)*(int *)(v4 + 8);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 144LL))(*(_QWORD *)this);
  v5 = (__int64 *)**((_QWORD **)this + 2);
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = (Microsoft::Diagnostics::AsimovEventBuffer *)v5[6];
    for ( i = (Microsoft::Diagnostics::AsimovEventBuffer *)v5[5];
          i != v6;
          i = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)i + 168) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(i);
    }
    v8 = (__int64 **)v5[2];
    if ( *((_BYTE *)v8 + 25) )
    {
      for ( j = (__int64 *)v5[1]; !*((_BYTE *)j + 25) && v5 == (__int64 *)j[2]; j = (__int64 *)j[1] )
        v5 = j;
      v5 = j;
    }
    else
    {
      v5 = (__int64 *)v5[2];
      for ( k = *v8; !*((_BYTE *)k + 25); k = (__int64 *)*k )
        v5 = k;
    }
  }
}
