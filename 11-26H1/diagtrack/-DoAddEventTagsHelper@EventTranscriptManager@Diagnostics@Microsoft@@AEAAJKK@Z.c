/*
 * XREFs of ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800608EC
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18005F8B4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004334 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005F548 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int a2,
        unsigned int a3)
{
  char v6; // al
  Microsoft::Diagnostics::SqliteStatement *v7; // rbx
  __int64 v8; // r14
  int v9; // ebx
  _DWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-88h]
  _DWORD *v17; // [rsp+30h] [rbp-78h] BYREF
  std::_Ref_count_base *v18; // [rsp+38h] [rbp-70h]
  __int128 v19; // [rsp+40h] [rbp-68h] BYREF
  int v20; // [rsp+50h] [rbp-58h]
  _BYTE v21[80]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int128 *v23; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+10h]
  unsigned int v25; // [rsp+C0h] [rbp+18h]
  __int64 v26; // [rsp+C8h] [rbp+20h] BYREF

  v25 = a3;
  v24 = a2;
  v6 = std::_Atomic_storage<bool,1>::load((char *)this + 1981, 5LL);
  try
  {
    try
    {
      if ( v6 )
      {
        v7 = (Microsoft::Diagnostics::SqliteStatement *)*((_QWORD *)this + 289);
        Microsoft::Diagnostics::SqliteStatement::BindCol(v7, 1, a2);
        Microsoft::Diagnostics::SqliteStatement::BindCol(v7, 2, a3);
        v8 = *(_QWORD *)v7;
        v9 = *((_DWORD *)v7 + 10);
        v23 = &v19;
        v19 = 0LL;
        if ( v8 )
        {
          v26 = v8;
          v10 = operator new(0x18uLL);
          v10[2] = 1;
          v10[3] = 1;
          *(_QWORD *)v10 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
          *((_QWORD *)v10 + 2) = v8;
          v17 = v10 + 4;
          v18 = (std::_Ref_count_base *)v10;
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            &v19,
            (__int64 *)&v17);
          if ( v18 )
            std::_Ref_count_base::_Decref(v18);
        }
        v20 = v9;
        Microsoft::Diagnostics::SqliteBoundStatement::Step(&v19, v21);
        if ( v21[24] )
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v19);
        if ( (unsigned int)dword_1804793B8 > 5
          && (qword_1804793C8 & 0x100000) != 0
          && (qword_1804793D0 & 0x100000) == qword_1804793D0 )
        {
          LODWORD(v23) = a3;
          LODWORD(v26) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_18042456E,
            v11,
            (__int64)v12,
            (__int64)&v26,
            (__int64)&v23);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x831,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80070426LL,
          v16);
        result = 2147943462LL;
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x100000LL) )
        {
          LODWORD(v23) = v25;
          LODWORD(v26) = v24;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_1804245BE,
            v14,
            v15,
            (__int64)&v26,
            (__int64)&v23);
        }
      }
      LODWORD(v23) = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x840,
                       (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                       (const char *)0x10DA);
      result = (unsigned int)v23;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v12);
  }
  return result;
}
