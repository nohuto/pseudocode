/*
 * XREFs of ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180324DF0
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ABDF4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E2720 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801E2C0C (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 285, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 286, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 287, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 288, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 289, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 290, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 291, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 292, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 293, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 294, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 295, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 296, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 297, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 298, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 299, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 300, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 301, 0LL);
}
