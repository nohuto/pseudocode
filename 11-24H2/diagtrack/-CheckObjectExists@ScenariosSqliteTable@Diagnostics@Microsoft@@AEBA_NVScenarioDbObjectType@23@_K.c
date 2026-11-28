/*
 * XREFs of ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18005A880
 * Callers:
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x180035000 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800351C0 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180035390 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x1800596B0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180059A70 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x18015CCE0 (-DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800FF9E8 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018C3E4 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     ??$_Construct_in_place@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV12@@Z @ 0x18018D528 (--$_Construct_in_place@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPE.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  struct _Mtx_internal_imp_t *v6; // rsi
  __int64 v7; // rcx
  bool v8; // zf
  unsigned __int16 v9; // ax
  __int64 *v10; // rbx
  __int64 *v11; // rcx
  bool v12; // zf
  unsigned int v13; // ecx
  bool v14; // zf
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rcx
  bool v22; // bl
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // edx
  __int64 v27; // rax
  _DWORD *v28; // rax
  std::_Ref_count_base *v29; // rcx
  std::_Ref_count_base *v30; // rcx
  std::_Ref_count_base *v31; // r8
  Microsoft::Diagnostics::SqliteStatement *v32; // rbx
  int v33; // ebx
  const char *v34; // r9
  _QWORD v35[3]; // [rsp+20h] [rbp-60h] BYREF
  char v36; // [rsp+38h] [rbp-48h]
  std::_Ref_count_base *v37[2]; // [rsp+40h] [rbp-40h] BYREF
  int v38; // [rsp+50h] [rbp-30h]
  char v39[8]; // [rsp+58h] [rbp-28h] BYREF
  std::_Ref_count_base *v40; // [rsp+60h] [rbp-20h]
  char v41; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 v43; // [rsp+C0h] [rbp+40h] BYREF
  std::_Ref_count_base **v44; // [rsp+D8h] [rbp+58h]

  v4 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 152);
  v35[2] = a1 + 152;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v36 = 1;
  if ( (_WORD)v4 == 1 )
  {
    v9 = 0;
    goto LABEL_21;
  }
  if ( v4 == 2 || v4 - 3 < 2 )
  {
    v9 = 5;
    goto LABEL_21;
  }
  if ( v4 == 5 || v4 == 6 || v4 == 7 || v4 == 8 || v4 == 9 || v4 - 10 < 2 )
    goto LABEL_29;
  if ( v4 <= 0x1C )
  {
    if ( v4 == 28 )
      goto LABEL_20;
    if ( v4 > 0x14 )
    {
      v14 = v4 == 21;
      v15 = v4 - 21;
LABEL_41:
      if ( v14 )
        goto LABEL_20;
      v16 = v15 - 1;
      if ( !v16 )
        goto LABEL_20;
      v17 = v16 - 1;
      if ( !v17 )
        goto LABEL_20;
      v18 = v17 - 1;
      if ( !v18 )
        goto LABEL_20;
      v19 = v18 - 1;
      if ( !v19 )
        goto LABEL_20;
      v7 = v19 - 1;
      if ( !(_DWORD)v7 )
        goto LABEL_20;
      v8 = (_DWORD)v7 == 1;
      goto LABEL_19;
    }
    if ( v4 == 20 )
      goto LABEL_20;
    v12 = v4 == 12;
    v13 = v4 - 12;
LABEL_39:
    if ( v12 )
      goto LABEL_20;
    v15 = v13 - 1;
    v14 = v15 == 0;
    goto LABEL_41;
  }
  if ( v4 <= 0x25 )
  {
    if ( v4 == 37 )
      goto LABEL_20;
    v12 = v4 == 29;
    v13 = v4 - 29;
    goto LABEL_39;
  }
  switch ( v4 )
  {
    case '&':
      goto LABEL_20;
    case '\'':
      goto LABEL_20;
    case '(':
      goto LABEL_20;
    case '.':
      goto LABEL_20;
    case '/':
      goto LABEL_20;
  }
  v7 = v4 - 48;
  if ( v4 == 48 )
    goto LABEL_20;
  v8 = (_DWORD)v7 == 3;
LABEL_19:
  if ( v8 )
  {
LABEL_20:
    v9 = 19;
    goto LABEL_21;
  }
  if ( v4 == 41 )
  {
    v9 = 26;
  }
  else if ( v4 == 42 )
  {
    v9 = 33;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v7, (unsigned __int16)v4) )
  {
    v9 = 40;
  }
  else if ( v4 == 49 )
  {
    v9 = 47;
  }
  else
  {
    if ( v4 != 52 )
    {
      v35[0] = L"ConvertScenarioDbObjectTypeToCheckQuery";
      v35[1] = 39LL;
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v20, v35);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x341,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v34);
    }
    v9 = 54;
  }
LABEL_21:
  while ( 1 )
  {
    v10 = *(__int64 **)(a1 + 184);
    v11 = (__int64 *)v10[1];
    HIDWORD(v37[1]) = 0;
    while ( !*((_BYTE *)v11 + 25) )
    {
      if ( *((_WORD *)v11 + 16) >= v9 )
      {
        v10 = v11;
        v11 = (__int64 *)*v11;
      }
      else
      {
        v11 = (__int64 *)v11[2];
      }
    }
    if ( !*((_BYTE *)v10 + 25) && v9 >= *((_WORD *)v10 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
LABEL_29:
    v9 = 12;
  }
  v32 = (Microsoft::Diagnostics::SqliteStatement *)v10[5];
  Microsoft::Diagnostics::SqliteStatement::BindCol(v32, 1, a3);
  v27 = *(_QWORD *)v32;
  v33 = *((_DWORD *)v32 + 10);
  v44 = v37;
  *(_OWORD *)v37 = 0LL;
  if ( !v27 )
    goto LABEL_61;
  while ( 1 )
  {
    v43 = v27;
    v28 = operator new(0x18uLL);
    v35[0] = v28;
    *(_OWORD *)v28 = 0LL;
    v28[2] = 1;
    v28[3] = 1;
    *(_QWORD *)v28 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    std::_Construct_in_place<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>(
      v28 + 4,
      &v43);
    v37[0] = v29;
    v30 = v37[1];
    v37[1] = v31;
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    if ( v43 )
      sqlite3_reset(v43);
LABEL_61:
    v38 = v33;
    v24 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v37, v39);
    v26 = *(_DWORD *)(v24 + 16);
    if ( v26 < *(_DWORD *)(v24 + 20) )
      break;
    v27 = _o_terminate(v25);
  }
  *(_DWORD *)(v24 + 16) = v26 + 1;
  if ( *(_QWORD *)v24 )
    v21 = **(_QWORD **)v24;
  else
    v21 = 0LL;
  v22 = sqlite3_column_int64(v21) != 0;
  if ( v41 && v40 )
    std::_Ref_count_base::_Decref(v40);
  if ( v37[1] )
    std::_Ref_count_base::_Decref(v37[1]);
  _Mtx_unlock(v6);
  return v22;
}
