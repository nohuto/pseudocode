/*
 * XREFs of ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x1800596B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180059518 (-ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScena.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@PEAUsqlite3_stmt@@@Z @ 0x180059954 (--0-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6A.c)
 *     ??$?0$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@1@0@Z @ 0x18005A85C (--$-0$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@PEBW4byte@1@0@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18005A880 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18005AEEC (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        struct Microsoft::Diagnostics::IScenarioSerializable *a3,
        unsigned __int64 *a4)
{
  struct _Mtx_internal_imp_t *v8; // r14
  __int64 v9; // rcx
  __int64 *v10; // rdi
  __int64 *v11; // rcx
  Microsoft::Diagnostics::SqliteStatement *v12; // rdi
  int v13; // ebx
  __int64 v14; // rcx
  __int64 i; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned int v19; // eax
  bool v20; // r9
  void (__fastcall *v21)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void **); // rax
  void *v22[2]; // [rsp+20h] [rbp-39h] BYREF
  char *v23; // [rsp+30h] [rbp-29h]
  char v24; // [rsp+38h] [rbp-21h]
  void *lpMem[3]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v26[12]; // [rsp+58h] [rbp-1h] BYREF
  int v27; // [rsp+64h] [rbp+Bh]
  int v28; // [rsp+68h] [rbp+Fh]
  _QWORD v29[2]; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v30; // [rsp+80h] [rbp+27h]
  unsigned int v31; // [rsp+84h] [rbp+2Bh]
  char v32; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned __int16 v34; // [rsp+C0h] [rbp+67h] BYREF

  v8 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 152);
  v23 = (char *)this + 152;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 152));
  v24 = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(this, 1LL, a2) )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x541,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490,
      (unsigned int)v22[0]);
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadQuery(v9, (__int16 *)&v34, 1u);
  v10 = (__int64 *)*((_QWORD *)this + 23);
  v11 = (__int64 *)v10[1];
  v27 = 0;
  while ( !*((_BYTE *)v11 + 25) )
  {
    if ( *((_WORD *)v11 + 16) < v34 )
    {
      v11 = (__int64 *)v11[2];
    }
    else
    {
      v10 = v11;
      v11 = (__int64 *)*v11;
    }
  }
  if ( *((_BYTE *)v10 + 25) || v34 < *((_WORD *)v10 + 16) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
  }
  else
  {
    v12 = (Microsoft::Diagnostics::SqliteStatement *)v10[5];
    Microsoft::Diagnostics::SqliteStatement::BindCol(v12, 1, a2);
    v13 = *((_DWORD *)v12 + 10);
    wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>(
      v26,
      *(_QWORD *)v12);
    v28 = v13;
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v26, v29);
    if ( v30 >= v31 )
      goto LABEL_22;
    ++v30;
    if ( !v29[0] )
      goto LABEL_23;
    for ( i = *(_QWORD *)v29[0]; ; i = 0LL )
    {
      *a4 = sqlite3_column_int64(i);
      LODWORD(a2) = v30;
      if ( v30 < v31 )
        break;
LABEL_22:
      _o_terminate(v14);
LABEL_23:
      ;
    }
    ++v30;
    if ( v29[0] )
    {
      v16 = *(_QWORD *)v29[0];
      goto LABEL_15;
    }
  }
  v16 = 0LL;
LABEL_15:
  v17 = sqlite3_column_blob(v16, (unsigned int)a2);
  v18 = v29[0];
  if ( v29[0] )
    v18 = *(_QWORD *)v29[0];
  v19 = sqlite3_column_bytes(v18, (unsigned int)a2);
  gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(v22, v17, v17 + v19);
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v22[1], (unsigned __int64)v22[0], v20);
  v21 = *(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void **))(*(_QWORD *)a3 + 40LL);
  v22[0] = lpMem;
  LODWORD(v22[1]) = 0;
  if ( (char *)v21 == (char *)Microsoft::Diagnostics::ScenarioDef::ParseFromBinary )
    Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(a3, lpMem, v22);
  else
    v21(a3, lpMem, v22);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  if ( v32 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v29);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
  _Mtx_unlock(v8);
}
