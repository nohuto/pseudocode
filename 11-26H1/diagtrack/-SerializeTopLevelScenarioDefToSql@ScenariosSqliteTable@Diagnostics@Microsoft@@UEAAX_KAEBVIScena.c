/*
 * XREFs of ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x18010B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18006E53C (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18010C4B8 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ??$BindImpl@AEAVJsonBuilder@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAVJsonBuilder@@@Z @ 0x18010CC9C (--$BindImpl@AEAVJsonBuilder@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAVJsonBuilder@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::IScenarioSerializable *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  char v10; // r8
  __int64 *v11; // rcx
  int *v12; // rbx
  void **p_lpMem; // [rsp+38h] [rbp-29h] BYREF
  int v14; // [rsp+40h] [rbp-21h]
  int v15; // [rsp+44h] [rbp-1Dh]
  _Mtx_t v16; // [rsp+58h] [rbp-9h] BYREF
  char v17; // [rsp+60h] [rbp-1h]
  int v18; // [rsp+64h] [rbp+3h]
  void *lpMem; // [rsp+68h] [rbp+7h] BYREF
  __int64 v20; // [rsp+70h] [rbp+Fh]
  char v21; // [rsp+78h] [rbp+17h]
  _QWORD v22[3]; // [rsp+80h] [rbp+1Fh] BYREF
  char v23; // [rsp+98h] [rbp+37h]
  unsigned __int16 v24; // [rsp+D8h] [rbp+77h] BYREF

  v6 = (**(__int64 (__fastcall ***)(const struct Microsoft::Diagnostics::IScenarioSerializable *))a3)(a3);
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u, v6) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v16, (__int64)this + 200);
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v7, &v24, 1LL);
    v8 = *((_QWORD *)this + 35);
    v9 = *(_QWORD *)(v8 + 8);
    HIDWORD(v20) = 0;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      if ( *(_WORD *)(v9 + 32) >= v24 )
      {
        v10 = 0;
        v8 = v9;
      }
      else
      {
        v10 = 1;
      }
      v11 = (__int64 *)(v9 + 16);
      if ( !v10 )
        v11 = (__int64 *)v9;
      v9 = *v11;
    }
    if ( *(_BYTE *)(v8 + 25) || v24 < *(_WORD *)(v8 + 32) )
    {
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
    }
    lpMem = 0LL;
    v20 = 0LL;
    v21 = 0;
    p_lpMem = &lpMem;
    v14 = 0;
    v15 = v18;
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      &p_lpMem,
      0LL);
    v12 = *(int **)(v8 + 40);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 1LL, v6);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 2LL, a2);
    Microsoft::Diagnostics::SqliteStatement::BindImpl<JsonBuilder &,>(v12, 2LL, &lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)&p_lpMem,
      *(struct sqlite3_stmt **)v12,
      v12[10]);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)&p_lpMem, (__int64)v22);
    if ( v23 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v22);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&p_lpMem);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    if ( v17 )
      _Mtx_unlock(v16);
  }
}
