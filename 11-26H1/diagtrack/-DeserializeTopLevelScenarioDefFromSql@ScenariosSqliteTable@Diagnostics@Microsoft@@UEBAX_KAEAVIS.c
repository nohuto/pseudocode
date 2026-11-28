/*
 * XREFs of ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180060AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180060D30 (-ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScena.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_K@Z @ 0x18006CB64 (--$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEB_K@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18006D5C0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18006E53C (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        struct Microsoft::Diagnostics::IScenarioSerializable *a3,
        unsigned __int64 *a4)
{
  struct _Mtx_internal_imp_t *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  char v12; // r8
  __int64 *v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 v18; // rcx
  const void *v19; // rdi
  __int64 v20; // rcx
  unsigned int v21; // eax
  bool v22; // r9
  void **v23; // [rsp+28h] [rbp-39h] BYREF
  int v24; // [rsp+30h] [rbp-31h]
  int v25; // [rsp+34h] [rbp-2Dh]
  char *v26; // [rsp+38h] [rbp-29h]
  char v27; // [rsp+40h] [rbp-21h]
  int v28; // [rsp+44h] [rbp-1Dh]
  void *lpMem[3]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v30[8]; // [rsp+60h] [rbp-1h] BYREF
  std::_Ref_count_base *v31; // [rsp+68h] [rbp+7h]
  _QWORD v32[2]; // [rsp+78h] [rbp+17h] BYREF
  unsigned int v33; // [rsp+88h] [rbp+27h]
  unsigned int v34; // [rsp+8Ch] [rbp+2Bh]
  char v35; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned __int16 v37; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+6Fh] BYREF

  v38 = a2;
  v8 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 200);
  v26 = (char *)this + 200;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 200));
  v27 = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(this, 1LL, a2) )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x59B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490,
      (unsigned int)v23);
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadQuery(v9, &v37, 1LL);
  v10 = *((_QWORD *)this + 35);
  v11 = *(_QWORD *)(v10 + 8);
  HIDWORD(v31) = 0;
  while ( !*(_BYTE *)(v11 + 25) )
  {
    if ( *(_WORD *)(v11 + 32) >= v37 )
    {
      v12 = 0;
      v10 = v11;
    }
    else
    {
      v12 = 1;
    }
    v13 = (__int64 *)(v11 + 16);
    if ( !v12 )
      v13 = (__int64 *)v11;
    v11 = *v13;
  }
  if ( *(_BYTE *)(v10 + 25) || v37 < *(_WORD *)(v10 + 32) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(*(_QWORD *)(v10 + 40), v30, &v38);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v30, v32);
  v15 = v33;
  if ( v33 < v34 )
    goto LABEL_15;
  while ( 1 )
  {
    _o_terminate(v14);
    __debugbreak();
LABEL_15:
    v33 = v15 + 1;
    if ( v32[0] )
      v16 = *(_QWORD *)v32[0];
    else
      v16 = 0LL;
    *a4 = sqlite3_column_int64(v16);
    v17 = v33;
    if ( v33 < v34 )
    {
      ++v33;
      if ( v32[0] )
        v18 = *(_QWORD *)v32[0];
      else
        v18 = 0LL;
      v19 = (const void *)sqlite3_column_blob(v18, v17);
      v20 = v32[0];
      if ( v32[0] )
        v20 = *(_QWORD *)v32[0];
      v21 = sqlite3_column_bytes(v20, v17);
      if ( v19 || !v21 )
        break;
    }
  }
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v19, v21, v22);
  v23 = lpMem;
  v24 = 0;
  v25 = v28;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***))(*(_QWORD *)a3 + 40LL))(
    a3,
    lpMem,
    &v23);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  if ( v35 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
  if ( v31 )
    std::_Ref_count_base::_Decref(v31);
  _Mtx_unlock(v8);
}
