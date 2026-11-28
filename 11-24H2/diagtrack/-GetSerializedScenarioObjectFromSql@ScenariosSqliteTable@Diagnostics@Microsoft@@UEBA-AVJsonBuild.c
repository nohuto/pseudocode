/*
 * XREFs of ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180059F60
 * Callers:
 *     <none>
 * Callees:
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??$?0$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@1@0@Z @ 0x18005A85C (--$-0$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@PEBW4byte@1@0@Z.c)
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
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4)
{
  unsigned __int64 v5; // rbx
  std::_Ref_count_base *v8; // r12
  unsigned int v9; // esi
  __int16 v10; // r9
  int v11; // r10d
  __int64 v12; // rcx
  bool v13; // zf
  unsigned __int16 v14; // ax
  __int64 *v15; // rdi
  __int64 *v16; // rcx
  bool v17; // zf
  int v18; // ecx
  bool v19; // zf
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rcx
  __int64 *v26; // rdi
  __int64 *v27; // rax
  _QWORD *v28; // rcx
  __int64 v29; // rdi
  char v30; // r9
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int16 v33; // ax
  bool v34; // zf
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  __int64 i; // rcx
  __int64 v42; // rcx
  int v43; // r14d
  unsigned int v44; // edi
  __int64 j; // rcx
  __int64 v46; // rsi
  __int64 v47; // rcx
  unsigned int v48; // eax
  HANDLE ProcessHeap; // rax
  void *v50; // rax
  unsigned int *v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rcx
  unsigned int v55; // edx
  Microsoft::Diagnostics::SqliteStatement *v56; // rdi
  __int64 v57; // rax
  int v58; // edi
  _DWORD *v59; // rax
  std::_Ref_count_base *v60; // rcx
  std::_Ref_count_base *v61; // rcx
  std::_Ref_count_base *v62; // r8
  const char *v63; // r9
  __int64 v64; // rcx
  unsigned __int16 v65; // r10
  const char *v66; // r9
  _OWORD v67[2]; // [rsp+20h] [rbp-59h] BYREF
  std::_Ref_count_base *v68[2]; // [rsp+40h] [rbp-39h] BYREF
  int v69; // [rsp+50h] [rbp-29h]
  __int64 *v70; // [rsp+60h] [rbp-19h] BYREF
  std::_Ref_count_base *v71; // [rsp+68h] [rbp-11h]
  unsigned int v72; // [rsp+70h] [rbp-9h]
  unsigned int v73; // [rsp+74h] [rbp-5h]
  char v74; // [rsp+78h] [rbp-1h]
  __int64 v75; // [rsp+88h] [rbp+Fh]
  char v76; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 v78; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v79; // [rsp+E8h] [rbp+6Fh]
  std::_Ref_count_base **v80; // [rsp+F8h] [rbp+7Fh]

  v79 = a2;
  LODWORD(v5) = a3;
  v8 = (std::_Ref_count_base *)(a1 + 152);
  v75 = a1 + 152;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v76 = 1;
  v68[0] = v8;
  std::_Mutex_base::lock(v8);
  LOBYTE(v68[1]) = 1;
  v9 = 28;
  v10 = 12;
  v11 = 1;
  if ( (_WORD)v5 == 1 )
  {
    v14 = 0;
  }
  else
  {
    if ( (_DWORD)v5 != 2 && (unsigned int)(v5 - 3) >= 2 )
    {
      if ( (_DWORD)v5 == 5
        || (_DWORD)v5 == 6
        || (_DWORD)v5 == 7
        || (_DWORD)v5 == 8
        || (_DWORD)v5 == 9
        || (unsigned int)(v5 - 10) < 2 )
      {
        goto LABEL_29;
      }
      if ( (unsigned int)v5 <= 0x1C )
      {
        if ( (_DWORD)v5 == 28 )
          goto LABEL_20;
        if ( (unsigned int)v5 > 0x14 )
        {
          v19 = (_DWORD)v5 == 21;
          v20 = v5 - 21;
LABEL_41:
          if ( !v19 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                v23 = v22 - 1;
                if ( v23 )
                {
                  v24 = v23 - 1;
                  if ( v24 )
                  {
                    v12 = (unsigned int)(v24 - 1);
                    if ( (_DWORD)v12 )
                    {
                      v13 = (_DWORD)v12 == 1;
LABEL_19:
                      if ( !v13 )
                      {
                        if ( (_DWORD)v5 == 41 )
                        {
                          v14 = 26;
                        }
                        else if ( (_WORD)v5 == 42 )
                        {
                          v14 = 33;
                        }
                        else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                                     v12,
                                                     (unsigned __int16)v5) )
                        {
                          v14 = 40;
                        }
                        else if ( (_DWORD)v5 == 49 )
                        {
                          v14 = 47;
                        }
                        else
                        {
                          if ( (_DWORD)v5 != 52 )
                          {
                            *(_QWORD *)&v67[0] = L"ConvertScenarioDbObjectTypeToCheckQuery";
                            *((_QWORD *)&v67[0] + 1) = 39LL;
                            Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v25, v67);
                            wil::details::in1diag3::_FailFast_Unexpected(
                              retaddr,
                              (void *)0x341,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
                              v63);
                          }
                          v14 = 54;
                        }
                        goto LABEL_21;
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_20:
          v14 = 19;
          goto LABEL_21;
        }
        if ( (_DWORD)v5 == 20 )
          goto LABEL_20;
        v17 = (_DWORD)v5 == 12;
        v18 = v5 - 12;
      }
      else
      {
        if ( (unsigned int)v5 > 0x25 )
        {
          if ( (_DWORD)v5 != 38 && (_DWORD)v5 != 39 && (_DWORD)v5 != 40 && (_DWORD)v5 != 46 && (_DWORD)v5 != 47 )
          {
            v12 = (unsigned int)(v5 - 48);
            if ( (_DWORD)v5 != 48 )
            {
              v13 = (_DWORD)v12 == 3;
              goto LABEL_19;
            }
          }
          goto LABEL_20;
        }
        if ( (_DWORD)v5 == 37 )
          goto LABEL_20;
        v17 = (_DWORD)v5 == 29;
        v18 = v5 - 29;
      }
      if ( v17 )
        goto LABEL_20;
      v20 = v18 - 1;
      v19 = v20 == 0;
      goto LABEL_41;
    }
    v14 = 5;
  }
LABEL_21:
  while ( 1 )
  {
    v15 = *(__int64 **)(a1 + 184);
    v16 = (__int64 *)v15[1];
    HIDWORD(v67[0]) = 0;
    while ( !*((_BYTE *)v16 + 25) )
    {
      if ( *((_WORD *)v16 + 16) >= v14 )
      {
        v15 = v16;
        v16 = (__int64 *)*v16;
      }
      else
      {
        v16 = (__int64 *)v16[2];
      }
    }
    if ( !*((_BYTE *)v15 + 25) && v14 >= *((_WORD *)v15 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
LABEL_29:
    v14 = v10;
  }
  v52 = (unsigned int *)v15[5];
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v52, v11, a4);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v67,
    *(struct sqlite3_stmt **)v52,
    v52[10]);
  v53 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v67, &v70);
  v55 = *(_DWORD *)(v53 + 16);
  if ( v55 >= *(_DWORD *)(v53 + 20) )
  {
    v53 = _o_terminate(v54);
    __debugbreak();
  }
  *(_DWORD *)(v53 + 16) = v55 + 1;
  v28 = *(_QWORD **)v53;
  if ( *(_QWORD *)v53 )
    goto LABEL_60;
  while ( 1 )
  {
    v29 = sqlite3_column_int64(v28);
    if ( v74 && v71 )
      std::_Ref_count_base::_Decref(v71);
    if ( *((_QWORD *)&v67[0] + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v67[0] + 1));
    _Mtx_unlock(v8);
    v30 = 0;
    if ( !v29 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x567,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0x490,
        v67[0]);
    v31 = 1;
    if ( (_WORD)v5 == 1 )
    {
      v9 = 3;
      goto LABEL_88;
    }
    if ( (_DWORD)v5 == 2 || (unsigned int)(v5 - 3) < 2 )
    {
      v9 = 7;
      goto LABEL_88;
    }
    if ( (_DWORD)v5 == 5
      || (_DWORD)v5 == 6
      || (_DWORD)v5 == 7
      || (_DWORD)v5 == 8
      || (_DWORD)v5 == 9
      || (unsigned int)(v5 - 10) < 2 )
    {
      v9 = 14;
      goto LABEL_88;
    }
    if ( (unsigned int)v5 > v9 )
    {
      if ( (unsigned int)v5 > 0x25 )
      {
        switch ( (_DWORD)v5 )
        {
          case '&':
            goto LABEL_86;
          case '\'':
            goto LABEL_86;
          case '(':
            goto LABEL_86;
          case '.':
            goto LABEL_86;
          case '/':
            goto LABEL_86;
        }
        v32 = (unsigned int)(v5 - 48);
        if ( (_DWORD)v5 == 48 )
          goto LABEL_86;
        v31 = 3;
LABEL_85:
        if ( (_DWORD)v32 == v31 )
          goto LABEL_86;
        goto LABEL_90;
      }
      if ( (_DWORD)v5 == 37 )
        goto LABEL_86;
      v34 = (_DWORD)v5 == 29;
      v35 = v5 - 29;
LABEL_99:
      if ( v34
        || (v36 = v35 - 1) == 0
        || (v37 = v36 - 1) == 0
        || (v38 = v37 - 1) == 0
        || (v39 = v38 - 1) == 0
        || (v40 = v39 - 1) == 0
        || (v32 = (unsigned int)(v40 - 1), !(_DWORD)v32) )
      {
LABEL_86:
        v33 = 21;
LABEL_87:
        v9 = v33;
        goto LABEL_88;
      }
      goto LABEL_85;
    }
    if ( (_DWORD)v5 == v9 )
      goto LABEL_86;
    if ( (unsigned int)v5 <= 0x14 )
    {
      if ( (_DWORD)v5 == 20 )
        goto LABEL_86;
      v34 = (_DWORD)v5 == 12;
      v35 = v5 - 12;
      goto LABEL_99;
    }
    v33 = 21;
    switch ( (_DWORD)v5 )
    {
      case 0x15:
        goto LABEL_87;
      case 0x16:
        goto LABEL_87;
      case 0x17:
        goto LABEL_87;
      case 0x18:
        goto LABEL_87;
      case 0x19:
        goto LABEL_87;
    }
    v32 = (unsigned int)(v5 - 26);
    if ( (unsigned int)v32 < 2 )
      goto LABEL_87;
LABEL_90:
    if ( (_DWORD)v5 == 41 )
      goto LABEL_88;
    if ( (_WORD)v5 == 42 )
    {
      v9 = 35;
      goto LABEL_88;
    }
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v32, (unsigned __int16)v5) )
    {
      v9 = v65;
      goto LABEL_88;
    }
    v33 = 49;
    if ( (_DWORD)v5 == 49 )
      goto LABEL_87;
    if ( (_DWORD)v5 != 52 )
    {
      *(_QWORD *)&v67[0] = L"ConvertScenarioDbObjectTypeToReadQuery";
      *((_QWORD *)&v67[0] + 1) = 38LL;
      *(_OWORD *)v68 = v67[0];
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v64, v68);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x30B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v66);
    }
    v9 = 56;
LABEL_88:
    v26 = *(__int64 **)(a1 + 184);
    v27 = (__int64 *)v26[1];
    HIDWORD(v68[1]) = 0;
    while ( *((_BYTE *)v27 + 25) == v30 )
    {
      if ( *((_WORD *)v27 + 16) >= (unsigned __int16)v9 )
      {
        v26 = v27;
        v27 = (__int64 *)*v27;
      }
      else
      {
        v27 = (__int64 *)v27[2];
      }
    }
    if ( *((_BYTE *)v26 + 25) == v30 && (unsigned __int16)v9 >= *((_WORD *)v26 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
LABEL_60:
    v28 = (_QWORD *)*v28;
  }
  v56 = (Microsoft::Diagnostics::SqliteStatement *)v26[5];
  Microsoft::Diagnostics::SqliteStatement::BindCol(v56, 1, a4);
  v57 = *(_QWORD *)v56;
  v58 = *((_DWORD *)v56 + 10);
  v80 = v68;
  *(_OWORD *)v68 = 0LL;
  if ( v57 )
  {
    v78 = v57;
    v59 = operator new(0x18uLL);
    *(_QWORD *)&v67[0] = v59;
    *(_OWORD *)v59 = 0LL;
    v59[2] = 1;
    v59[3] = 1;
    *(_QWORD *)v59 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    std::_Construct_in_place<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>(
      v59 + 4,
      &v78);
    v68[0] = v60;
    v61 = v68[1];
    v68[1] = v62;
    if ( v61 )
      std::_Ref_count_base::_Decref(v61);
    if ( v78 )
      sqlite3_reset();
  }
  v69 = v58;
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v68, &v70);
  if ( v72 >= v73 )
    goto LABEL_111;
  ++v72;
  if ( !v70 )
    goto LABEL_112;
  for ( i = *v70; ; i = 0LL )
  {
    v43 = sqlite3_column_int(i);
    v44 = v72;
    if ( v72 < v73 )
      break;
LABEL_111:
    _o_terminate(v42);
    __debugbreak();
LABEL_112:
    ;
  }
  ++v72;
  if ( !v70 )
    goto LABEL_121;
  for ( j = *v70; ; j = 0LL )
  {
    v46 = sqlite3_column_blob(j, v44);
    if ( v70 )
      v47 = *v70;
    else
      v47 = 0LL;
    v48 = sqlite3_column_bytes(v47, v44);
    gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(v67, v46, v46 + v48);
    if ( (_DWORD)v5 != v43 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x576,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0xD,
        v67[0]);
    v5 = *(_QWORD *)&v67[0] >> 2;
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = v5;
    *(_DWORD *)(a2 + 12) = v5;
    *(_BYTE *)(a2 + 16) = 0;
    if ( !(_DWORD)v5 )
      break;
    v44 = 4 * v5;
    ProcessHeap = GetProcessHeap();
    v50 = HeapAlloc(ProcessHeap, 0, 4LL * (unsigned int)v5);
    if ( v50 )
    {
      *(_QWORD *)a2 = v50;
      memcpy_0(v50, *((const void **)&v67[0] + 1), 4LL * (unsigned int)v5);
      break;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_121:
    ;
  }
  if ( (v67[0] & 3) != 0 || v5 > 0xFFFFFFFE )
    std::_Xlength_error("cbRawData invalid");
  JsonBuilder::ValidateData((JsonBuilder *)a2);
  if ( v74 && v71 )
    std::_Ref_count_base::_Decref(v71);
  if ( v68[1] )
    std::_Ref_count_base::_Decref(v68[1]);
  _Mtx_unlock(v8);
  return a2;
}
