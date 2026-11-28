/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$18 @ 0x18035324A
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180016D04 (--0-$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180152DF0 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch_18(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 256),
    *(const struct wil::ResultException **)(a2 + 56));
  std::optional<Microsoft::Diagnostics::ReadResult>::optional<Microsoft::Diagnostics::ReadResult>();
  return 0LL;
}
