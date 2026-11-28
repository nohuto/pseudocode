/*
 * XREFs of ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180035390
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
 *     ??$BindImpl@AEAVJsonBuilder@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAVJsonBuilder@@@Z @ 0x18017FBEC (--$BindImpl@AEAVJsonBuilder@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAVJsonBuilder@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  struct _Mtx_internal_imp_t *v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rdi
  __int64 *v11; // rcx
  unsigned int *v12; // rdi
  void **p_lpMem; // [rsp+38h] [rbp-29h] BYREF
  int v14; // [rsp+40h] [rbp-21h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  char v16; // [rsp+60h] [rbp-1h]
  void *lpMem; // [rsp+68h] [rbp+7h] BYREF
  int v18; // [rsp+70h] [rbp+Fh]
  int v19; // [rsp+74h] [rbp+13h]
  char v20; // [rsp+78h] [rbp+17h]
  _BYTE v21[40]; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int16 v22; // [rsp+D8h] [rbp+77h] BYREF

  v4 = a2;
  v6 = (**(__int64 (__fastcall ***)(__int64))a3)(a3);
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, (unsigned __int16)v4, v6) )
    return Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject(a1, (unsigned __int16)v4, v6);
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 152);
  v15 = a1 + 152;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v16 = 1;
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v9, &v22, (unsigned __int16)v4);
  v10 = *(__int64 **)(a1 + 184);
  v11 = (__int64 *)v10[1];
  v19 = 0;
  while ( !*((_BYTE *)v11 + 25) )
  {
    if ( *((_WORD *)v11 + 16) >= v22 )
    {
      v10 = v11;
      v11 = (__int64 *)*v11;
    }
    else
    {
      v11 = (__int64 *)v11[2];
    }
  }
  if ( *((_BYTE *)v10 + 25) || v22 < *((_WORD *)v10 + 16) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
    JUMPOUT(0x18003555CLL);
  }
  lpMem = 0LL;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  p_lpMem = &lpMem;
  v14 = 0;
  (*(void (__fastcall **)(__int64, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(a3, &lpMem, &p_lpMem, 0LL);
  v12 = (unsigned int *)v10[5];
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 1, v6);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 2, v4);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 3, 1LL);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<JsonBuilder &,>(v12, 3LL, &lpMem);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)&p_lpMem,
    *(struct sqlite3_stmt **)v12,
    v12[10]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(&p_lpMem, v21);
  if ( v21[24] )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&p_lpMem);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return _Mtx_unlock(v8);
}
