/*
 * XREFs of ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014A558
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18003AD10 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18005A704 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18005AC08 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 v4; // rdx
  int *v5; // rbx
  const char *v6; // r9
  std::_Ref_count_base *v7[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-30h] BYREF
  char v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_BYTE *)this + 1597) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD18,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 155);
  if ( !v4 || TickCount64 - v4 >= 0x36EE80 && TickCount64 > v4 )
  {
    try
    {
      *((_QWORD *)this + 155) = TickCount64;
      v5 = (int *)*((_QWORD *)this + 231);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v5);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(v7, *(struct sqlite3_stmt **)v5, v5[10]);
      Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v7, (__int64)v8);
      if ( v9 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v8);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v7);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xD25,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v6);
    }
  }
  return 0LL;
}
