/*
 * XREFs of ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180321310
 * Callers:
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180320EEC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@5@Z @ 0x18000E840 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@-$_tlgWriteTemplate@$.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800326F0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006DC20 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4)
{
  const wchar_t *v6; // rbx
  const wchar_t **v8; // r8
  const wchar_t **v9; // r9
  __int64 v10; // r10
  __int64 result; // rax
  int *v12; // rsi
  const wchar_t *v13; // r13
  const wchar_t *v14; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  const char *v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  const wchar_t *v25; // rcx
  _DWORD *v26; // [rsp+40h] [rbp-A8h]
  const wchar_t *v27; // [rsp+50h] [rbp-98h] BYREF
  __int64 v28; // [rsp+58h] [rbp-90h]
  const wchar_t *v29; // [rsp+60h] [rbp-88h] BYREF
  __int16 v30; // [rsp+68h] [rbp-80h]
  __int64 v31; // [rsp+70h] [rbp-78h] BYREF
  __int16 v32; // [rsp+78h] [rbp-70h]
  _QWORD v33[11]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  const wchar_t *v35; // [rsp+F0h] [rbp+8h] BYREF
  const wchar_t *v36; // [rsp+F8h] [rbp+10h]
  __int64 v37; // [rsp+100h] [rbp+18h]
  __int64 v38; // [rsp+108h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v36 = a2;
  v6 = a2;
  if ( !std::_Atomic_storage<bool,1>::load(a1 + 1981) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7AC,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  v12 = *(int **)(v10 + 2320);
  v13 = *v9;
  v35 = *v8;
  v14 = v6;
  if ( *((_QWORD *)v6 + 3) > 0xFuLL )
    v14 = *(const wchar_t **)v6;
  v26 = v6 + 16;
  try
  {
    Microsoft::Diagnostics::SqliteStatement::BindCol(
      (Microsoft::Diagnostics::SqliteStatement *)v12,
      1LL,
      *((unsigned int *)v6 + 8));
    v18 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( *((_BYTE *)v14 + v15) );
    v27 = v14;
    v28 = v15;
    Microsoft::Diagnostics::SqliteStatement::BindCol(v12, 2LL, (__int64)&v27);
    v16 = -1LL;
    v17 = (__int64)v35;
    do
      ++v16;
    while ( *((_BYTE *)v35 + v16) );
    v27 = v35;
    v28 = v16;
    Microsoft::Diagnostics::SqliteStatement::BindCol(v12, 3LL, (__int64)&v27);
    do
      ++v18;
    while ( *((_BYTE *)v13 + v18) );
    v27 = v13;
    v28 = v18;
    Microsoft::Diagnostics::SqliteStatement::BindCol(v12, 4LL, (__int64)&v27);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v33,
      *(struct sqlite3_stmt **)v12,
      v12[10]);
    try
    {
      Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v33, (__int64)&v31);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v31);
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 0x100000LL) )
      {
        v31 = *(_QWORD *)v38;
        v32 = *(_WORD *)(v38 + 8);
        v29 = *(const wchar_t **)v37;
        v30 = *(_WORD *)(v37 + 8);
        v25 = v36;
        if ( *((_QWORD *)v36 + 3) > 0xFuLL )
          v25 = *(const wchar_t **)v36;
        v27 = v25;
        LODWORD(v35) = *((_DWORD *)v36 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
          (__int64)v25,
          (__int64)&unk_18042467F,
          v23,
          v24,
          (__int64)&v35,
          &v27,
          (__int64 *)&v29,
          &v31);
      }
      LODWORD(v35) = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x7BE,
                       (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                       (const char *)0x10DA);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
      return (unsigned int)v35;
    }
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x100000LL) )
    {
      v29 = v13;
      v30 = *(_WORD *)(a4 + 8);
      v31 = v17;
      v32 = *(_WORD *)(a3 + 8);
      if ( *((_QWORD *)v6 + 3) > 0xFuLL )
        v6 = *(const wchar_t **)v6;
      v27 = v6;
      LODWORD(v35) = *v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
        v19,
        (__int64)&unk_180424614,
        v20,
        v21,
        (__int64)&v35,
        &v27,
        &v31,
        (__int64 *)&v29);
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7CA,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v22);
  }
  return result;
}
