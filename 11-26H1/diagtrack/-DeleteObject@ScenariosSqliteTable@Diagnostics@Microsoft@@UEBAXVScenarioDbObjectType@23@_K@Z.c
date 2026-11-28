/*
 * XREFs of ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x18010C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_K@Z @ 0x18006CB64 (--$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEB_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DFEF8 (--$Write@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18010C6B0 (-ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSce.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x18010C968 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeleteObject(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 **v9; // rax
  __int64 v10; // rax
  _Mtx_t v11; // [rsp+30h] [rbp-50h] BYREF
  char v12; // [rsp+38h] [rbp-48h]
  _QWORD v13[3]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-28h] BYREF
  char v15; // [rsp+70h] [rbp-10h]
  unsigned __int16 v16; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+38h] BYREF

  v17 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, a1 + 200);
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 8) != 0 && (qword_1804793D0 & 8) == qword_1804793D0 )
  {
    v18 = a3;
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
      v6,
      (__int64)&unk_180415873,
      v7,
      v8,
      (__int64)&v16,
      (__int64)&v18);
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToDeleteQuery(v6, &v16, a2);
  v9 = (__int64 **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                     a1 + 280,
                     &v16);
  v10 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(*v9, (__int64)v13, &v17);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v10, (__int64)v14);
  if ( v15 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v13);
  if ( v12 )
    _Mtx_unlock(v11);
}
