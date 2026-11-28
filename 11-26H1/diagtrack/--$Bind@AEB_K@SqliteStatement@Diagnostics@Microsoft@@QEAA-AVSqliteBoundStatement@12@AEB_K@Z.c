/*
 * XREFs of ??$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_K@Z @ 0x18006CB64
 * Callers:
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180060AE0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18006DCE0 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18006E53C (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x18006E820 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x18010C310 (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x18010C5A0 (-DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x18010C790 (-RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x18010C9D4 (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180199C74 (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x180322EB0 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v5; // rcx
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // rsi
  int v9; // edi
  std::_Ref_count_base *v10; // rcx
  int v12; // [rsp+20h] [rbp-28h]
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v15; // [rsp+50h] [rbp+8h]

  v5 = a1 + 1;
  if ( (unsigned __int64)a1[4] > 7 )
    v5 = (__int64 *)a1[1];
  v13[0] = v5;
  v13[1] = a1[3];
  v6 = sqlite3_bind_int64(*a1, 1LL, *a3);
  v7 = Microsoft::Diagnostics::VerifySqlCall(v6, v13);
  if ( v7 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v7,
      v12);
  v8 = *a1;
  v9 = *((_DWORD *)a1 + 10);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( v8 )
  {
    v15 = operator new(0x18uLL);
    *(_OWORD *)v15 = 0LL;
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v15 + 2) = v8;
    *(_QWORD *)a2 = v15 + 4;
    v10 = *(std::_Ref_count_base **)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v15;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  *(_DWORD *)(a2 + 16) = v9;
  return a2;
}
