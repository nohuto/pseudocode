/*
 * XREFs of ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800593D0
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180059058 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180003DC4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@PEAUsqlite3_stmt@@@Z @ 0x180059954 (--0-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6A.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int a2,
        unsigned int a3)
{
  Microsoft::Diagnostics::SqliteStatement *v5; // rbx
  int v6; // r14d
  __int64 v7; // r8
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE v12[16]; // [rsp+30h] [rbp-68h] BYREF
  int v13; // [rsp+40h] [rbp-58h]
  _BYTE v14[80]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v16; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+10h]
  unsigned int v18; // [rsp+B0h] [rbp+18h]
  unsigned int v19; // [rsp+B8h] [rbp+20h] BYREF

  v18 = a3;
  v17 = a2;
  try
  {
    try
    {
      if ( *((_BYTE *)this + 1597) )
      {
        v5 = (Microsoft::Diagnostics::SqliteStatement *)*((_QWORD *)this + 229);
        Microsoft::Diagnostics::SqliteStatement::BindCol(v5, 1, a2);
        Microsoft::Diagnostics::SqliteStatement::BindCol(v5, 2, a3);
        v6 = *((_DWORD *)v5 + 10);
        wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>(
          v12,
          *(_QWORD *)v5);
        v13 = v6;
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v12, v14);
        if ( v14[24] )
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v14);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
        if ( (unsigned int)dword_1804643B0 > 5
          && (qword_1804643C0 & 0x100000) != 0
          && (qword_1804643C8 & 0x100000) == qword_1804643C8 )
        {
          v16 = a3;
          v19 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1804643B0,
            (__int64)&unk_18040EA40,
            v7,
            (__int64)v8,
            (__int64)&v19,
            (__int64)&v16);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x834,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80070426LL);
        result = 2147943462LL;
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x100000LL) )
        {
          v16 = v18;
          v19 = v17;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1804643B0,
            (__int64)&unk_18040EA90,
            v10,
            v11,
            (__int64)&v19,
            (__int64)&v16);
        }
      }
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x843,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x10DA);
      result = v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v8);
  }
  return result;
}
