/*
 * XREFs of ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180034C00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180034E54 (--$_Emplace@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800366C8 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x18005A7AC (--$Next@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA-AV-$spa.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18005AEEC (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180078370 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x180084520 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F118 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // eax
  int v5; // eax
  bool v6; // r9
  void *v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-A0h] BYREF
  char v11; // [rsp+78h] [rbp-88h]
  __int128 v12; // [rsp+80h] [rbp-80h]
  void *lpMem[3]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v14[24]; // [rsp+A8h] [rbp-58h] BYREF
  Microsoft::Diagnostics::ForwarderMap *v15; // [rsp+C0h] [rbp-40h]
  __int128 v16; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v17[16]; // [rsp+E0h] [rbp-20h] BYREF
  struct sqlite3_stmt *v18; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v19[16]; // [rsp+F8h] [rbp-8h] BYREF
  void *v20; // [rsp+108h] [rbp+8h]
  unsigned int v21; // [rsp+118h] [rbp+18h]
  _BYTE v22[20]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v23[84]; // [rsp+134h] [rbp+34h] BYREF
  _BYTE v24[16]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v25; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v3 = *(_QWORD **)(a1 + 40);
  v15 = a2;
  v8[0] = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&qword_180472978);
  v8[1] = (void *)xmmword_180472988;
  v9 = *(_OWORD *)v8;
  v18 = 0LL;
  std::wstring::wstring(v19, &v9);
  v8[0] = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v19);
  v8[1] = v20;
  v4 = sqlite3_prepare_v2(*v3, "SELECT BinaryRepresentation FROM Scenarios", 42LL, &v18);
  v9 = *(_OWORD *)v8;
  v5 = Microsoft::Diagnostics::VerifySqlCall(v4, &v9);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v5,
      0);
  v21 = sqlite3_column_count(v18);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a2);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v14,
    v18,
    v21);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v14, v10);
  while ( v11 )
  {
    Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(v10, v8);
    JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v8[1], (unsigned __int64)v8[0], v6);
    Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)v22, &GUID_NULL);
    *(_QWORD *)&v12 = lpMem;
    DWORD2(v12) = 0;
    v16 = v12;
    Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(v22, lpMem, &v16);
    *(_QWORD *)&v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v24);
    *((_QWORD *)&v9 + 1) = v25;
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Emplace<_GUID const &,std::wstring_view>(
      a2,
      v17,
      v23,
      &v9);
    Microsoft::Diagnostics::ScenarioDef::~ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)v22);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    if ( v11 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v10);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v14, v10);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v18);
  return a2;
}
