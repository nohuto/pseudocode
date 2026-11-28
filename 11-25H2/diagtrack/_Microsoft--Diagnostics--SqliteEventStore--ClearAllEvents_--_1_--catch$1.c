/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch$1 @ 0x18037AA4A
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180152DF0 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch_1(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 64),
    *(const struct wil::ResultException **)(a2 + 32));
  return 0LL;
}
