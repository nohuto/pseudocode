/*
 * XREFs of ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x180035000
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180035EC0 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18005A880 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$BindImpl@AEAVJsonBuilder@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAVJsonBuilder@@@Z @ 0x18017FA8C (--$BindImpl@AEAVJsonBuilder@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAVJsonBuilder@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::IScenarioSerializable *a3)
{
  __int64 v6; // r14
  struct _Mtx_internal_imp_t *v7; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  unsigned int *v11; // rbx
  void **p_lpMem; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+38h] [rbp-31h]
  char *v14; // [rsp+50h] [rbp-19h]
  char v15; // [rsp+58h] [rbp-11h]
  void *lpMem; // [rsp+60h] [rbp-9h] BYREF
  int v17; // [rsp+68h] [rbp-1h]
  int v18; // [rsp+6Ch] [rbp+3h]
  char v19; // [rsp+70h] [rbp+7h]
  _BYTE v20[40]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 v21; // [rsp+E0h] [rbp+77h] BYREF

  v6 = (**(__int64 (__fastcall ***)(const struct Microsoft::Diagnostics::IScenarioSerializable *))a3)(a3);
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(this, 1LL, v6) )
  {
    v7 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 152);
    v14 = (char *)this + 152;
    std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 152));
    v15 = 1;
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v8, &v21, 1LL);
    v9 = (__int64 *)*((_QWORD *)this + 23);
    v10 = (__int64 *)v9[1];
    v18 = 0;
    while ( !*((_BYTE *)v10 + 25) )
    {
      if ( *((_WORD *)v10 + 16) >= v21 )
      {
        v9 = v10;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v10 = (__int64 *)v10[2];
      }
    }
    if ( *((_BYTE *)v9 + 25) || v21 < *((_WORD *)v9 + 16) )
    {
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
      JUMPOUT(0x1800351AFLL);
    }
    lpMem = 0LL;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    p_lpMem = &lpMem;
    v13 = 0;
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      &p_lpMem,
      0LL);
    v11 = (unsigned int *)v9[5];
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11, 1, v6);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11, 2, a2);
    Microsoft::Diagnostics::SqliteStatement::BindImpl<JsonBuilder &,>(v11, 2LL, &lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)&p_lpMem,
      *(struct sqlite3_stmt **)v11,
      v11[10]);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(&p_lpMem, v20);
    if ( v20[24] )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&p_lpMem);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    _Mtx_unlock(v7);
  }
}
