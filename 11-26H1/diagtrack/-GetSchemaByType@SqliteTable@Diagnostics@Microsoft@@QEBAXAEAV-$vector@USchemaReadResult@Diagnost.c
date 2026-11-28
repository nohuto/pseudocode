/*
 * XREFs of ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x1801DD710
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000EC98 (--$Write@U-$_tlgWrapSz@D@@U1@U1@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180116B84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180116C2C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180131520 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?clear@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DDB88 (-clear@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@Diagnost.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032CA40 (--1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18032E3C4 (--$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@-$vector@USchemaReadResult@D.c)
 *     ??$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@?$_Default_allocator_traits@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@1@QEAUSchemaReadResult@Diagnostics@Microsoft@@AEBU345@@Z @ 0x18032E660 (--$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@-$_Default_allocator_traits@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteTable::GetSchemaByType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char i; // al
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const wchar_t *v25; // rax
  const wchar_t *v26; // rax
  const wchar_t *v27; // rax
  _QWORD *v28; // rax
  _DWORD v29[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-80h]
  unsigned int v33; // [rsp+84h] [rbp-7Ch]
  char v34; // [rsp+88h] [rbp-78h]
  const wchar_t *v35; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *v36; // [rsp+98h] [rbp-68h] BYREF
  const wchar_t *v37; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v38[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v39[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v40[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v41[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v42[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v43; // [rsp+108h] [rbp+8h] BYREF
  __int64 v44; // [rsp+118h] [rbp+18h] BYREF
  __int64 v45; // [rsp+128h] [rbp+28h] BYREF
  __int64 v46; // [rsp+138h] [rbp+38h] BYREF
  __int64 v47; // [rsp+148h] [rbp+48h] BYREF
  __int64 v48; // [rsp+158h] [rbp+58h] BYREF
  __int64 v49; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v50[3]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v51[4]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v52[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v53[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v54; // [rsp+1F0h] [rbp+F0h]
  _QWORD v55[5]; // [rsp+1F8h] [rbp+F8h] BYREF

  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a2);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a3);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a4);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::clear(a5);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v42,
    **(struct sqlite3_stmt ***)(a1 + 128),
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + 40LL));
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v42, (__int64)v31);
  for ( i = v34; v34; i = v34 )
  {
    std::string::string((__int64)v51);
    std::string::string((__int64)v52);
    std::string::string((__int64)v53);
    v54 = 0;
    std::string::string((__int64)v55);
    v10 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v31, &v43);
    std::string::assign(v51, (void *)*v10, v10[1]);
    v11 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v31, &v44);
    std::string::assign(v52, (void *)*v11, v11[1]);
    v12 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v31, &v45);
    std::string::assign(v53, (void *)*v12, v12[1]);
    if ( v32 >= v33 )
    {
      _o_terminate(v13);
      JUMPOUT(0x1801DDB7FLL);
    }
    ++v32;
    if ( v31[0] )
      v14 = *v31[0];
    else
      v14 = 0LL;
    v54 = (unsigned __int8)sqlite3_column_int(v14);
    v15 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v31, &v46);
    std::string::assign(v55, (void *)*v15, v15[1]);
    v38[0] = "trigger";
    v38[1] = 7LL;
    v30 = *(_OWORD *)std::string::operator std::string_view(v51, &v47);
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v30, (__int64)v38) )
    {
      v39[0] = "view";
      v39[1] = 4LL;
      v30 = *(_OWORD *)std::string::operator std::string_view(v51, &v48);
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v30, (__int64)v39) )
      {
        v40[0] = "table";
        v40[1] = 5LL;
        v30 = *(_OWORD *)std::string::operator std::string_view(v51, &v49);
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v30, (__int64)v40) )
        {
          v41[0] = "index";
          v41[1] = 5LL;
          v30 = *(_OWORD *)std::string::operator std::string_view(v51, v50);
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v30, (__int64)v41) )
          {
            if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
            {
              v25 = (const wchar_t *)v55;
              if ( v55[3] > 0xFuLL )
                v25 = (const wchar_t *)v55[0];
              v35 = v25;
              v29[0] = v54;
              v26 = (const wchar_t *)v53;
              if ( v53[3] > 0xFuLL )
                v26 = (const wchar_t *)v53[0];
              v36 = v26;
              v27 = (const wchar_t *)v52;
              if ( v52[3] > 0xFuLL )
                v27 = (const wchar_t *)v52[0];
              v37 = v27;
              v28 = v51;
              if ( v51[3] > 0xFuLL )
                v28 = (_QWORD *)v51[0];
              *(_QWORD *)&v30 = v28;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                v22,
                (__int64)&unk_180425821,
                v23,
                v24,
                (const wchar_t **)&v30,
                &v37,
                &v36,
                (__int64)v29,
                &v35);
            }
            goto LABEL_34;
          }
          v17 = *(_QWORD *)(a5 + 8);
          if ( v17 == *(_QWORD *)(a5 + 16) )
          {
            v18 = a5;
            goto LABEL_22;
          }
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
            v21,
            v17,
            v51);
          *(_QWORD *)(a5 + 8) += 136LL;
        }
        else
        {
          v17 = *(_QWORD *)(a4 + 8);
          if ( v17 == *(_QWORD *)(a4 + 16) )
          {
            v18 = a4;
            goto LABEL_22;
          }
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
            v20,
            v17,
            v51);
          *(_QWORD *)(a4 + 8) += 136LL;
        }
      }
      else
      {
        v17 = *(_QWORD *)(a3 + 8);
        if ( v17 == *(_QWORD *)(a3 + 16) )
        {
          v18 = a3;
          goto LABEL_22;
        }
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
          v19,
          v17,
          v51);
        *(_QWORD *)(a3 + 8) += 136LL;
      }
    }
    else
    {
      v17 = *(_QWORD *)(a2 + 8);
      if ( v17 == *(_QWORD *)(a2 + 16) )
      {
        v18 = a2;
LABEL_22:
        std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::SchemaReadResult const &>(
          v18,
          v17,
          v51);
        goto LABEL_34;
      }
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
        v16,
        v17,
        v51);
      *(_QWORD *)(a2 + 8) += 136LL;
    }
LABEL_34:
    Microsoft::Diagnostics::SchemaReadResult::~SchemaReadResult((Microsoft::Diagnostics::SchemaReadResult *)v51);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v31);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v42, (__int64)v31);
  }
  if ( i )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v42);
}
