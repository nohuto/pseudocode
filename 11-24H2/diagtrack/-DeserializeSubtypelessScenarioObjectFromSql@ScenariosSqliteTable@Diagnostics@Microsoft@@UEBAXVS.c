/*
 * XREFs of ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180059A70
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@1@0@Z @ 0x18005A85C (--$-0$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@PEBW4byte@1@0@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18005A880 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x18005AE54 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800FF9E8 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018C3E4 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     ??$_Construct_in_place@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV12@@Z @ 0x18018D528 (--$_Construct_in_place@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPE.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 *a4)
{
  unsigned int v6; // ebx
  struct _Mtx_internal_imp_t *v8; // r14
  unsigned __int16 v9; // dx
  __int16 v10; // r9
  __int64 v11; // rcx
  bool v12; // zf
  __int64 *v13; // rbx
  __int64 *v14; // rax
  bool v15; // zf
  unsigned int v16; // ecx
  bool v17; // zf
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  __int64 i; // rcx
  __int64 v26; // rdi
  _QWORD *v27; // rcx
  unsigned int v28; // eax
  HANDLE ProcessHeap; // rax
  void *v30; // rax
  __int64 v31; // rax
  void *v32; // rbx
  HANDLE v33; // rax
  Microsoft::Diagnostics::SqliteStatement *v35; // rbx
  __int64 v36; // rax
  int v37; // ebx
  _DWORD *v38; // rax
  std::_Ref_count_base *v39; // rcx
  std::_Ref_count_base *v40; // rcx
  std::_Ref_count_base *v41; // r8
  __int64 v42; // rcx
  const char *v43; // r9
  void *Src[2]; // [rsp+20h] [rbp-59h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-39h] BYREF
  int v46; // [rsp+48h] [rbp-31h]
  int v47; // [rsp+4Ch] [rbp-2Dh]
  char v48; // [rsp+50h] [rbp-29h]
  std::_Ref_count_base *v49[2]; // [rsp+58h] [rbp-21h] BYREF
  int v50; // [rsp+68h] [rbp-11h]
  _QWORD *v51; // [rsp+70h] [rbp-9h] BYREF
  std::_Ref_count_base *v52; // [rsp+78h] [rbp-1h]
  unsigned int v53; // [rsp+80h] [rbp+7h]
  unsigned int v54; // [rsp+84h] [rbp+Bh]
  char v55; // [rsp+88h] [rbp+Fh]
  std::_Ref_count_base **v56; // [rsp+90h] [rbp+17h]
  __int64 v57; // [rsp+98h] [rbp+1Fh]
  char v58; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 v60; // [rsp+E0h] [rbp+67h] BYREF

  v6 = a2;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 152);
  v57 = a1 + 152;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v58 = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, (unsigned __int16)v6, a3) )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x5A5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490,
      (unsigned int)Src[0]);
  if ( (_WORD)v6 == 1 )
  {
    v9 = 3;
    goto LABEL_22;
  }
  if ( v6 == 2 || v6 - 3 < 2 )
  {
    v9 = 7;
    goto LABEL_22;
  }
  if ( v6 == 5 || v6 == 6 || v6 == 7 || v6 == 8 || v6 == 9 || v6 - 10 < 2 )
    goto LABEL_30;
  v9 = 28;
  v10 = 21;
  if ( v6 <= 0x1C )
  {
    if ( v6 == 28 )
      goto LABEL_21;
    if ( v6 > 0x14 )
    {
      v17 = v6 == 21;
      v18 = v6 - 21;
LABEL_42:
      if ( !v17 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                v11 = v22 - 1;
                if ( (_DWORD)v11 )
                {
                  v12 = (_DWORD)v11 == 1;
                  goto LABEL_20;
                }
              }
            }
          }
        }
      }
LABEL_21:
      v9 = v10;
      goto LABEL_22;
    }
    if ( v6 == 20 )
      goto LABEL_21;
    v15 = v6 == 12;
    v16 = v6 - 12;
LABEL_40:
    if ( v15 )
      goto LABEL_21;
    v18 = v16 - 1;
    v17 = v18 == 0;
    goto LABEL_42;
  }
  if ( v6 <= 0x25 )
  {
    if ( v6 == 37 )
      goto LABEL_21;
    v15 = v6 == 29;
    v16 = v6 - 29;
    goto LABEL_40;
  }
  switch ( v6 )
  {
    case '&':
      goto LABEL_21;
    case '\'':
      goto LABEL_21;
    case '(':
      goto LABEL_21;
    case '.':
      goto LABEL_21;
    case '/':
      goto LABEL_21;
  }
  v11 = v6 - 48;
  if ( v6 == 48 )
    goto LABEL_21;
  v12 = (_DWORD)v11 == 3;
LABEL_20:
  if ( v12 )
    goto LABEL_21;
  if ( v6 == 41 )
    goto LABEL_22;
  if ( (_WORD)v6 == 42 )
  {
    v9 = 35;
    goto LABEL_22;
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v11, (unsigned __int16)v6) )
    goto LABEL_21;
  v9 = 49;
  if ( v6 != 49 )
  {
    if ( v6 != 52 )
    {
      Src[0] = L"ConvertScenarioDbObjectTypeToReadQuery";
      Src[1] = (void *)38;
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v42, Src);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x30B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v43);
    }
    v9 = 56;
  }
LABEL_22:
  while ( 1 )
  {
    v13 = *(__int64 **)(a1 + 184);
    v14 = (__int64 *)v13[1];
    HIDWORD(Src[1]) = 0;
    while ( !*((_BYTE *)v14 + 25) )
    {
      if ( *((_WORD *)v14 + 16) >= v9 )
      {
        v13 = v14;
        v14 = (__int64 *)*v14;
      }
      else
      {
        v14 = (__int64 *)v14[2];
      }
    }
    if ( !*((_BYTE *)v13 + 25) && v9 >= *((_WORD *)v13 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
LABEL_30:
    v9 = 14;
  }
  v35 = (Microsoft::Diagnostics::SqliteStatement *)v13[5];
  Microsoft::Diagnostics::SqliteStatement::BindCol(v35, 1, a3);
  v36 = *(_QWORD *)v35;
  v37 = *((_DWORD *)v35 + 10);
  v56 = v49;
  *(_OWORD *)v49 = 0LL;
  if ( v36 )
  {
    v60 = v36;
    v38 = operator new(0x18uLL);
    Src[0] = v38;
    *(_OWORD *)v38 = 0LL;
    v38[2] = 1;
    v38[3] = 1;
    *(_QWORD *)v38 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    std::_Construct_in_place<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>(
      v38 + 4,
      &v60);
    v49[0] = v39;
    v40 = v49[1];
    v49[1] = v41;
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
    if ( v60 )
      sqlite3_reset();
  }
  v50 = v37;
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v49, &v51);
  LODWORD(v24) = v53;
  if ( v53 >= v54 )
    goto LABEL_57;
  ++v53;
  if ( !v51 )
    goto LABEL_58;
  for ( i = *v51; ; i = 0LL )
  {
    v26 = sqlite3_column_blob(i, (unsigned int)v24);
    v27 = v51;
    if ( v51 )
      v27 = (_QWORD *)*v51;
    v28 = sqlite3_column_bytes(v27, (unsigned int)v24);
    gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(Src, v26, v26 + v28);
    v24 = (unsigned __int64)Src[0] >> 2;
    lpMem = 0LL;
    v46 = (unsigned __int64)Src[0] >> 2;
    v47 = v46;
    v48 = 0;
    if ( !v46 )
      break;
    ProcessHeap = GetProcessHeap();
    v30 = HeapAlloc(ProcessHeap, 0, 4LL * (unsigned int)v24);
    if ( v30 )
    {
      lpMem = v30;
      memcpy_0(v30, Src[1], 4LL * (unsigned int)v24);
      break;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_57:
    _o_terminate(v23);
    __debugbreak();
LABEL_58:
    ;
  }
  if ( ((__int64)Src[0] & 3) != 0 || v24 > 0xFFFFFFFE )
    std::_Xlength_error("cbRawData invalid");
  JsonBuilder::ValidateData((JsonBuilder *)&lpMem);
  v31 = *a4;
  Src[0] = &lpMem;
  LODWORD(Src[1]) = 0;
  (*(void (__fastcall **)(__int64 *, LPVOID *, void **))(v31 + 40))(a4, &lpMem, Src);
  v32 = lpMem;
  if ( lpMem )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
  }
  if ( v55 && v52 )
    std::_Ref_count_base::_Decref(v52);
  if ( v49[1] )
    std::_Ref_count_base::_Decref(v49[1]);
  return _Mtx_unlock(v8);
}
