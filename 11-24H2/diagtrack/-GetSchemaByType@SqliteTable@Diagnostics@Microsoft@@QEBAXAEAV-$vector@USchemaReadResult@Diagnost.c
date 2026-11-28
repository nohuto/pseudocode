/*
 * XREFs of ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x180314CC0
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180312758 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000E3E4 (--$Write@U-$_tlgWrapSz@D@@U1@U1@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1800170E0 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800BA71C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800DB1C4 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801103C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180123800 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18013F4C0 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1803118F4 (--1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18031396C (--$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@-$vector@USchemaReadResult@D.c)
 *     ??$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@?$_Default_allocator_traits@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@1@QEAUSchemaReadResult@Diagnostics@Microsoft@@AEBU345@@Z @ 0x180313D00 (--$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@-$_Default_allocator_traits@V-$al.c)
 *     ?clear@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180315544 (-clear@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@Diagnost.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteTable::GetSchemaByType(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  gsl::details *v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v27[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v28; // [rsp+88h] [rbp-78h]
  unsigned int v29; // [rsp+8Ch] [rbp-74h]
  char v30; // [rsp+90h] [rbp-70h]
  const wchar_t *v31; // [rsp+98h] [rbp-68h] BYREF
  const wchar_t *v32; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-50h]
  __int128 v34; // [rsp+C0h] [rbp-40h]
  __int128 v35; // [rsp+D0h] [rbp-30h]
  __int128 v36; // [rsp+E0h] [rbp-20h]
  std::_Ref_count_base *v37[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v38; // [rsp+108h] [rbp+8h] BYREF
  __int64 v39; // [rsp+118h] [rbp+18h] BYREF
  __int64 v40; // [rsp+128h] [rbp+28h] BYREF
  __int64 v41; // [rsp+138h] [rbp+38h] BYREF
  __int64 v42; // [rsp+148h] [rbp+48h] BYREF
  __int64 v43; // [rsp+158h] [rbp+58h] BYREF
  __int64 v44; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v45[3]; // [rsp+178h] [rbp+78h] BYREF
  __int128 v46; // [rsp+190h] [rbp+90h] BYREF
  __int64 v47; // [rsp+1A0h] [rbp+A0h]
  __int64 v48; // [rsp+1A8h] [rbp+A8h]
  __int128 v49; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v50; // [rsp+1C0h] [rbp+C0h]
  __int64 v51; // [rsp+1C8h] [rbp+C8h]
  __int128 v52; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v53; // [rsp+1E0h] [rbp+E0h]
  __int64 v54; // [rsp+1E8h] [rbp+E8h]
  int v55; // [rsp+1F0h] [rbp+F0h]
  __int128 v56; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v57; // [rsp+208h] [rbp+108h]
  __int64 v58; // [rsp+210h] [rbp+110h]

  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a2);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a3);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a4);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a5);
  Microsoft::Diagnostics::SqliteStatement::Bind<>(*(_QWORD *)(a1 + 128), v37);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v37, (__int64)v27);
  while ( v30 )
  {
    v46 = 0LL;
    v47 = 0LL;
    v48 = 15LL;
    LOBYTE(v46) = 0;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 15LL;
    LOBYTE(v49) = 0;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 15LL;
    LOBYTE(v52) = 0;
    v55 = 0;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 15LL;
    LOBYTE(v56) = 0;
    v9 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v27, &v38);
    std::string::assign((void **)&v46, (void *)*v9, v9[1]);
    v10 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v27, &v39);
    std::string::assign((void **)&v49, (void *)*v10, v10[1]);
    v11 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v27, &v40);
    std::string::assign((void **)&v52, (void *)*v11, v11[1]);
    if ( v28 >= v29 )
    {
      gsl::details::terminate(v12);
      JUMPOUT(0x180315163LL);
    }
    ++v28;
    if ( v27[0] )
      v13 = *v27[0];
    else
      v13 = 0LL;
    v55 = (unsigned __int8)sqlite3_column_int(v13);
    v14 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v27, &v41);
    std::string::assign((void **)&v56, (void *)*v14, v14[1]);
    *(_QWORD *)&v33 = "trigger";
    *((_QWORD *)&v33 + 1) = 7LL;
    v25 = v33;
    v24 = *(_OWORD *)std::string::operator std::string_view(&v46, &v42);
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
    {
      *(_QWORD *)&v34 = "view";
      *((_QWORD *)&v34 + 1) = 4LL;
      v25 = v34;
      v24 = *(_OWORD *)std::string::operator std::string_view(&v46, &v43);
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
      {
        *(_QWORD *)&v35 = "table";
        *((_QWORD *)&v35 + 1) = 5LL;
        v25 = v35;
        v24 = *(_OWORD *)std::string::operator std::string_view(&v46, &v44);
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
        {
          *(_QWORD *)&v36 = "index";
          *((_QWORD *)&v36 + 1) = 5LL;
          v25 = v36;
          v24 = *(_OWORD *)std::string::operator std::string_view(&v46, v45);
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
          {
            if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 32LL) )
            {
              v31 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v56);
              v26 = v55;
              v32 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v52);
              *(_QWORD *)&v24 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v49);
              *(_QWORD *)&v25 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v46);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                v21,
                (__int64)&unk_180411AC6,
                v22,
                v23,
                (const wchar_t **)&v25,
                (const wchar_t **)&v24,
                &v32,
                (__int64)&v26,
                &v31);
            }
            goto LABEL_26;
          }
          v16 = a5[1];
          if ( v16 == a5[2] )
          {
            v17 = a5;
            goto LABEL_22;
          }
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
            v20,
            v16,
            (__int64)&v46);
          a5[1] += 136LL;
        }
        else
        {
          v16 = a4[1];
          if ( v16 == a4[2] )
          {
            v17 = a4;
            goto LABEL_22;
          }
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
            v19,
            v16,
            (__int64)&v46);
          a4[1] += 136LL;
        }
      }
      else
      {
        v16 = a3[1];
        if ( v16 == a3[2] )
        {
          v17 = a3;
          goto LABEL_22;
        }
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
          v18,
          v16,
          (__int64)&v46);
        a3[1] += 136LL;
      }
    }
    else
    {
      v16 = a2[1];
      if ( v16 == a2[2] )
      {
        v17 = a2;
LABEL_22:
        std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::SchemaReadResult const &>(
          v17,
          v16,
          (__int64)&v46);
        goto LABEL_26;
      }
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
        v15,
        v16,
        (__int64)&v46);
      a2[1] += 136LL;
    }
LABEL_26:
    Microsoft::Diagnostics::SchemaReadResult::~SchemaReadResult((Microsoft::Diagnostics::SchemaReadResult *)&v46);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v27);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v37, (__int64)v27);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v27);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v37);
}
