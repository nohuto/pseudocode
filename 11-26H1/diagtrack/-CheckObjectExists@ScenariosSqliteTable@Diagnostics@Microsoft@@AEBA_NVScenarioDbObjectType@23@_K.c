/*
 * XREFs of ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18006E53C
 * Callers:
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180060AE0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x18010B9A0 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x18010BF60 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x18010C130 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 *     ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x1801A0840 (-DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z.c)
 * Callees:
 *     ??$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_K@Z @ 0x18006CB64 (--$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEB_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18010CD24 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECBEC (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdi
  unsigned __int16 v6; // cx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rcx
  bool v15; // bl
  __int64 v17; // rcx
  bool v18; // zf
  bool v19; // zf
  unsigned int v20; // ecx
  bool v21; // zf
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  __int64 v27; // rcx
  const char *v28; // r9
  const wchar_t *v29; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v30; // [rsp+38h] [rbp-38h]
  char v31[8]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v32; // [rsp+58h] [rbp-18h]
  char v33; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v35; // [rsp+A0h] [rbp+30h] BYREF

  v35 = a3;
  v3 = a2;
  v5 = a1 + 200;
  if ( _Mtx_lock((_Mtx_t)(a1 + 200)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_71;
  }
  if ( *(_DWORD *)(v5 + 76) == 0x7FFFFFFF )
  {
LABEL_71:
    *(_DWORD *)(v5 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_72;
  }
  if ( v3 == 1 )
  {
    v6 = 0;
    goto LABEL_14;
  }
  if ( v3 == 2 || v3 - 3 <= 1 )
  {
    v6 = 5;
    goto LABEL_14;
  }
  if ( v3 == 5 || v3 == 6 || v3 == 7 || v3 == 8 || v3 == 9 || v3 - 10 <= 1 )
  {
    v6 = 12;
    goto LABEL_14;
  }
  if ( v3 <= 0x1C )
  {
    if ( v3 == 28 )
      goto LABEL_45;
    if ( v3 <= 0x14 )
    {
      if ( v3 == 20 )
        goto LABEL_45;
      v19 = v3 == 12;
      v20 = v3 - 12;
      goto LABEL_58;
    }
LABEL_72:
    v21 = v3 == 21;
    v22 = v3 - 21;
LABEL_60:
    if ( v21 )
      goto LABEL_45;
    v23 = v22 - 1;
    if ( !v23 )
      goto LABEL_45;
    v24 = v23 - 1;
    if ( !v24 )
      goto LABEL_45;
    v25 = v24 - 1;
    if ( !v25 )
      goto LABEL_45;
    v26 = v25 - 1;
    if ( !v26 )
      goto LABEL_45;
    v17 = v26 - 1;
    if ( !(_DWORD)v17 )
      goto LABEL_45;
    v18 = (_DWORD)v17 == 1;
    goto LABEL_44;
  }
  if ( v3 <= 0x25 )
  {
    if ( v3 == 37 )
      goto LABEL_45;
    v19 = v3 == 29;
    v20 = v3 - 29;
LABEL_58:
    if ( v19 )
      goto LABEL_45;
    v22 = v20 - 1;
    v21 = v22 == 0;
    goto LABEL_60;
  }
  switch ( v3 )
  {
    case '&':
      goto LABEL_45;
    case '\'':
      goto LABEL_45;
    case '(':
      goto LABEL_45;
    case '.':
      goto LABEL_45;
    case '/':
      goto LABEL_45;
  }
  v17 = v3 - 48;
  if ( v3 == 48 )
    goto LABEL_45;
  v18 = (_DWORD)v17 == 3;
LABEL_44:
  if ( v18 )
  {
LABEL_45:
    v6 = 19;
    goto LABEL_14;
  }
  if ( v3 == 41 )
  {
    v6 = 26;
  }
  else if ( v3 == 42 )
  {
    v6 = 33;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v17, (unsigned __int16)v3) )
  {
    v6 = 40;
  }
  else if ( v3 == 49 )
  {
    v6 = 47;
  }
  else
  {
    if ( v3 != 52 )
    {
      v29 = L"ConvertScenarioDbObjectTypeToCheckQuery";
      v30 = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"ConvertScenarioDbObjectTypeToCheckQuery");
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v27, &v29);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x39B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v28);
    }
    v6 = 54;
  }
LABEL_14:
  v7 = *(_QWORD *)(a1 + 280);
  v8 = *(_QWORD *)(v7 + 8);
  HIDWORD(v30) = 0;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    if ( *(_WORD *)(v8 + 32) >= v6 )
      v7 = v8;
    v9 = (__int64 *)(v8 + 16);
    if ( *(_WORD *)(v8 + 32) >= v6 )
      v9 = (__int64 *)v8;
    v8 = *v9;
  }
  if ( *(_BYTE *)(v7 + 25) || v6 < *(_WORD *)(v7 + 32) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  v10 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
          *(__int64 **)(v7 + 40),
          (__int64)&v29,
          &v35);
  v11 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v10, v31);
  v13 = *(_DWORD *)(v11 + 16);
  if ( v13 >= *(_DWORD *)(v11 + 20) )
  {
    _o_terminate(v12);
    goto LABEL_34;
  }
  *(_DWORD *)(v11 + 16) = v13 + 1;
  if ( !*(_QWORD *)v11 )
  {
LABEL_34:
    v14 = 0LL;
    goto LABEL_27;
  }
  v14 = **(_QWORD **)v11;
LABEL_27:
  v15 = sqlite3_column_int64(v14) != 0;
  if ( v33 && v32 )
    std::_Ref_count_base::_Decref(v32);
  if ( v30 )
    std::_Ref_count_base::_Decref(v30);
  _Mtx_unlock((_Mtx_t)v5);
  return v15;
}
