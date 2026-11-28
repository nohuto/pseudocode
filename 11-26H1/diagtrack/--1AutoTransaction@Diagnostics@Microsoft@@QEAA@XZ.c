/*
 * XREFs of ??1AutoTransaction@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B712C
 * Callers:
 *     ??1?$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U?$default_delete@VAutoTransaction@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802B70BC (--1-$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U-$default_delete@VAutoTransaction@Diagn.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AutoTransaction::~AutoTransaction(Microsoft::Diagnostics::SqlConnection **this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31D,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v1);
}
