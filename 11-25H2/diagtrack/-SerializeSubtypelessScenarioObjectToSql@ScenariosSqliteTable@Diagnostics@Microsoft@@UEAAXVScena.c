/*
 * XREFs of ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800351C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x180035564 (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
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
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeSubtypelessScenarioObjectToSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v8; // rcx
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  unsigned int *v11; // rbx
  void **p_lpMem; // [rsp+38h] [rbp-29h] BYREF
  int v13; // [rsp+40h] [rbp-21h]
  __int64 v14; // [rsp+58h] [rbp-9h]
  char v15; // [rsp+60h] [rbp-1h]
  void *lpMem; // [rsp+68h] [rbp+7h] BYREF
  int v17; // [rsp+70h] [rbp+Fh]
  int v18; // [rsp+74h] [rbp+13h]
  char v19; // [rsp+78h] [rbp+17h]
  _BYTE v20[40]; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int16 v21; // [rsp+D8h] [rbp+77h] BYREF

  v6 = (**(__int64 (__fastcall ***)(__int64))a3)(a3);
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, a2, v6) )
    return Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject(a1, a2, v6);
  v14 = a1 + 152;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v15 = 1;
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v8, &v21, a2);
  v9 = *(__int64 **)(a1 + 184);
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
    JUMPOUT(0x18003537CLL);
  }
  lpMem = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  p_lpMem = &lpMem;
  v13 = 0;
  (*(void (__fastcall **)(__int64, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(a3, &lpMem, &p_lpMem, 0LL);
  v11 = (unsigned int *)v9[5];
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11, 1, v6);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11, 2, 1LL);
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
  return _Mtx_unlock((_Mtx_t)(a1 + 152));
}
